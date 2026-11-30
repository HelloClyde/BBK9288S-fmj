"""Differential checks of the final 14 control functions.

Children are controlled at named call boundaries; resource lookup, byte reads,
copies, random arithmetic and every branch of the parent use real code. Other
suites test those children against their complete instruction oracles.
"""
import ctypes as C
import os
import random
import re
import struct


def check_game_control_chain(test):
    from test_restored import ROOT, BASE, Context, MASK, resource_fixture
    from tools.restore_c import GAME_SEMANTICS
    definitions=(ROOT/'src/compat/9288t/abi/game_calls.def').read_text(encoding='utf8')
    hooks=re.findall(r'FUMU_HOOK_(\w+)',(ROOT/'src/generated/9288t/hooks.h').read_text())
    operations={}
    for kind,name,entry,argc,stackc in re.findall(r'FUMU_GAME_(CALL|HOOK|GUI)\((\w+),(\w+),(\d+),(\d+)\)',definitions):
        target=(BASE+int(entry,16) if kind=='CALL' else hooks.index(entry) if kind=='HOOK' else 0x02400000+int(entry,16))
        operations[name]=(len(operations),target,int(argc),int(stackc))
    frames={0:0,0x214:4,0x1178:8,0x8a46:176,0x917e:52,0x92a4:100,0xbbce:56,0xbc26:4,
            0xc406:0,0xc99e:56,0xe416:32,0xe562:16,0xef7a:0,0x11698:32}
    saves={0:0,0x214:1,0x1178:2,0x8a46:4,0x917e:3,0x92a4:4,0xbbce:1,0xbc26:1,
           0xc406:0,0xc99e:3,0xe416:3,0xe562:4,0xef7a:0,0x11698:1}
    returns={0,0x214,0x917e,0x92a4,0xbbce,0xbc26,0xc99e,0xe562,0xef7a,0x11698}
    original=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()
    initial=original[0x248+0x16350:0x248+0x16350+8060]
    rng=random.Random(0x398);heap=0x02820000;resource=0x02a00000;script=0x02900000;gui=0x02a80000
    seen={name:0 for name in operations}
    for address in GAME_SEMANTICS:
        offset=address-BASE
        for trial in range(400):
            if os.environ.get('FUMU_TRACE_GAME'):print(hex(offset),trial,flush=True)
            c=test.random_context(rng);c.r[15]=base=4*rng.randrange(32);ws=c.sp-frames[offset]
            state=bytearray(initial);memory=bytearray(rng.randbytes(81920));stream=bytearray(rng.randbytes(66000));stack=bytearray(rng.randbytes(4608))
            def b(off,value):state[off-0x16350]=value&255
            def w(off,value):struct.pack_into('<H',state,off-0x16350,value&65535)
            def d(off,value):struct.pack_into('<I',state,off-0x16350,value&MASK)
            d(0x16384,gui);d(0x16398,gui);d(0x16760,heap);d(0x167cc,heap+20000);d(0x167c0,resource);d(0x16b58,heap+24000)
            d(0x16b48,script);w(0x16b44,rng.choice([0,3,65502,65531,65535]))
            b(0x1675c,0);b(0x16b35,trial%3);b(0x16b36,4);b(0x16b3b,0);b(0x16b3c,trial%2)
            b(0x16b34,rng.randrange(256));b(0x16b3a,trial%2);b(0x16b37,1);b(0x16b61,1)
            b(0x16b5c,11);b(0x16b5d,12);b(0x16b60,1);w(0x16b3e,0)
            b(0x164e8,0);b(0x164e9,trial%256);b(0x164f3,0);b(0x164f5,0)
            ids=trial%4
            for actor in range(3):
                actor_offset=0x168ec+40*actor;b(actor_offset+1,actor+1 if actor<ids else 0)
                b(actor_offset+3,rng.choice([0,1,2,3,4,255]));b(actor_offset+5,20+actor);b(actor_offset+6,15+actor)
                for field,ptr in [(20,heap+30000+128*actor),(24,heap+31000+128*actor),(32,heap+32000+128*actor),(36,heap+33000+128*actor)]:d(actor_offset+field,ptr)
                memory[30000+128*actor:30010+128*actor]=f'Actor {actor}'.encode().ljust(10,b'\0')
                memory[33000+128*actor:33012+128*actor]=bytes([8,1,2,9,1,2,13,1,1,14,7,1])
            # Original unchecked empty-party candidate reads use a seeded slot.
            stack[ws-(c.sp-4096)+8]=0
            records={(15,0,0):b'fixture'}
            item_kind=rng.choice([8,9,9,10,11,12,13,14]);item_count=rng.choice([0,1,2,3])
            for kind in range(8,15):
                item=bytearray(134);item[:6]=bytes([kind,1,0,0,0,1]);item[6:11]=b'Tonic'
                item[22:30]=bytes(rng.randrange(256) for _ in range(8));struct.pack_into('<H',item,28,16 if trial%2 else 0)
                records[(6,kind,1)]=bytes(item)
            blob,_=resource_fixture(records)
            selected_item=heap+34000;memory[34000:34003]=bytes([item_kind,1,item_count]);c.r[6]=selected_item
            steps=[];events=[];defaults={}
            def result(name,value):defaults[operations[name][0]]=value&MASK
            def step(name,value=0,off=0,width=0,write=0):
                steps.extend((operations[name][1],value&MASK,base+BASE+off if width else 0,width,write&MASK))
            if offset==0:
                result('APPLICATION_WINDOW',rng.getrandbits(32))
            elif offset==0xbbce:
                result('CREATE_WINDOW',MASK if trial%5==0 else 0x1234);result('RELEASE_WINDOW',0x5678)
            elif offset==0xbc26:
                if trial%5==0:b(0x1675c,7)
                elif trial%3==0:
                    step('MAP_LOOP',0,0x1675c,1,253);step('CLEANUP',0);step('MAP_LOOP',0,0x1675c,1,254)
                else:step('MAP_LOOP',0,0x1675c,1,254)
            elif offset==0xc406:
                if trial%13==0:b(0x1675c,254)
                choice=trial%5
                result('SELECT_TITLE',choice)
                if choice and trial%2:
                    step('LOAD_FROM_MENU',0);step('LOAD_FROM_MENU',1)
                else:result('LOAD_FROM_MENU',1)
            elif offset==0xc99e:
                if trial%17==0:b(0x1675c,7)
                result('SELECT_SAVE_SLOT',rng.choice([0,1,2,3,254,255]));result('READ_SUMMARY',0 if trial%5==0 else 1)
                if trial%3==0:step('LOAD_SNAPSHOT',0)
                step('LOAD_SNAPSHOT',1);step('START_SCRIPT',0,0x16b5c,1,99)
            elif offset==0x1178:
                if trial%13==0:b(0x1675c,7)
                b(0x164f3,trial%3)
                for i in range(3):b(0x164ec+i,trial%256 if trial%(i+2) else 255);b(0x164f0+i,rng.randrange(256))
                if trial%7==0:step('DISPATCH_EVENT',0,0x1675c,1,7)
            elif offset==0x214:
                if trial%19==0:b(0x1675c,7)
                c.r[6]=trial%4|0x123400;outcome=rng.choice([1,2,3,4,254,255]);result('RUN_BATTLE_ROUND',outcome)
                if trial%4==0:step('RUN_BATTLE_ROUND',0);step('RUN_BATTLE_ROUND',outcome)
                if trial%5==0:step('CHOOSE_PARTY_COMMANDS',0,0x164f5,1,outcome);steps=steps[-5:]
                if trial%7==0:b(0x164e8,trial%256)
            elif offset==0x11698:
                result('START_BATTLE',trial%6|0x123400)
                if trial%7==0:b(0x1675c,7)
            elif offset==0xef7a:
                d(0x16350,trial if trial<100 else rng.getrandbits(32));b(0x16b37,trial%3)
                if trial%17==0:b(0x1675c,254)
                result('START_BATTLE',trial%5)
            elif offset==0xe562:
                key=([105,106,108,103,28,1,111]+list(range(256)))[trial%263];c.r[6]=heap+35000;memory[35000]=key
                x,y=rng.choice([(9,2),(126,126),(127,127),(128,128),(250,250),(255,255),(0,0)])
                b(0x168d8,x);b(0x168d9,y);b(0x168da,rng.randrange(256));b(0x168db,rng.randrange(256))
                for off in [0x16aa6,0x16aaa,0x16ac6,0x16a8a]:b(off,rng.choice([0,127,128,129,255]))
                result('MAP_EVENT',trial%256|0x123400);result('NPC_AT',trial%3);result('FRONT_INTERACTION',trial|0x123400)
                if trial%2:step('MAP_MENU',0,0x16b3b,1,7)
                if trial%11==0:step('ROLL_ENCOUNTER',0,0x16b35,1,(trial+1)%3);steps=steps[-5:]
            elif offset==0xe416:
                if trial%29==0:b(0x1675c,7)
                w(0x16b3e,trial%4);b(0x16b3d,17);result('WALK_MAP_STEP',trial%4)
                events=[(0,0,MASK),(0x11,32,0),(0x10,105,0),(0x144,0,0),(0x10,105,0),
                        (0x11,65,0),(0x11,66,0),(0x11,67,0),(0x22,0,0),(0x7fe,0,0)]
                if trial%2:events=[(0x11,state[0x17bc0-0x16350+i],0) for i in range(3)]+events
                if trial%7==0:step('DISPATCH_EVENT',0,0x1675c,1,7)
            elif offset==0x8a46:
                # Each two-stage menu branch, cancellation, and repeat path.
                top=trial%5;sub=(trial//5)%4
                step('SELECT_LIST',top if top<4 else 255)
                if top!=1 or ids>1:step('SELECT_LIST',sub if sub<3 else 255)
                step('SELECT_LIST',255)
                result('CHOOSE_MAP_ITEM',trial%2)
            elif offset==0x917e:
                selected=trial%5
                step('SELECT_FILTERED_ITEM',selected if selected<4 else 255)
                step('SELECT_FILTERED_ITEM',255);result('USE_MAP_ITEM',trial%2)
            elif offset==0x92a4:
                if trial%31==0:b(0x1675c,7)
                result('DISPATCH_EVENT',trial%3)
                # Actor navigation, page wrap, repeated use, exit and cancel.
                events=[(0x22,0,0),(0x10,106,0),(0x10,105,0),(0x10,104,0),(0x10,109,0),
                        (0x10,28,0),(0x10,28,0),(0x10,28,0),(0x10,1,0)]
                if trial%5==0:events=[(0x7fe,0,0)]
                elif trial%7==0:events.insert(0,(0,0,MASK))
            # GUI callbacks return deterministic colors and preserve arguments.
            result('SYSTEM_PIXEL',0xfff1 if trial%2 else 15)
            captured=[]
            for method in (test.lib.test_run_oracle_entry,test.lib.test_run_entry):
                test.lib.test_configure_game()
                for op,value in defaults.items():(C.c_uint32*len(operations)).in_dll(test.lib,'test_game_returns')[op]=value
                if steps:(C.c_uint32*len(steps)).in_dll(test.lib,'test_game_steps')[:]=steps
                C.c_uint32.in_dll(test.lib,'test_game_step_count').value=len(steps)//5
                flattened=[x for event in events for x in event]
                if flattened:(C.c_uint32*len(flattened)).in_dll(test.lib,'test_game_events')[:]=flattened
                C.c_uint32.in_dll(test.lib,'test_game_event_count').value=len(events)
                test.write(BASE+base+0x16350,bytes(state)+bytes(32768-len(state)));test.write(heap,bytes(memory));test.write(resource,blob)
                test.write(script,bytes(stream));test.write(c.sp-4096,bytes(stack));test.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)))
                ctx=Context.from_buffer_copy(c);method(C.byref(ctx),address,address)
                test.assertEqual((ctx.sp,ctx.r[15],tuple(ctx.r[:saves[offset]])),(c.sp+4,base,tuple(c.r[:saves[offset]])),(hex(offset),trial,'ABI'))
                count=C.c_uint32.in_dll(test.lib,'test_game_count').value
                captured.append((ctx.r[4] if offset in returns else None,test.read(BASE+base+0x16350,32768),test.read(heap,len(memory)),
                    test.read(c.sp+4,256),tuple((C.c_uint32*(count*10)).in_dll(test.lib,'test_game_log')),
                    bytes((C.c_ubyte*(count*64)).in_dll(test.lib,'test_game_data'))))
                C.c_uint32.in_dll(test.lib,'test_game_enabled').value=0
            for region,(expected,actual) in enumerate(zip(*captured)):
                if expected!=actual:
                    detail=[(j,a,b) for j,(a,b) in enumerate(zip(expected,actual)) if a!=b][:16] if isinstance(expected,(bytes,tuple)) else (expected,actual)
                    test.fail((hex(offset),trial,region,detail))
            calls=captured[1][4][::10]
            for name,(_,target,_,_) in operations.items():seen[name]+=calls.count(target)
            if offset==0x11698:
                p=struct.unpack_from('<H',state,0x16b44-0x16350)[0]
                end=(p+31)&65535;outcome=trial%6
                expected=struct.unpack_from('<H',stream,((p+27 if outcome==2 else p+29)&65535))[0] if outcome in (1,2) else end
                test.assertEqual(struct.unpack_from('<H',captured[1][1],0x16b44-0x16350)[0],expected)
            if offset==0x214 and not state[0x1675c-0x16350]:
                test.assertEqual(calls[-1],operations['RELEASE_ENEMIES'][1])
                test.assertEqual(operations['VICTORY'][1] in calls,captured[1][0]==1)
            if offset==0xe562 and key not in (105,106,108,103,28,1,111):test.assertEqual(captured[1][2][35000],0)
    # This is a branch suite, not a claim that mocked children ran real code.
    for name in ('INITIALIZE_SERVICES','APPLICATION_WINDOW','MAP_LOOP','CLEANUP','LOAD_SNAPSHOT','DISPATCH_EVENT',
                 'APPLY_ITEM_EFFECT','MAP_ABILITY','PARTY_EQUIPMENT','START_BATTLE','RUN_BATTLE_ROUND','MAP_EVENT','NPC_AT'):
        test.assertGreater(seen[name],0,name)
