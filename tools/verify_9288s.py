"""Execute the exact 9288S image's CRT and window ABI without vendor firmware.

The SDK supplies the QEMU/GDB transport. The GUI table is a controlled mock;
this checks native code execution, not GUI rendering or hardware acceptance.
"""
import argparse
import hashlib
import importlib.util
import json
import os
from pathlib import Path
import socket
import struct
import subprocess
import time

ROOT = Path(__file__).resolve().parents[1]


def verify(build, executable, sdk, qemu, report):
    spec = importlib.util.spec_from_file_location('fumu_sdk_remote', sdk/'tools/qemu_remote.py')
    transport = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(transport)
    tc = Path(os.environ.get('BBK9288S_TOOLCHAIN', sdk/'.deps/toolchain'))
    listing = subprocess.check_output([str(tc/'bin/llvm-readelf.exe'), '--symbols', '--wide',
                                      str(build/'landscape.elf')], text=True)
    syms = {p[7]: int(p[1], 16) for line in listing.splitlines()
            if len(p := line.split()) >= 8 and p[0].rstrip(':').isdigit()}
    fields=('GetScrWidth','GetScrHeight','SysBltFrame','GetSysCharWidth','GetSysCharHeight','SysPrintString',
            'BeginPaint','EndPaint','InvalidateRect','SetInstantPaint','CheckInstantPaint','SetTimer','KillTimer','GetBrushColor')
    probe=build/'verification_gui_offsets.c'
    probe.write_text('#include "9288s_sdk.h"\n#include <stddef.h>\nunsigned int offsets[] = {'+
        ','.join(f'offsetof(T_GUI_RelocationTable,{name})' for name in fields)+
        ',offsetof(T_ROS33_RelocationTable,ros33_rot_rdq)};\n')
    subprocess.run([str(tc/'bin/clang.exe'),'--target=s1c33-none-elf','-DDL_DOWN',
        '-Wno-nonportable-include-path',
        '-I'+str(sdk/'include'),'-I'+str(build/'sdk'),'-c',str(probe),'-o',str(probe.with_suffix('.o'))],check=True)
    subprocess.run([str(tc/'bin/llvm-objcopy.exe'),'-O','binary','--only-section=.data',
        str(probe.with_suffix('.o')),str(probe.with_suffix('.bin'))],check=True)
    offsets=struct.unpack(f'<{len(fields)+1}I',probe.with_suffix('.bin').read_bytes())
    slots=dict(zip(fields,offsets));yield_slot=offsets[-1]
    raw = (build/'landscape.bin').read_bytes()
    package = executable.read_bytes()
    offset, size = struct.unpack_from('<II', package, 0x98)
    assert package[offset:offset+size] == raw
    assert len(package)==offset+size
    library=executable.with_suffix('.lib').read_bytes()
    assert len(library)>4 and struct.unpack_from('<I',library,len(library)-4)[0]==0
    assert syms['DL_AppMain'] == 0x02700000
    assert len(raw)==syms['__payload_end__']-0x02700000
    assert 0x02700000+len(raw)<=syms['__bss_start__']<syms['__bss_end__']<=0x02800000
    assert package[0x0c:0x14] == '娱乐'.encode('gbk').ljust(8, b'\0')
    assert struct.unpack_from('<I', package, 0x50)[0] == 0x12345678
    stub = bytearray(64)
    stub[:4] = b'KNL '
    struct.pack_into('<I', stub, 20, 4)
    kernel = build/'cpu-harness.knl'
    kernel.write_bytes(stub+struct.pack('<I', 0x02000000))
    with socket.socket() as listener:
        listener.bind(('127.0.0.1', 0))
        port = listener.getsockname()[1]
    env = dict(os.environ)
    env['PATH'] = str(qemu.parent)+os.pathsep+env.get('PATH', '')
    remote = None
    with (build/'native-abi-qemu.log').open('w') as log:
        process = subprocess.Popen([str(qemu), '-M', 'bbk9288s', '-kernel', str(kernel), '-S',
            '-display', 'none', '-monitor', 'none', '-serial', 'none', '-gdb', f'tcp:127.0.0.1:{port}'],
            stdout=subprocess.DEVNULL, stderr=log, env=env,
            creationflags=getattr(subprocess, 'CREATE_NO_WINDOW', 0))
        try:
            for _ in range(100):
                try:
                    remote = transport.Remote(port)
                    break
                except ConnectionRefusedError:
                    if process.poll() is not None:
                        raise RuntimeError('Component QEMU exited; inspect native-abi-qemu.log')
                    time.sleep(.05)
            if remote is None:
                raise RuntimeError('Component QEMU unavailable')
            r = remote
            def write(address, data):
                for i in range(0, len(data), 512):
                    r.write(address+i, data[i:i+512])
            def read(address,size):
                return b''.join(r.read(a,min(512,address+size-a)) for a in range(address,address+size,512))
            def registers():
                return list(struct.unpack('<21I', bytes.fromhex(r.command('g'))))
            def set_registers(values):
                assert r.command('G'+struct.pack('<21I', *values).hex()) == 'OK'
            def breakpoint(address, add=True):
                assert r.command(f'{"Z" if add else "z"}0,{address:x},2') == 'OK'
            def reply(values,result=0):
                values[4]=result
                values[16]=struct.unpack('<I',r.read(values[18],4))[0]
                values[18]+=4
                set_registers(values)
            heap_calls,heap_live,heap_fail=[],{},[False]
            heap_cursor=[0x02400000]
            malloc_call,free_call=0x026e1500,0x026e1540
            def resume():
                while True:
                    stop=r.command('c');regs=registers()
                    if regs[16]==malloc_call:
                        size=regs[6]
                        if heap_fail[0]:
                            heap_fail[0]=False;reply(regs,0);continue
                        address=heap_cursor[0];heap_cursor[0]+=(size+63)&~31
                        assert heap_cursor[0]<0x02600000
                        heap_live[address]=size;heap_calls.append(('allocate',size))
                        write(address,b'\xa5'*size+b'\x5a'*32);reply(regs,address)
                    elif regs[16]==free_call:
                        address=regs[6];assert address in heap_live,hex(address)
                        size=heap_live.pop(address)
                        assert read(address+size,32)==b'\x5a'*32,'heap buffer overflow'
                        heap_calls.append(('free',size));reply(regs)
                    else:return stop
            write(0x02700000, raw)
            bss, end = syms['__bss_start__'], syms['__bss_end__']
            write(bss, b'\xa5'*(end-bss))
            services = [0x026d0000+i*0x1000 for i in range(7)]
            gui = services[1]
            write(0x02000200, struct.pack('<7I', *services))
            write(services[4],struct.pack('<II',malloc_call,free_call))
            breakpoint(malloc_call);breakpoint(free_call)
            mock, create = 0x026e0000, 0x026e0100
            write(gui, struct.pack('<I', mock)*(1876//4))
            write(gui+0x84, struct.pack('<I', create))
            query_width,query_height=0x026e1000,0x026e1040
            write(gui+slots['GetScrWidth'],struct.pack('<I',query_width))
            write(gui+slots['GetScrHeight'],struct.pack('<I',query_height))
            write(mock, struct.pack('<2H', 0x6c04, 0x0640))  # R4=0; RET
            stack, sentinel = transport.STACK, transport.SENTINEL
            write(stack, struct.pack('<I', sentinel))
            values = [0]*21
            values[6], values[15], values[16], values[18] = 0x42, 0x13579bdf, 0x02700000, stack
            set_registers(values)
            breakpoint(syms['App_Main'])
            resume()
            assert registers()[16] == syms['App_Main']
            expected = bytearray(end-bss)
            for name, value in zip(('tpDL_ROS33Table','tpDL_GUITable','tpDL_FSTable','tpDL_CRTLTable'),
                                   (services[0], services[1], services[2], services[4])):
                struct.pack_into('<I', expected, syms[name]-bss, value)
            actual = b''.join(r.read(a, min(512, end-a)) for a in range(bss, end, 512))
            assert actual == expected, 'SDK CRT did not reset BSS/bind tables'
            breakpoint(syms['App_Main'], False)
            for address in (query_width,query_height):breakpoint(address)
            for address,result in ((query_width,240),(query_height,160)):
                resume()
                values=registers()
                assert values[16]==address
                reply(values,result)
                breakpoint(address,False)
            breakpoint(create)
            resume()
            values = registers()
            assert values[16] == create
            window = struct.unpack('<13I', r.read(values[6], 52))
            assert window[7:11] == (0, 0, 240, 160), window
            assert window[6] == syms['window_proc']
            original_path='a:\\系统\\程序\\伏魔记.exe\0'.encode('gbk')
            assert r.read(0x02717a64,len(original_path))==original_path
            assert r.read(0x02716388, 4) == struct.pack('<I', services[4])
            assert r.read(0x0271638c, 4) == struct.pack('<I', services[2])
            # Return a failed window allocation and check the complete CRT return
            # path. This intentionally stops before resource loading/GUI rendering.
            values[4] = 0xffffffff
            values[16] = struct.unpack('<I', r.read(values[18], 4))[0]
            values[18] += 4
            set_registers(values)
            breakpoint(create, False)
            breakpoint(sentinel)
            resume()
            values = registers()
            assert values[16] == sentinel and values[4] == 0xffffffff
            assert values[15] == 0x13579bdf and values[18] == stack+4
            assert not heap_live,'failed window creation leaked application buffers'

            def invoke(name, *args, handlers=None, call_stack=stack):
                args=tuple(value&0xffffffff for value in args)
                write(call_stack, struct.pack('<I', sentinel))
                call = [0]*21
                call[15], call[16], call[18] = 0x13579bdf, syms[name], call_stack
                call[6:6+min(4,len(args))] = args[:4]
                for i,value in enumerate(args[4:]):write(call_stack+4+4*i,struct.pack('<I',value))
                set_registers(call)
                handlers=handlers or {}
                for address in handlers:breakpoint(address)
                while True:
                    resume()
                    after=registers()
                    if after[16]==sentinel:break
                    assert after[16] in handlers,hex(after[16])
                    result=handlers[after[16]](after)
                    reply(after,result or 0)
                for address in handlers:breakpoint(address,False)
                assert after[16] == sentinel and after[15] == 0x13579bdf
                return after

            # Execute real target input code, rather than a second mapping model.
            for physical, logical in ((72,103), (75,105), (77,106), (80,108), (96,28)):
                invoke('window_proc', 0x1234, 0x10, physical, 0)
                assert r.read(0x02716d70, 2) == struct.pack('<H', logical)
            write(syms['page_input'], struct.pack('<I', 5))  # INPUT_DIALOG
            inside, outside = (70<<16)|80, (140<<16)|220
            def event(message, point):
                invoke('window_proc', 0x1234, message, 0, point)
            def clear_event():
                write(0x02716d6c, bytes(6))
            for _ in range(3):
                clear_event()
                event(1, inside)
                assert r.read(0x02716d6c, 4) == bytes(4)
                event(2, inside)
                assert r.read(0x02716d6c, 6) == struct.pack('<IH', 0x10, 28)
            clear_event()
            event(1, outside)
            event(2, inside)
            assert r.read(0x02716d6c, 4) == bytes(4)
            event(1, inside)
            event(4, inside+20)  # MSG_MOUSEMOVE; drag outside tap slop
            event(2, inside)
            assert r.read(0x02716d6c, 4) == bytes(4)

            # A single title key/tap must satisfy the legacy second read without
            # waiting for key-up, repeat or another OS message.
            title_event=0x026c0800
            def title_first_press(regs):
                inner=stack-1024
                invoke('window_proc',0x1234,0x10,80,0,call_stack=inner)
                write(title_event,b'\xa5'*12)
                assert invoke('get_touch_menu_message',0,title_event,call_stack=inner)[4]==0
                assert read(title_event+4,6)==struct.pack('<Ih',0x10,108)
                invoke('window_proc',0x1234,0x12,80,0,call_stack=inner)
                assert invoke('get_touch_menu_message',0,title_event,call_stack=inner)[4]==0xffffffff
                for row in (0,1):
                    point=((70+row*16)<<16)|80
                    invoke('window_proc',0x1234,1,0,point,call_stack=inner)
                    assert invoke('get_touch_menu_message',0,title_event,call_stack=inner)[4]==0
                    assert read(title_event+4,6)==struct.pack('<Ih',0x10,28)
                    invoke('window_proc',0x1234,2,0,point,call_stack=inner)
                    assert invoke('get_touch_menu_message',0,title_event,call_stack=inner)[4]==0xffffffff
                return 0
            assert invoke('select_title_menu',handlers={syms['restored_select_title']:title_first_press})[4]==1
            yield_call,get_message=0x026e1300,0x026e1340
            translate,dispatch=0x026e1400,0x026e1440
            write(gui+0x50,struct.pack('<I',translate));write(gui+0x54,struct.pack('<I',dispatch))
            write(services[0]+yield_slot,struct.pack('<I',yield_call))
            write(gui+0x30,struct.pack('<I',get_message))
            for requested_window in (0,0x1234):
                calls=[]
                def yielded(regs):
                    assert regs[6]==0;calls.append('yield')
                def message_read(regs):
                    assert regs[6:8]==[title_event,requested_window]
                    number=(0x142,0xb1,0x10)[calls.count('read')]
                    calls.append('read');write(title_event,struct.pack('<4I',0x1234,number,28,0))
                    return 1
                def paint_translated(regs):
                    assert regs[6]==title_event;calls.append('translate')
                    return 0
                def paint_dispatched(regs):
                    assert regs[6]==title_event;calls.append('paint')
                    assert read(title_event+4,4)==struct.pack('<I',0xb1)
                    return 0
                assert invoke('get_game_message',title_event,requested_window,
                              handlers={yield_call:yielded,get_message:message_read,
                                        translate:paint_translated,dispatch:paint_dispatched})[4]==1
                assert calls==['yield','read','yield','read','translate','paint','yield','read'],calls
                assert read(title_event+4,4)==struct.pack('<I',0x10)
            write(services[0]+yield_slot,bytes(4));write(gui+0x30,struct.pack('<I',mock))
            write(gui+0x50,struct.pack('<I',mock));write(gui+0x54,struct.pack('<I',mock))

            # Execute the real initializer up to its first external file open.
            resource_path='a:\\系统\\数据\\游戏\\伏魔记.lib\0'.encode('gbk')
            opened=0x026e0200
            write(services[2],struct.pack('<I',opened))
            context=[0]*20
            context[16]=0x026cb000
            write(0x026c0000,struct.pack('<20I',*context))
            write(stack,struct.pack('<I',sentinel))
            call=[0]*21
            call[6:8]=[0x026c0000,0x0270bd22]
            call[15],call[16],call[18]=0x13579bdf,syms['fumu_0bd22'],stack
            set_registers(call)
            breakpoint(opened)
            resume()
            values=registers()
            assert values[16]==opened
            assert r.read(values[6],len(resource_path))==resource_path
            # Simulate a missing resource and verify the safe early return.
            values[4]=0
            values[16]=struct.unpack('<I',r.read(values[18],4))[0]
            values[18]+=4
            set_registers(values)
            breakpoint(opened,False)
            resume()
            assert registers()[16]==sentinel

            # Exercise the actual renderer and font raster reader at physical
            # pitches 60, 80 and 40. Old fixed-pitch code fails these checks.
            blit,font_width,font_height,print_string=0x026e1080,0x026e10c0,0x026e1100,0x026e1140
            for field,address in [('SysBltFrame',blit),('GetSysCharWidth',font_width),
                                  ('GetSysCharHeight',font_height),('SysPrintString',print_string)]:
                write(gui+slots[field],struct.pack('<I',address))
            def put(frame,pitch,x,y,color):
                index=y*pitch+x//4;shift=6-2*(x%4)
                frame[index]=(frame[index]&~(3<<shift))|(color<<shift)
            geometry_checks=[]
            for width,height in [(240,160),(320,240),(160,240),(244,164),(166,244)]:
                invoke('close_display')
                assert invoke('fumu_configure_display',width,height)[4]==1
                heap_fail[0]=True
                assert invoke('open_display')[4]==0
                assert read(syms['canvas'],4)==bytes(4)
                assert invoke('open_display')[4]==1
                allocations=len(heap_calls)
                assert invoke('open_display')[4]==1 and len(heap_calls)==allocations
                canvas_address=struct.unpack('<I',read(syms['canvas'],4))[0]
                frame_address=struct.unpack('<I',read(syms['lcd_frame'],4))[0]
                assert heap_live[canvas_address]==9600+((width+3)//4)*(height+32)
                pitch=(width+3)//4;rotated=width<240
                left=(width-(160 if rotated else 240))//2
                top=(height-(240 if rotated else 160))//2
                canvas=bytearray(9600);expected=bytearray(b'\xff'*(pitch*height))
                for y in range(160):
                    for x in range(240):
                        color=(x//9+y//7)%4
                        put(canvas,60,x,y,color)
                        put(expected,pitch,left+(y if rotated else x),top+(239-x if rotated else y),color)
                write(canvas_address,canvas)
                write(syms['screen_dc'],struct.pack('<I',1))
                write(syms['dirty'],b'\1');write(syms['paint_pending'],b'\0')
                write(syms['game_window'],struct.pack('<I',0x1234))
                write(frame_address,b'\xa5'*(len(expected)+32))
                def check_blit(regs):
                    assert regs[6]==1 and regs[7]==frame_address
                    assert read(regs[7],len(expected))==expected,(width,height,'frame pitch/rotation')
                invalidate=0x026e1200
                write(gui+slots['InvalidateRect'],struct.pack('<I',invalidate))
                invalidations=[]
                def invalidated(regs):
                    assert regs[6:9]==[0x1234,0,0];invalidations.append(1);return 1
                invoke('present',handlers={invalidate:invalidated})
                invoke('present',handlers={invalidate:invalidated})
                assert invalidations==[1]
                assert read(frame_address,len(expected))==b'\xa5'*len(expected)
                begin_paint,end_paint=0x026e1180,0x026e11c0
                write(gui+slots['BeginPaint'],struct.pack('<I',begin_paint))
                write(gui+slots['EndPaint'],struct.pack('<I',end_paint))
                order=[];paint_mode=[0]
                check_paint,set_paint=0x026e1380,0x026e13c0
                write(gui+slots['CheckInstantPaint'],struct.pack('<I',check_paint))
                write(gui+slots['SetInstantPaint'],struct.pack('<I',set_paint))
                def checked_paint(regs):
                    order.append('check');return paint_mode[0]
                def set_paint_mode(regs):
                    paint_mode[0]=regs[6];order.append(('instant',regs[6]))
                def begin(regs):
                    order.append('begin');return 1
                def paint_blit(regs):
                    assert paint_mode[0]==1,'frame was submitted to backing store only'
                    order.append('blit');return check_blit(regs)
                def end_paint_call(regs):
                    assert regs[6:8]==[0x1234,1];order.append('end')
                paint_handlers={begin_paint:begin,blit:paint_blit,end_paint:end_paint_call,
                                check_paint:checked_paint,set_paint:set_paint_mode}
                invoke('repaint_display',0x1234,handlers=paint_handlers)
                assert order==['begin','check',('instant',1),'blit',('instant',0),'end'],order
                assert paint_mode[0]==0
                order.clear();paint_mode[0]=1
                invoke('repaint_display',0x1234,handlers=paint_handlers)
                assert order==['begin','check',('instant',1),'blit',('instant',1),'end'],order
                assert paint_mode[0]==1
                assert read(frame_address+len(expected),32)==b'\xa5'*32
                assert read(syms['paint_pending'],1)==b'\0'
                # Untimed timelines must present before waiting for their
                # timer event, without depending on another MSG_PAINT dispatch.
                order.clear();write(syms['dirty'],b'\1')
                invoke('pace_animation_frame',handlers=paint_handlers)
                assert order.count('blit')==1 and order[-1]=='end'
                invoke('present',handlers={invalidate:invalidated})
                assert invalidations==[1]
                for mode in (3,5):
                    order.clear();write(syms['dirty'],b'\1')
                    def read_after_frame(regs):
                        assert order[-1]=='end';order.append('read');return 0xffffffff
                    invoke('read_paged_message',0,title_event,mode,
                           handlers={**paint_handlers,syms['restored_read_message']:read_after_frame})
                    assert order.count('blit')==1 and order[-1]=='read'
                write(canvas_address,b'\xff'*9600)
                text=0x026c1000;write(text,b'\xb7\xfc\0')
                glyph=bytearray(b'\xff'*(pitch*16));text_expected=bytearray(b'\xff'*9600)
                for y in range(16):
                    for x in range(16):
                        color=0 if (x*3+y*5)%7<3 else 1+(x+y)%3
                        put(glyph,pitch,x,y,color);put(text_expected,60,12+x,20+y,0 if not color else 3)
                font_reads=[]
                def draw_glyph(regs):
                    font_reads.append(1)
                    assert r.read(regs[9],3)==b'\xb7\xfc\0'
                    address=struct.unpack('<I',r.read(regs[18]+4,4))[0]
                    write(address,glyph)
                result=invoke('draw_text',1,12,20,text,0xffffffff,handlers={
                    font_width:lambda _:8,font_height:lambda _:16,print_string:draw_glyph})
                assert result[4]==16 and read(canvas_address,9600)==text_expected,(width,height,'glyph pitch')
                assert len(font_reads)==1
                for left_text in (13,14,15,224,230,-2):
                    write(canvas_address,b'\xff'*9600)
                    cached_expected=bytearray(b'\xff'*9600)
                    for y in range(16):
                        for x in range(16):
                            if 0<=left_text+x<240:
                                color=0 if (x*3+y*5)%7<3 else 3
                                put(cached_expected,60,left_text+x,20+y,color)
                    invoke('draw_text',1,left_text,20,text,0xffffffff,handlers={
                        font_width:lambda _:8,font_height:lambda _:16,print_string:draw_glyph})
                    assert read(canvas_address,9600)==cached_expected,(width,height,'cached glyph',left_text)
                assert len(font_reads)==1,'repeated glyph accessed firmware font service'
                write(canvas_address,b'\xff'*9600);heap_fail[0]=True
                invoke('draw_text',1,12,20,text,0xffffffff,handlers={
                    font_width:lambda _:8,font_height:lambda _:17,print_string:draw_glyph})
                assert not heap_fail[0] and len(font_reads)==2
                assert read(canvas_address,9600)==text_expected,'glyph cache allocation failure fallback'
                invoke('window_proc',0x1234,0x10,72,0)
                assert r.read(0x02716d70,2)==struct.pack('<H',106 if rotated else 103)
                write(syms['page_input'],struct.pack('<I',5))
                px=left+(70 if rotated else 80);py=top+(159 if rotated else 70)
                clear_event();event(1,(py<<16)|px);event(2,(py<<16)|px)
                assert r.read(0x02716d6c,6)==struct.pack('<IH',0x10,28)
                geometry_checks.append(dict(width=width,height=height,pitch=pitch,rotated=rotated,
                                            full_frame_matches=True,glyph_matches=True,touch_matches=True,
                                            paint_blit_precedes_end_paint=True))
            render_spec=importlib.util.spec_from_file_location('fumu_render_check',ROOT/'tools/verify_rendering.py')
            rendering=importlib.util.module_from_spec(render_spec);render_spec.loader.exec_module(rendering)
            rendering_checks=rendering.verify_rendering(invoke,read,write,syms,gui,slots)
            movement_spec=importlib.util.spec_from_file_location('fumu_movement_check',ROOT/'tools/verify_movement.py')
            movement=importlib.util.module_from_spec(movement_spec);movement_spec.loader.exec_module(movement)
            movement_checks=movement.verify_movement(invoke,read,write,syms,gui,services[2],slots,
                heap_live,(width,height,left,top))
            # Route workspace stays unallocated until the first valid map tap.
            # A failed allocation leaves keyboard navigation available.
            map_data=0x026b0000
            write(map_data,bytes(0x12)+b'\x81\0'*(24*15))
            write(0x027167c0,struct.pack('<I',map_data));write(0x027168e0,bytes(4))
            write(0x027168d8,bytes((0,0,24,15)));write(0x02716964,bytes(40*4))
            point=((top+239-104)<<16)|(left+88)
            before=dict(heap_live);heap_fail[0]=True
            for message in (1,2):invoke('map_touch',0x1234,message,0,point)
            assert not heap_fail[0] and heap_live==before
            for message in (1,2):invoke('map_touch',0x1234,message,0,point)
            assert sorted(heap_live.values())==sorted([*before.values(),49152])
            invoke('close_map_input');assert heap_live==before
            count=len(heap_calls);invoke('close_map_input');assert len(heap_calls)==count
            # Description pixels are lazy too; low memory retains normal pages.
            heap_fail[0]=True;invoke('scroll_description',0)
            assert not heap_fail[0] and heap_live==before
            invoke('close_display')
            assert list(heap_live.values())==[65536]
            count=len(heap_calls);invoke('close_display');assert len(heap_calls)==count
            # Closing the root call frees its compatibility stack, including
            # failure before a window exists. Stack allocation can fail safely.
            heap_fail[0]=True
            assert invoke('start_restored',handlers={query_width:lambda _:240,
                query_height:lambda _:160})[4]==0xffffffff
            assert not heap_live
            heap_fail[0]=True
            assert invoke('start_restored')[4]==0xffffffff and not heap_live
            assert r.read(syms['fumu_last_fault'], 4) == bytes(4)
            result = dict(executable_sha256=hashlib.sha256(package).hexdigest(),
                raw_sha256=hashlib.sha256(raw).hexdigest(),
                resource_sha256=hashlib.sha256(library).hexdigest(),
                payload_bytes=len(raw),bss_bytes=syms['__bss_end__']-syms['__bss_start__'],
                bss_stored_in_file=False,
                movement_checks=movement_checks,
                rendering_checks=rendering_checks,
                dynamic_memory_checks=dict(display_allocation_failure=True,
                    display_reopen_reuses_allocation=True,description_lazy_failure=True,
                    map_workspace_lazy_failure_and_release=True,heap_guards_intact=True,
                    root_failure_releases_stack=True,stack_allocation_failure=True),
                display_geometry_checks=geometry_checks,
                qemu_sha256=hashlib.sha256(qemu.read_bytes()).hexdigest(),
                checks=['D300 type/magic/payload', 'SDK CRT entry at 0x02700000',
                        'entire BSS reset', 'SDK and recovered service table initialization',
                        'BSS excluded from file; CRT clears poisoned storage outside loaded payload',
                        'native CreateMainWindow ABI and 240x160 geometry',
                        'callback binding', 'failed-create return path', 'R15 and stack preserved',
                        'original EXE path unchanged; no LIB embedded in EXE',
                        'actual resource initializer opens system/data/game LIB path',
                        'firmware screen-size query before window creation',
                        'full native frame, font pitch and touch at five screen geometries',
                        'packed rotation and unaligned centering fallback',
                        'coalesced invalidation; one blit inside paint; clean frames do not redraw',
                        'visible LCD submission and restoration of both firmware paint modes',
                        'dialog and map flush before waiting; cached fonts match at all alignments and clipping edges',
                        'untimed animation submits each dirty frame before waiting for its timer event',
                        'display allocation failure, bounded heap buffers and cleanup on failed window creation',
                        'single title key/tap reused without another OS message',
                        'firmware input yield, internal paint dispatch, idle filtering and original thread-queue selection',
                        '9288S direction/keypad mapping', 'native dialog down/up confirmation',
                        'three same-position dialog taps with delivered events',
                        'outside-origin and drag cancellation',
                        'no unknown-call fault'], gui_rendering='not tested', hardware='not tested')
            report.parent.mkdir(parents=True, exist_ok=True)
            report.write_text(json.dumps(result, indent=2)+'\n', encoding='utf8')
            print('PASS: exact 9288S payload, SDK CRT and native window ABI (mock GUI)')
            return result
        finally:
            if remote:
                remote.sock.close()
            if process.poll() is None:
                process.terminate()
            process.wait(timeout=10)


if __name__ == '__main__':
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('--build-dir', type=Path, required=True)
    p.add_argument('--executable', type=Path, default=ROOT/'dist/伏魔记.exe')
    p.add_argument('--sdk', type=Path, default=ROOT/'sdk')
    p.add_argument('--qemu', type=Path)
    p.add_argument('--report', type=Path, default=ROOT/'dist/9288s-abi-validation.json')
    a = p.parse_args()
    verify(a.build_dir.resolve(), a.executable.resolve(), a.sdk.resolve(),
           (a.qemu or a.sdk/'.deps/qemu/qemu-system-s1c33.exe').resolve(), a.report.resolve())
