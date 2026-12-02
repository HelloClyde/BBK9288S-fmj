"""Compile recovered C on the host and check arithmetic and whole routines.

Run: python -X utf8 -m unittest discover -s tests -v
Set CC to a host GCC/Clang if it is not on PATH (Windows MSYS2 is detected).
"""
import ctypes as C
from hashlib import sha256
import json
import os
from pathlib import Path
import random
import shutil
import subprocess
import struct
import tempfile
import unittest
import sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
from tools.restore_c import BASE, END, SEMANTIC, decode, read_listing, statement
MASK = 0xffffffff
SCRIPT_BATCH=(0x11a44,0x11ad4,0x11bc8,0x11eb0,0x11f26,0x12b0a,0x12bb2,0x12cda)
SCRIPT_INVENTORY_BATCH=(0x115e0,0x11df2,0x1206a,0x1339c,0x1345e)


class Context(C.Structure):
    _fields_ = [('r', C.c_uint32 * 16), ('sp', C.c_uint32), ('psr', C.c_uint32),
                ('alr', C.c_uint32), ('ahr', C.c_uint32)]

class ArchiveFile(C.Structure):
    _fields_=[('name',C.c_ubyte*64),('length',C.c_uint32),('linked',C.c_uint32),('data',C.c_ubyte*65536)]


def signed(x):
    return x if x < 0x80000000 else x - 0x100000000


def resource_fixture(records):
    """A real three-byte directory plus parallel offsets, not a lookup stub."""
    data=bytearray(b'\xfe'*0x20000);data[:16]=bytes(16)
    struct.pack_into('<H',data,12,3*len(records));cursor=0x4000;offsets={}
    for i,(key,payload) in enumerate(sorted(records.items())):
        data[16+3*i:19+3*i]=bytes(key)
        data[0x2000+3*i:0x2003+3*i]=(cursor-2).to_bytes(3,'little')
        end=cursor+len(payload)
        if len(data)<end:data.extend(bytes(end-len(data)))
        data[cursor:end]=payload;offsets[key]=cursor
        cursor=(cursor+len(payload)+15)&~15
    return bytes(data),offsets


def softfloat_vectors(bits):
    rng=random.Random(0x15660+bits);fraction=52 if bits==64 else 23
    maximum=2047 if bits==64 else 255;bias=maximum//2;sign=1<<(bits-1);mask=(1<<fraction)-1
    exponents=(0,1,2,bias-1,bias,bias+1,maximum-1,maximum)
    values={(e<<fraction)|m|s for e in exponents for m in (0,1,mask) for s in (0,sign)}
    values.update([2,3,1<<(fraction-1),(maximum<<fraction)|(1<<(fraction-1))])
    pairs=[(a,b) for a in sorted(values) for b in sorted(values)]
    pairs += [(rng.getrandbits(bits),rng.getrandbits(bits)) for _ in range(5000)]
    for _ in range(1000):
        e=rng.choice(exponents[:-1]);a=(e<<fraction)|rng.getrandbits(fraction)
        b=(a+rng.choice([-2,-1,0,1,2]))&((1<<(bits-1))-1)
        pairs.extend([(a,b|sign),(a|sign,b)])
        tiny=rng.randrange(1,1<<fraction)|rng.choice([0,sign])
        normal=(rng.randrange(1,maximum)<<fraction)|rng.getrandbits(fraction)|rng.choice([0,sign])
        pairs.extend([(tiny,normal),(normal,tiny)])
    return pairs


class SourceChecks(unittest.TestCase):
    def test_complete_instruction_coverage(self):
        raw = read_listing(ROOT / 'reference/原版反汇编.txt')
        manifest = json.loads((ROOT / 'src/generated/9288t/manifest.json').read_text(encoding='utf-8'))
        self.assertEqual(sha256(raw).hexdigest(), manifest['text_sha256'])
        listing_text=(ROOT / 'reference/原版反汇编.txt').read_text(encoding='utf-8')
        self.assertEqual(sha256(listing_text.encode('utf-8')).hexdigest(),manifest['listing_sha256'])
        with tempfile.TemporaryDirectory(prefix='fumu-newline-check-') as work:
            path=Path(work)/'listing.txt'
            path.write_bytes(listing_text.replace('\n','\r\n').encode('utf-8'))
            self.assertEqual(read_listing(path),raw)
        nodes = decode(raw)
        self.assertEqual(len(nodes), 32386)
        self.assertEqual(len(raw), END - BASE)
        for node in nodes.values():
            if not node.control():
                self.assertIsInstance(statement(node), str)
        import csv
        with (ROOT / '原版函数索引.tsv').open(encoding='utf-8',newline='') as stream:
            entries=list(csv.DictReader(stream,delimiter='\t'))
        self.assertEqual(manifest['functions'],len(entries))
        self.assertEqual(len(list((ROOT / 'src/generated/9288t').glob('f_*.c'))),len(entries))

    def test_extended_stack_offsets_and_prefixes(self):
        # Extended stack offsets are already in bytes, not scaled by access size.
        nodes = decode(bytes.fromhex('01c01050'))
        self.assertIn('0x00000041u', statement(nodes[BASE]))
        with self.assertRaises(ValueError):
            decode(bytes.fromhex('00c000c000c0'))


class HostChecks(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        compiler = os.environ.get('CC') or shutil.which('gcc')
        if not compiler and Path('C:/msys64/ucrt64/bin/gcc.exe').exists():
            compiler = 'C:/msys64/ucrt64/bin/gcc.exe'
        if not compiler:
            raise RuntimeError('A host C compiler is required; set CC')
        cls.work = tempfile.TemporaryDirectory(prefix='fumu-c-tests-')
        work = Path(cls.work.name)
        generated = ROOT / 'src/generated/9288t'
        routines = [f'{address-BASE:05x}' for address in SEMANTIC]
        (work / 'entry_registry.h').write_text('#define TEST_ROUTINES(X) ' + ' '.join(f'X({n})' for n in routines)+'\n')
        from tools.source_layout import production_sources, INCLUDE_DIRS
        files = production_sources(ROOT, host=True)
        files += [ROOT/'tests'/name for name in ('host_model.c','graphics_services.c',
            'input_services.c','game_services.c','file_services.c','archive_services.c')]
        files += [generated / f'f_{offset:05x}.c' for offset in [0x13c00,0x13c06,0x13c08] if BASE+offset not in SEMANTIC]
        files += sorted(generated.glob('f_*.c'))
        files += sorted((generated / 'oracle').glob('*.c'))
        files += [generated/f'f_{offset:05x}.c' for offset in (0x05ce4,0x14622) if BASE+offset not in SEMANTIC]
        if BASE+0x05ce4 not in SEMANTIC:
            menu_oracle=(generated/'f_05ce4.c').read_text(encoding='utf8').replace('void fumu_05ce4(', 'void oracle_05ce4(')
            menu_oracle=menu_oracle.replace('#include "functions.h"','#include "generated/9288t/oracle/functions.h"')
            for address in SEMANTIC:
                menu_oracle=menu_oracle.replace(f'fumu_{address-BASE:05x}(c,',f'oracle_{address-BASE:05x}(c,')
            menu_source=work/'menu_oracle.c';menu_source.write_text(menu_oracle,encoding='utf8');files.append(menu_source)
        dll = work / ('model.dll' if os.name == 'nt' else 'model.so')
        env = dict(os.environ)
        env['PATH'] = str(Path(compiler).resolve().parent) + os.pathsep + env.get('PATH','')
        identity=(str(Path(compiler).resolve())+str(Path(compiler).stat().st_mtime_ns)+'-shared-O2-fPIC-FUMU_HOST_TEST-object-cache-v1').encode()
        headers=[*[p for directory in ('src/game','src/compat','src/generated') for suffix in ('*.h','*.def') for p in sorted((ROOT/directory).rglob(suffix))],work/'entry_registry.h']
        header_digest=sha256(identity)
        for path in headers:
            header_digest.update((path.relative_to(ROOT).as_posix() if path.is_relative_to(ROOT) else path.name).encode());header_digest.update(path.read_bytes())
        digest=sha256(header_digest.digest())
        for path in files:
            digest.update(path.name.encode());digest.update(path.read_bytes())
        cache=Path(tempfile.gettempdir())/'fumu-host-cache';cache.mkdir(exist_ok=True)
        cached=cache/(digest.hexdigest()+dll.suffix)
        if cached.exists():shutil.copyfile(cached,dll)
        else:
            from concurrent.futures import ThreadPoolExecutor
            objects_cache=cache/'objects'/header_digest.hexdigest();objects_cache.mkdir(parents=True,exist_ok=True)
            def compile_object(item):
                index,path=item;name=path.relative_to(ROOT).as_posix() if path.is_relative_to(ROOT) else path.name
                key=sha256(name.encode()+path.read_bytes()).hexdigest();target=objects_cache/(key+'.o')
                if not target.exists():
                    output=work/f'object-{index}.o';source=path.relative_to(ROOT).as_posix() if path.is_relative_to(ROOT) else path.as_posix()
                    subprocess.run([compiler,'-O2','-fPIC','-DFUMU_HOST_TEST',*[flag for directory in INCLUDE_DIRS for flag in ('-I',directory)],'-I',str(work),'-c',source,'-o',str(output)],cwd=ROOT,check=True,env=env,timeout=120)
                    os.replace(output,target)
                return target
            with ThreadPoolExecutor(max_workers=min(6,os.cpu_count() or 2)) as pool:
                objects=list(pool.map(compile_object,enumerate(files)))
            # A response file avoids Windows' limit when linking hundreds of objects.
            response=work/'link.rsp';response.write_text('\n'.join('"'+path.as_posix()+'"' for path in objects),encoding='utf-8')
            subprocess.run([compiler,'-shared','-o',str(dll),'@'+str(response)],cwd=ROOT,check=True,env=env,timeout=60)
            shutil.copyfile(dll,cached)
        # Make GCC runtime libraries available on Windows without changing PATH.
        cls.dll_dir = os.add_dll_directory(str(Path(compiler).resolve().parent)) if os.name == 'nt' else None
        cls.lib = C.CDLL(str(dll))
        for name in ('test_add','test_sub','fumu_adc','test_condition','fumu_multiply','fumu_divide','test_run'):
            getattr(cls.lib,name).restype = C.c_uint32
        cls.lib.fumu_host_address.restype = C.c_void_p

    @classmethod
    def tearDownClass(cls):
        # Windows cannot delete a loaded DLL. Unload it before cleaning up.
        if os.name == 'nt':
            import _ctypes
            _ctypes.FreeLibrary(cls.lib._handle)
            cls.dll_dir.close()
        cls.work.cleanup()

    def test_arithmetic_flags_and_conditions(self):
        rng = random.Random(9288)
        values = [0,1,0x7fffffff,0x80000000,0xffffffff]
        cases = [(a,b) for a in values for b in values]
        cases += [(rng.getrandbits(32),rng.getrandbits(32)) for _ in range(5000)]
        for a,b in cases:
            for subtract in (False,True):
                for carry in (0,1):
                    c = Context(); c.psr = 0x100 | carry << 3
                    v = (a-b-carry if subtract else a+b+carry) & MASK
                    full = signed(a)-signed(b)-carry if subtract else signed(a)+signed(b)+carry
                    overflow = not -0x80000000 <= full <= 0x7fffffff
                    borrow = a < b+carry if subtract else a+b+carry > MASK
                    flags = (v >> 31) | ((v == 0) << 1) | (overflow << 2) | (borrow << 3)
                    got = self.lib.fumu_adc(C.byref(c),C.c_uint32(a),C.c_uint32(b),int(subtract))
                    self.assertEqual((got,c.psr),(v,0x100|flags))
                    if not carry:
                        method = self.lib.test_sub if subtract else self.lib.test_add
                        self.assertEqual(method(C.byref(c),C.c_uint32(a),C.c_uint32(b)),v)
                        self.assertEqual(c.psr,0x100|flags)
            c = Context(); self.lib.test_sub(C.byref(c),C.c_uint32(a),C.c_uint32(b))
            comparisons = [signed(a)>signed(b),signed(a)>=signed(b),signed(a)<signed(b),
                           signed(a)<=signed(b),a>b,a>=b,a<b,a<=b,a==b,a!=b]
            for kind,expected in enumerate(comparisons,4):
                self.assertEqual(bool(self.lib.test_condition(C.byref(c),kind)),expected)

    def test_multiply(self):
        rng = random.Random(600)
        for _ in range(5000):
            a,b = rng.getrandbits(32),rng.getrandbits(32)
            for kind in range(4):
                c = Context(); c.ahr = 0x1234
                self.lib.fumu_multiply(C.byref(c),C.c_uint32(a),C.c_uint32(b),kind)
                if kind < 2:
                    aa,bb = a & 65535,b & 65535
                    if kind == 0:
                        aa,bb = C.c_int16(aa).value,C.c_int16(bb).value
                    self.assertEqual((c.alr,c.ahr),((aa*bb)&MASK,0x1234))
                else:
                    product = (signed(a)*signed(b) if kind == 2 else a*b) & ((1<<64)-1)
                    self.assertEqual((c.alr,c.ahr),(product&MASK,product>>32))

    def run_routine(self,offset,*args):
        c = Context(); c.sp = 0x02f00000
        for i,a in enumerate(args,6): c.r[i] = a
        self.lib.test_run(C.byref(c),BASE+offset)
        self.assertEqual(c.sp,0x02f00004)
        return c

    def test_complete_division_routines_and_delay_slots(self):
        rng = random.Random(16350)
        cases = [(a,b) for a in (0,1,0x7fffffff,0x80000000,MASK) for b in (1,2,3,0x7fffffff,0x80000000,MASK)]
        cases += [(rng.getrandbits(32),rng.randrange(1,1<<32)) for _ in range(1500)]
        for a,b in cases:
            for signed_mode in (False,True):
                aa,bb = (signed(a),signed(b)) if signed_mode else (a,b)
                quotient = abs(aa)//abs(bb) * (-1 if (aa<0) != (bb<0) else 1)
                remainder = aa-quotient*bb
                q = self.run_routine(0x162c8 if signed_mode else 0x162ee,a,b)
                r = self.run_routine(0x1630c if signed_mode else 0x16332,a,b)
                self.assertEqual((q.r[4],r.r[4]),(quotient&MASK,remainder&MASK),(hex(a),hex(b),signed_mode))

    def write(self,address,data):
        C.memmove(self.lib.fumu_host_address(address),data,len(data))

    def read(self,address,count):
        return C.string_at(self.lib.fumu_host_address(address),count)

    def test_battle_batch_against_instruction_oracle(self):
        rng=random.Random(0x31c63ea2)
        offsets=(0x602,0x23e0,0x2688,0x2bce,0x31c6,0x3ea2,0x4b32,0xb7a6,
            0x1400,0x143e,0x148e,0x217e,0x2572,0x2652,0x29f2,0x2a84,0x30f4,0x3184,
            0x39c2,0x41be,0x4226,0x425c,0x4312,0x4346,0x441c,0x4a72,0x4c48,0x503c,0x5080,0x5564)
        # These are the live call contracts, checked against all direct call
        # sites: r0..r3/r15 and SP survive; compare r4 for value-returning entries.
        # Callers overwrite flags and scratch registers before using them.
        for offset in offsets:
            with self.subTest(offset=hex(offset)):
                for trial in range(400):
                    base=4*rng.randrange(16);global_start=base+0x02716350
                    globals=bytearray(rng.randbytes(4200))
                    def put(address,data):
                        start=address-0x02716350;globals[start:start+len(data)]=data
                    put(0x0271675c,bytes([rng.choice([0]*11+[7])]))
                    put(0x027164f7,bytes([trial%2]))
                    blocks=[];actions=[]
                    for slot in range(4):
                        block=0x02810000+64*slot;action=0x02811000+64*slot
                        stats=bytearray(rng.randbytes(32))
                        # Frequent zero HP, narrow/wrap boundaries and large scales.
                        for field in (6,8,10,12,14,16):
                            struct.pack_into('<H',stats,field,rng.choice([0,1,63,64,999,1000,32768,65535,rng.randrange(65536)]))
                        stats[24]=rng.choice([0,1,99,255])
                        blocks.append((block,bytes(stats)))
                        command=bytearray(rng.randbytes(64));command[0]=rng.choice([2,5,8,0]);command[4]=rng.randrange(1,7);command[30]=rng.randrange(8,12)
                        if offset==0x2572 and trial%2==0:command[0]=0
                        actions.append((action,bytes(command)))
                        put(0x027168ec+40*slot+1,bytes([rng.choice([0,1,7])]))
                        put(0x02716904+40*slot,block.to_bytes(4,'little'))
                        put(0x027163c8+4*slot,action.to_bytes(4,'little'))
                        if slot<3:
                            put(0x027163d8+56*slot+1,bytes([rng.choice([0,1,9])]))
                            put(0x027163d8+56*slot+26,struct.pack('<H',rng.choice([0,0,1,999,65535])))
                            put(0x027163d8+56*slot+22,bytes([rng.choice([0,1,99,255])]))
                            put(0x027163d8+56*slot+43,bytes([rng.choice([0,9]),rng.randrange(1,12),rng.choice([0,1])]))
                            put(0x027163d8+56*slot+52,struct.pack('<I',rng.choice([0,0x02821000+64*slot])))
                        # Status duration 0 wraps to 255, 1 expires, 255 is idle.
                        for timers in (0x027164b0,0x027164c8):
                            put(timers+7*slot,bytes(rng.choice([0,1,2,254,255]) for _ in range(7)))
                        if offset==0x2572 and trial%2==0:
                            put(0x027164b0+7*slot+4,b'\xff');put(0x027164b0+7*slot+6,b'\xff')
                        if offset in (0x2652,0x4226,0x425c) and trial%3==0:
                            put(0x02716904+40*slot,bytes(4))
                    power_address=0x02812000;hp_address=0x02812020;mp_address=0x02812040
                    power=struct.pack('<3H',*(rng.choice([0,1,63,64,32767,32768,32769,65535,rng.randrange(65536)]) for _ in range(3)))+rng.randbytes(10)
                    buffers=[(power_address,power),(hp_address,rng.randbytes(16)),(mp_address,rng.randbytes(16))]
                    # SDK free pointer and the original read-only combat tables.
                    put(0x02716388,struct.pack('<I',0x02878000))
                    put(0x02716fec,b'123\x00456\x00789\x00')
                    put(0x02716ff8,bytes([64,32,16,8,4,2,1]))
                    put(0x02717048,bytes([64,96,128,0,52,48,40,0,12,44,82,0,25,14,11,0]))
                    put(0x02716b35,bytes([rng.randrange(3)]))
                    for index in range(10):
                        occupied=index<((trial//5)%11)
                        put(0x02716480+3*index,bytes([9 if occupied else 0,1+index,rng.choice([0,1,254,255])]))
                    c=self.random_context(rng);c.r[15]=base
                    slot=trial%3
                    if offset in (0x31c6,0x3ea2):c.r[6:10]=(slot|0x123400,power_address,hp_address,mp_address)
                    elif offset==0x23e0:c.r[6:10]=(slot|0x123400,(trial//3)%3|0xabcd00,trial*167%65536|0xffff0000,hp_address)
                    elif offset==0x2688:c.r[6]=hp_address
                    elif offset==0x2bce:c.r[6:8]=(slot|0x123400,rng.choice([0,1,2,255])|0x567800)
                    elif offset in (0x4b32,0x4a72,0x4c48):
                        c.r[6:8]=(rng.choice([ord('-'),ord('+'),0,1])|0x987600,hp_address)
                        buffers[1]=(hp_address,bytes([slot])+rng.randbytes(15))
                    elif offset==0xb7a6:c.r[6:8]=(blocks[slot][0],rng.choice([0,1,2,255])|0x567800)
                    elif offset==0x1400:c.r[6]=trial%256|0x123400
                    elif offset==0x143e:
                        c.r[6]=power_address
                        text=rng.choice([b'123\0',b'456\0',b'789\0',b'1234',b'\0',b'123',rng.randbytes(4)])
                        buffers[0]=(power_address,text.ljust(16,b'x'))
                    elif offset==0x217e:c.r[6]=trial%256|0x123400
                    elif offset in (0x2572,0x2a84,0x3184,0x4346,0x441c):c.r[6]=slot|0x123400
                    elif offset==0x425c:c.r[6]=trial%6|0x123400
                    elif offset==0x4312:c.r[6]=(170 if trial%4==3 else slot)|0x123400
                    elif offset==0x29f2:
                        c.r[6]=power_address;buffers[0]=(power_address,bytes([9,1+trial%10,1])+rng.randbytes(13))
                    elif offset==0x30f4:c.r[6:9]=(slot|0x123400,trial%256|0xabcd00,rng.choice([0,1,2,255])|0x567800)
                    elif offset==0x39c2:c.r[6:9]=(slot|0x123400,rng.choice([0,1,999,65535])|0xabcd0000,rng.choice([0,1,2,255])|0x567800)
                    elif offset==0x41be:c.r[6:8]=(slot|0x123400,rng.choice([0,1,2,255])|0x567800)
                    elif offset==0x503c:c.r[6:8]=(trial%256|0x123400,power_address)
                    elif offset==0x5564:c.r[6:10]=(trial%256|0x123400,hp_address,mp_address,(0,1,2,255)[trial%4]|0x567800)
                    initial=bytes(c);stack=rng.randbytes(128);seed=rng.getrandbits(32).to_bytes(4,'little');results=[]
                    for method in (self.lib.test_run_oracle,self.lib.test_run):
                        ctx=Context.from_buffer_copy(initial)
                        self.lib.test_configure_heap(64)
                        self.write(0x02878000,struct.pack('<II',0,0x02100004))
                        self.write(global_start,bytes(globals));self.write(global_start,seed)
                        self.write(ctx.sp-96,stack)
                        for address,data in blocks+actions+buffers:self.write(address,data)
                        method(C.byref(ctx),BASE+offset)
                        self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base])
                        self.assertEqual(ctx.sp,c.sp+4)
                        free_count=C.c_uint32.in_dll(self.lib,'test_free_count').value
                        free_log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_free_log')
                        freed=tuple(free_log[24*i+7] for i in range(free_count))
                        results.append((ctx.r[4] if offset in (0x31c6,0x3ea2,0x4b32,0x1400,0x143e,0x217e,0x3184,0x39c2,0x41be,0x4a72,0x4c48,0x5080) else None,
                            self.read(global_start,4200),self.read(global_start,4),
                            tuple(self.read(address,len(data)) for address,data in blocks+actions+buffers),freed))
                    for region,(left,right) in enumerate(zip(results[0],results[1])):
                        if isinstance(left,bytes):
                            differences=[(i,a,b) for i,(a,b) in enumerate(zip(left,right)) if a!=b][:8]
                            self.assertTrue(left==right,(hex(offset),trial,region,differences))
                        else:self.assertEqual(left,right,(hex(offset),trial,region))

    def test_battle_round_rewards_loot_and_outcome(self):
        for base in (0,28):
            results=[]
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                c=Context();c.sp=0x02f00000;c.r[15]=base
                self.lib.test_configure_heap(64)
                self.write(base+0x02716350,bytes(4200))
                self.write(base+0x02716350,(1).to_bytes(4,'little'))
                self.write(base+0x02716388,struct.pack('<I',0x02878000))
                self.write(0x02878000,struct.pack('<II',0,0x02100004))
                self.write(base+0x02716ff8,bytes([64,32,16,8,4,2,1]))
                for slot in range(3):
                    block=0x02810000+64*slot;action=0x02811000+64*slot
                    stats=bytearray(32);struct.pack_into('<4H',stats,6,100,100,80,80);stats[22]=20
                    self.write(block,bytes(stats));self.write(action,bytes(64))
                    self.write(base+0x02716904+40*slot,struct.pack('<I',block))
                    self.write(base+0x027163c8+4*slot,struct.pack('<I',action))
                self.write(base+0x027168ed,b'\x07')
                enemy=bytearray(56);enemy[1]=9;enemy[19]=10
                struct.pack_into('<4H',enemy,24,10,5,10,5)
                struct.pack_into('<2H',enemy,36,3,7)
                struct.pack_into('<I',enemy,52,0x02821000)
                self.write(base+0x027163d8,bytes(enemy))
                power,hp,mp,order,item=0x02812000,0x02812020,0x02812040,0x02812060,0x02812080
                self.write(power,struct.pack('<3H',200,64,0));self.write(hp,bytes(6));self.write(mp,bytes(6))
                self.write(order,bytes(6));self.write(item,bytes([9,2,1]))
                def run(offset,*args):
                    for index,arg in enumerate(args,6):c.r[index]=arg
                    old_sp=c.sp;method(C.byref(c),BASE+offset)
                    self.assertEqual(c.sp,old_sp+4)
                    return c.r[4]
                run(0x602);run(0x2688,order)
                self.assertEqual(self.read(order,6),bytes([0,128,255,255,255,255]))
                self.assertEqual(run(0x31c6,0,power,hp,mp),0)
                self.assertEqual(self.read(hp,6),struct.pack('<3H',5,0,0))
                self.assertEqual(self.read(mp,6),struct.pack('<3H',5,0,0))
                run(0x39c2,0,5,1);run(0x39c2,0,5,2)
                run(0x4312,170)
                self.assertEqual(self.read(base+0x027163d8,56),bytes(56))
                self.assertEqual(self.read(base+0x027164a4,4),struct.pack('<2H',7,3))
                run(0x29f2,item);run(0x29f2,item)
                self.assertEqual(self.read(base+0x02716480,3),bytes([9,2,2]))
                self.assertEqual(run(0x217e,1),1)
                self.assertEqual(run(0x217e,2),0)
                self.write(0x02810008,bytes(2));run(0x4226)
                self.assertEqual(self.read(0x02811002,1),b'\x0b')
                self.assertEqual(self.read(base+0x027164f4,1),b'\0')
                self.assertEqual(run(0x217e,2),2)
                self.assertEqual(C.c_uint32.in_dll(self.lib,'test_free_count').value,1)
                log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_free_log')
                self.assertEqual(log[7],0x02821000)
                results.append((self.read(base+0x02716350,4200),self.read(0x02810000,32),self.read(0x02811000,64)))
            self.assertEqual(results[0],results[1])

    def test_map_tile_cache_batch(self):
        rng=random.Random(0xf244);map_address=0x02830000
        tiles=rng.randbytes(131072);self.write(map_address+18,tiles)
        for trial in range(600):
            base=4*rng.randrange(16);width=rng.randrange(256);height=rng.randrange(256)
            x,y=(rng.randrange(256) for _ in range(2))
            quit=rng.choice([0]*19+[9]);cache=rng.randbytes(304)
            c=self.random_context(rng);c.r[15]=base;initial=bytes(c);results=[]
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                ctx=Context.from_buffer_copy(initial)
                self.write(base+0x0271675c,bytes([quit]))
                self.write(base+0x027168d8,bytes([x,y,width,height]))
                self.write(base+0x027167c0,map_address.to_bytes(4,'little'))
                self.write(base+0x027168e0,bytes(4))
                self.write(base+0x02716a04,cache)
                method(C.byref(ctx),0x0270f244)
                self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base])
                self.assertEqual(ctx.sp,c.sp+4)
                results.append((self.read(base+0x0271675c,1),self.read(base+0x02716a04,304)))
            self.assertEqual(results[0],results[1],trial)
            if quit or ((width-x)&255)<=11 or ((height-y)&255)<=7:
                self.assertEqual(results[1],(bytes([quit or 6]),cache))
            else:
                expected=bytearray()
                for row in range(10):
                    for column in range(15):
                        xx,yy=(x+column)&255,(y+row)&255
                        index=2*(width*yy+xx)
                        expected.extend(tiles[index:index+2] if xx<128 and yy<128 and xx<width and yy<height else bytes([128,0]))
                self.assertEqual(results[1],(bytes([0]),bytes(expected)+cache[300:]))

    def test_random_state_uses_relocated_data_base(self):
        rng=random.Random(0x155bc155e6)
        for base in range(0,256,4):
            for offset in (0x155bc,0x155e6):
                c=self.random_context(rng,r6=rng.getrandbits(32));c.r[15]=base
                seed=rng.getrandbits(32).to_bytes(4,'little');initial=bytes(c);results=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    ctx=Context.from_buffer_copy(initial)
                    self.write(0x02716350,bytes([0xab])*264)
                    self.write(base+0x02716350,seed)
                    method(C.byref(ctx),BASE+offset)
                    results.append((bytes(ctx),self.read(0x02716350,264)))
                self.assertEqual(results[0],results[1],(hex(offset),base))

    def test_complete_strings_memory_and_random(self):
        rng = random.Random(12345)
        a,b = 0x02800000,0x02810000
        for n in (0,1,2,15,255,4096):
            payload = bytes(rng.randrange(1,256) for _ in range(n))
            self.write(a,payload+b'\0'); self.write(b,b'x'*(n+2))
            self.assertEqual(self.run_routine(0x15602,a).r[4],n)
            self.assertEqual(self.run_routine(0x15628,b,a).r[4],b)
            self.assertEqual(self.read(b,n+1),payload+b'\0')
            self.run_routine(0x15644,b,0x1ab,n+1)
            self.assertEqual(self.read(b,n+1),b'\xab'*(n+1))
            self.run_routine(0x15634,b,a,n+1)
            self.assertEqual(self.read(b,n+1),payload+b'\0')
        self.write(a,b'hello\0'); self.write(b,b'world\0')
        self.run_routine(0x155ee,a,b)
        self.assertEqual(self.read(a,11),b'helloworld\0')
        state = 1
        self.write(0x02716350,state.to_bytes(4,'little'))
        for _ in range(1000):
            state = (state * 1103515245 + 12345) & MASK
            c = self.run_routine(0x155bc)
            self.assertEqual(c.r[4],(state//65535)&32767)
            self.assertEqual(int.from_bytes(self.read(0x02716350,4),'little'),state)

    def test_semantic_replacements_match_instruction_oracle(self):
        rng = random.Random(383)
        a,b = 0x02800000,0x02801000
        for offset in (0x155bc,0x155ee,0x15602,0x15628,0x15634,0x15644):
            for _ in range(150):
                context = Context()
                for k in range(16): context.r[k] = rng.getrandbits(32)
                context.r[15] = 0; context.r[6] = a; context.r[7] = b
                context.r[8] = rng.randrange(100)
                context.psr,context.alr,context.ahr = (rng.getrandbits(32) for _ in range(3))
                context.sp = 0x02f00000
                initial = bytes(context)
                buffers = [bytes(rng.randrange(1,256) for _ in range(rng.randrange(100)))+b'\0' for _ in range(2)]
                seed = rng.getrandbits(32).to_bytes(4,'little')
                results = []
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    c = Context.from_buffer_copy(initial)
                    self.write(a,b'\xcc'*512); self.write(b,b'\xdd'*512)
                    self.write(a,buffers[0]); self.write(b,buffers[1]); self.write(0x02716350,seed)
                    method(C.byref(c),BASE+offset)
                    results.append((bytes(c),self.read(a,512),self.read(b,512),self.read(0x02716350,4)))
                self.assertEqual(results[0],results[1],hex(offset))

    def test_map_event_and_npc_semantics(self):
        rng = random.Random(0xebe6)
        tiles = 0x02800000
        payload = bytes(rng.randrange(256) for _ in range(131072))
        self.write(tiles,payload)
        self.write(0x027167c0,(tiles-18).to_bytes(4,'little'))
        self.write(0x027168e0,bytes(4))
        for _ in range(1000):
            x,y,width = (rng.randrange(256) for _ in range(3))
            self.write(0x027168da,bytes([width]))
            initial = Context(); initial.r[6] = x; initial.r[7] = y
            initial.sp = 0x02f00000; initial.psr = rng.getrandbits(32)
            raw,high = Context.from_buffer_copy(initial),Context.from_buffer_copy(initial)
            self.lib.test_run_oracle(C.byref(raw),0x0270ebe6)
            self.lib.test_run(C.byref(high),0x0270ebe6)
            self.assertEqual(bytes(raw),bytes(high))
            event = payload[2*((x+y*width)&65535)+1]
            self.assertEqual(high.r[4],(event+40)&255 if event else 0)
        for _ in range(200):
            x,y = rng.randrange(256),rng.randrange(256)
            expected = 0
            for i in range(40):
                ptr = 0x02830000 + i*16 if rng.randrange(3) else 0
                self.write(0x02716964+4*i,ptr.to_bytes(4,'little'))
                if ptr:
                    xx,yy = (x,y) if rng.randrange(10)==0 else (rng.randrange(256),rng.randrange(256))
                    self.write(ptr,bytes(5)+bytes([xx,yy]))
                    if not expected and (xx,yy)==(x,y): expected=i+1
            initial = Context(); initial.r[6] = x; initial.r[7] = y
            initial.sp=0x02f00000; initial.psr=rng.getrandbits(32)
            raw,high=Context.from_buffer_copy(initial),Context.from_buffer_copy(initial)
            self.lib.test_run_oracle(C.byref(raw),0x0270eba0)
            self.lib.test_run(C.byref(high),0x0270eba0)
            self.assertEqual(bytes(raw),bytes(high))
            self.assertEqual(high.r[4],expected)

    def random_context(self,rng,**arguments):
        c = Context()
        for k in range(16): c.r[k] = rng.getrandbits(32)
        c.r[15] = 0; c.sp = 0x02f00000
        c.psr,c.alr,c.ahr = (rng.getrandbits(32) for _ in range(3))
        for key,value in arguments.items(): c.r[int(key[1:])] = value
        return c

    def test_integer_replacements_full_context(self):
        rng = random.Random(0x162c8)
        values = [0,1,2,0x7fffffff,0x80000000,0xffffffff]
        cases = [(a,b) for a in values for b in values]
        cases += [(rng.getrandbits(32),rng.getrandbits(32)) for _ in range(2000)]
        for a,b in cases:
            for offset in (0x162c8,0x162ee,0x1630c,0x16332):
                c = self.random_context(rng,r6=a,r7=b)
                raw,high = Context.from_buffer_copy(c),Context.from_buffer_copy(c)
                self.lib.test_run_oracle(C.byref(raw),BASE+offset)
                self.lib.test_run(C.byref(high),BASE+offset)
                self.assertEqual(bytes(raw),bytes(high),(hex(offset),hex(a),hex(b)))

    def test_save_integer_encoding(self):
        rng = random.Random(0x66e8)
        pointer = 0x02840001
        values = [0,1,255,256,65535,65536,0x80000000,0xffffffff]
        values += [rng.getrandbits(32) for _ in range(500)]
        for value in values:
            for offset in (0x66e8,0x66f4,0x6716,0x6722):
                c = self.random_context(rng,r6=pointer if offset<0x6716 else value,r7=pointer)
                results=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    local=Context.from_buffer_copy(c)
                    self.write(pointer,value.to_bytes(4,'little')+bytes([0xcc])*4)
                    method(C.byref(local),BASE+offset)
                    results.append((bytes(local),self.read(pointer,8)))
                self.assertEqual(*results,hex(offset))

    def test_actor_save_record_and_runtime_blocks(self):
        rng = random.Random(163)
        saved_address = 0x02840001
        block_addresses = [0x02850001,0x02850101,0x02850201,0x02850301]
        for _ in range(200):
            slot = rng.choice([0,1,2,255])
            base=4*rng.randrange(8)
            actor_address = base+0x027168ec + 40*slot
            actor = bytearray(rng.randbytes(40))
            actor[20:36] = b''.join(a.to_bytes(4,'little') for a in block_addresses)
            blocks = [rng.randbytes(n) for n in [12,26,8,100]]
            saved = rng.randbytes(163)
            stack=rng.randbytes(64)
            for offset in (0xd7ee,0xda1a,0xe400):
                c = self.random_context(rng,r6=slot | 0x123400,r7=saved_address)
                c.r[15]=base
                results=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.write(actor_address,bytes(actor));self.write(saved_address,saved+b'\xcc')
                    for a,data in zip(block_addresses,blocks): self.write(a,data+b'\xdd')
                    self.write(c.sp-64,stack)
                    local=Context.from_buffer_copy(c)
                    method(C.byref(local),BASE+offset)
                    outputs=[self.read(actor_address,40),self.read(saved_address,164)]
                    outputs += [self.read(a,n+1) for a,n in zip(block_addresses,[12,26,8,100])]
                    outputs.append(self.read(c.sp-64,64))
                    results.append((bytes(local),outputs))
                self.assertEqual(*results,hex(offset))
                if offset in (0xda1a,0xe400):
                    expected=bytes(actor[:11])+bytes(actor[12:16])+bytes(actor[16:18])+b''.join(blocks)
                    self.assertEqual(results[1][1][1],expected+b'\xcc')
                else:
                    decoded=results[1][1][0]
                    self.assertEqual(decoded[11],actor[11])
                    self.assertEqual(decoded[18:20],actor[18:20])
                    self.assertEqual(decoded[36:40],(base+0x02716500).to_bytes(4,'little'))

    def test_all_save_sections_and_npc_allocation_failures(self):
        import struct
        rng=random.Random(0xdd02);buffer=0x02840001;length_pointer=0x02840180
        pack_targets=[0x270e0ac,0x270e23e,0x270e248,0x270e252,0x270e26a,0x270e28c,0x270e2d8,0x270e33a]+[0x270e39c]*5
        unpack_targets=[0x270dd24,0x270deb4,0x270debc,0x270dec4,0x270deda,0x270def4,0x270df3e,0x270dfa0]+[0x270dffc]*5
        self.write(0x02717b8c,struct.pack('<13I',*pack_targets))
        self.write(0x02717b58,struct.pack('<13I',*unpack_targets))
        sections=list(range(13))+[13,255]
        for section in sections:
            for trial in range(15):
                base=4*rng.randrange(8)
                game=bytearray(rng.randbytes(0x1400))
                def set_word(address,value):struct.pack_into('<I',game,address-0x02716300,value)
                set_word(0x02716388,0x02868000)
                set_word(0x02716b54,0x028b0000);set_word(0x02716b58,0x028b1000)
                for i in range(40):set_word(0x02716964+4*i,0 if rng.randrange(3)==0 else 0x028c0000+64*i)
                flags=rng.randbytes(255);events=rng.randbytes(300);npcs=rng.randbytes(40*64)
                incoming=bytearray(rng.randbytes(255))
                for i in range(9):incoming[i*28]=rng.choice([0,1])
                fail_after=rng.choice([0,1,4,9,MASK])
                for offset in [0xdd02,0xe078]:
                    c=self.random_context(rng,r6=section|0x760000,r7=buffer,r8=length_pointer)
                    c.r[15]=base
                    internal=trial>=10 and section<13
                    if internal:
                        c.r[1]=buffer;c.r[3]=length_pointer;c.r[0]=section;c.r[5]=section
                        c.r[4]=(unpack_targets if offset==0xdd02 else pack_targets)[section]
                        c.r[6]=base+0x02717b58 if offset==0xdd02 else buffer+255
                        if offset==0xe078:c.r[5]=base+0x02717b8c;c.r[7]=0;c.r[8]=0
                        c.psr&=~15
                    results=[]
                    methods=(self.lib.test_run_oracle_entry,self.lib.test_run_entry) if internal else (self.lib.test_run_oracle,self.lib.test_run)
                    stack=rng.randbytes(96)
                    for method in methods:
                        self.write(base+0x02716300,bytes(game));self.write(0x028b0000,flags);self.write(0x028b1000,events)
                        self.write(base+0x02717b8c,struct.pack('<13I',*pack_targets))
                        self.write(base+0x02717b58,struct.pack('<13I',*unpack_targets))
                        self.write(0x028c0000,npcs);self.write(0x028a0000,b'\xa5'*1024)
                        self.write(0x02868000,(0x02100000).to_bytes(4,'little'))
                        self.write(buffer,bytes(incoming)+b'\xcc');self.write(length_pointer,b'\xee\xdd')
                        self.write(c.sp-64,stack)
                        if internal:
                            self.write(c.sp,bytes(24))
                            if offset==0xe078:
                                self.write(buffer,bytes(255)+b'\xcc');self.write(length_pointer,b'\xff\xdd')
                        self.lib.test_configure_heap(C.c_uint32(fail_after))
                        local=Context.from_buffer_copy(c)
                        if internal:method(C.byref(local),BASE+offset,c.r[4])
                        else:method(C.byref(local),BASE+offset)
                        memory=[self.read(base+0x02716300,0x1400),self.read(0x028b0000,255),self.read(0x028b1000,300),
                                self.read(0x028c0000,40*64),self.read(0x028a0000,1024),self.read(c.sp-64,96),self.read(buffer,256),self.read(length_pointer,2)]
                        allocations=C.c_uint32.in_dll(self.lib,'test_allocation_count').value
                        sizes=bytes((C.c_uint32*16).in_dll(self.lib,'test_allocation_sizes'))
                        results.append((bytes(local),memory,allocations,sizes))
                    if results[0][0]!=results[1][0]:
                        a=struct.unpack('<20I',results[0][0]);b=struct.unpack('<20I',results[1][0])
                        self.fail(f'{offset:x} section {section} trial {trial}: '+repr([(i,hex(x),hex(y)) for i,(x,y) in enumerate(zip(a,b)) if x!=y]))
                    self.assertEqual(results[0][1:],results[1][1:],(hex(offset),section,trial))
                    if offset==0xe078:
                        length=results[1][1][-1][0]
                        expected=45 if section==4 else 90 if section==7 else 112 if section==12 else 252 if 8<=section<=11 else 255
                        self.assertEqual(length,expected)

    def test_script_variables_options_and_cursor_wrap(self):
        from tools.restore_c import SCRIPT_SEMANTICS
        import struct
        rng=random.Random(0x125fa)
        code=0x02860000;variables=0x02880000;events=0x02890000
        increments={0x125ea:3,0x127ae:13,0x13602:3,0x1362c:3,
                    0x125fa:5,0x126a6:5,0x126ea:5,0x13210:5,
                    0x12806:3,0x1285c:3,0x134d6:5}
        for trial in range(120):
            bytecode=rng.randbytes(65540);self.write(code,bytecode)
            game=bytearray(rng.randbytes(0x1400))
            position=([0,1,65529,65530,65531,65532,65533,65534,65535]+[rng.randrange(65536)])[trial%10]
            struct.pack_into('<H',game,0x6b44-0x6300,position)
            for address,value in [(0x6b48,code),(0x6b54,variables),(0x6b58,events)]:
                struct.pack_into('<I',game,address-0x6300,value)
            values=bytearray(rng.randbytes(256));bits=bytearray(rng.randbytes(8192))
            first=bytecode[(position+1)&65535];second=bytecode[(position+3)&65535]
            values[first]=second if trial%2 else (second+1)&255
            event=int.from_bytes(bytecode[((position+1)&65535):((position+1)&65535)+2],'little')
            if trial%2:bits[event//8]|=1<<(event%8)
            else:bits[event//8]&=255^(1<<(event%8))
            values=bytes(values);bits=bytes(bits)
            for address in SCRIPT_SEMANTICS:
                # Service-using commands have dedicated party/file fixtures.
                if address in {0x02711444,0x0271146e,0x02711912,0x02711956,0x02711bb0} or address-BASE in SCRIPT_BATCH+SCRIPT_INVENTORY_BATCH:continue
                offset=address-BASE;c=self.random_context(rng)
                results=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.write(0x02716300,bytes(game));self.write(variables,values);self.write(events,bits)
                    self.write(c.sp-32,b'\xcc'*32)
                    local=Context.from_buffer_copy(c);method(C.byref(local),address)
                    results.append((bytes(local),self.read(0x02716300,0x1400),self.read(variables,256),self.read(events,8192),self.read(c.sp-32,32)))
                self.assertEqual(*results,(hex(address),trial,position))
                if offset!=0x09edc:
                    increment=0 if offset==0x11fc8 else increments.get(offset,1)
                    actual=struct.unpack_from('<H',results[1][1],0x6b44-0x6300)[0]
                    expected=(position+increment)&65535
                    if offset in (0x122d6,0x1263a,0x1272e,0x132fc):
                        def word(at,n=2):
                            at&=65535
                            return int.from_bytes(bytecode[at:at+n],'little')
                        if offset==0x122d6:expected=word(position+1)
                        elif offset==0x1263a:expected=word(position+5) if values[first]==second else (position+7)&65535
                        elif offset==0x1272e:expected=word(position+3) if bits[event//8]&(1<<(event%8)) else (position+5)&65535
                        else:
                            counter=struct.unpack_from('<I',game,0x6b30-0x6300)[0]
                            expected=word(position+5) if counter<word(position+1,4) else (position+7)&65535
                    self.assertEqual(actual,expected)
                if offset in (0x125fa,0x126a6,0x126ea,0x13210):
                    first=bytecode[(position+1)&65535];second=bytecode[(position+3)&65535]
                    index=second if offset==0x13210 else first
                    value=values[first] if offset==0x13210 else second if offset==0x125fa else (values[first]+second if offset==0x126a6 else values[first]-second)&255
                    self.assertEqual(results[1][2][index],value)

    def test_startup_tables_stdio_and_surface_backup(self):
        import struct
        rng=random.Random(0x349a)
        for offset in [0x14,0x5e,0xdc3a,0x349a,0x6340]:
            for trial in range(100):
                base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base
                game=bytearray(rng.randbytes(0x1000))
                surface=0x02840000
                other=surface+rng.choice([-19201,-8,-1,0,1,8,19201])
                struct.pack_into('<I',game,0x760,surface);struct.pack_into('<I',game,0x7bc,other)
                data=rng.randbytes(60000);services=rng.randbytes(24)
                results=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.write(base+0x02716000,bytes(game));self.write(0x02000200,services)
                    self.write(surface-19201,data);self.write(c.sp-16,b'\xcc'*16)
                    local=Context.from_buffer_copy(c);method(C.byref(local),BASE+offset)
                    results.append((bytes(local),self.read(base+0x02716000,0x1000),self.read(surface-19201,60000),self.read(c.sp-16,16)))
                self.assertEqual(*results,(hex(offset),trial,base))
                if offset==0xdc3a:self.assertEqual(Context.from_buffer_copy(results[1][0]).r[4],163)

    def test_softfloat_arithmetic_against_instruction_oracles(self):
        rng=random.Random(0x162a4)
        for bits,offsets in [(64,(0x15666,0x15660,0x15f5c,0x159d8)),(32,(0x15874,0x1586e,0x1615c,0x15bf6))]:
            pairs=softfloat_vectors(bits)
            for offset in offsets:
                with self.subTest(bits=bits,offset=hex(offset)):
                    for left,right in pairs:
                        if bits==64:c=self.random_context(rng,r6=left&MASK,r7=left>>32,r8=right&MASK,r9=right>>32)
                        else:c=self.random_context(rng,r6=left,r7=right)
                        initial=bytes(c);guard=rng.randbytes(32);results=[]
                        for method in (self.lib.test_run_oracle,self.lib.test_run):
                            ctx=Context.from_buffer_copy(initial)
                            self.write(ctx.sp,guard);self.write(ctx.sp-128,guard)
                            method(C.byref(ctx),BASE+offset)
                            self.assertEqual(ctx.sp,c.sp+4)
                            self.assertEqual(list(ctx.r[:4])+list(ctx.r[10:]),list(c.r[:4])+list(c.r[10:]))
                            self.assertEqual(self.read(c.sp,32),guard)
                            self.assertEqual(self.read(c.sp-128,32),guard)
                            # Binary32 add/sub clobber flags; other entries
                            # restore PSR, with binary64 subtraction saving it
                            # after toggling the right operand's high sign bit.
                            if offset not in (0x15874,0x1586e):
                                expected=c.psr
                                if offset==0x15660:
                                    word=c.r[9]^0x80000000
                                    expected=(expected&~3)|(word>>31)|((word==0)<<1)
                                self.assertEqual(ctx.psr,expected)
                            result=ctx.r[4]|(ctx.r[5]<<32) if bits==64 else ctx.r[4]
                            results.append(result)
                        self.assertEqual(results[0],results[1],(bits,hex(offset),hex(left),hex(right),*[hex(v) for v in results]))

    def test_softfloat_exact_results_and_vendor_edge_rules(self):
        cases={
            64:[(0x15666,0x3ff0000000000000,0x4000000000000000,0x4008000000000000),
                (0x15660,0x0010000000000000,0x0010000000000001,0x8000000000000001),
                (0x15f5c,0x3ff8000000000000,0x4000000000000000,0x4008000000000000),
                (0x159d8,0x4008000000000000,0x4000000000000000,0x3ff8000000000000),
                (0x15f5c,0,0x7ff0000000000000,0),
                (0x159d8,0,0,0),
                (0x159d8,0x7ff0000000000000,0x7ff0000000000000,0x7ff0000000000000),
                (0x159d8,1,0x0010000000000000,0x3fe0000000000002),
                (0x159d8,0xa8b1607984fe5e1b,0xeb65c24ee4dbe000,0x38ac0066),
                (0x15666,0x7ff0000000000123,0x3ff0000000000000,0x7ff0000000000000)],
            32:[(0x15874,0x3f800000,0x40000000,0x40400000),
                (0x1586e,0x00800000,0x00800001,0x80000001),
                (0x1615c,0x3fc00000,0x40000000,0x40400000),
                (0x15bf6,0x40400000,0x40000000,0x3fc00000),
                (0x1615c,0,0x7f800000,0),
                (0x15bf6,0,0,0),
                (0x15bf6,0x7f800000,0x7f800000,0x7f800000),
                (0x15874,0x7f800123,0x3f800000,0x7f800123),
                (0x15874,0x3f800000,0x7f800123,0x7f800000)]}
        for bits,items in cases.items():
            for offset,left,right,expected in items:
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    c=Context();c.sp=0x02f00000
                    if bits==64:c.r[6:10]=(left&MASK,left>>32,right&MASK,right>>32)
                    else:c.r[6:8]=(left,right)
                    method(C.byref(c),BASE+offset)
                    result=c.r[4]|(c.r[5]<<32) if bits==64 else c.r[4]
                    self.assertEqual(result,expected,(bits,hex(offset),hex(left),hex(right),hex(result)))

    def test_binary64_bit_order_and_integer_conversion(self):
        rng=random.Random(0x15dac)
        special=[0,1,0x000fffffffffffff,0x0010000000000000,0x3fefffffffffffff,
                 0x3ff0000000000000,0x7fefffffffffffff,0x7ff0000000000000,0x7ff8000000000000,
                 0x8000000000000000,0xbff0000000000000,0xfff0000000000000,0xffffffffffffffff]
        pairs=[(a,b) for a in special for b in special]
        pairs += [(rng.getrandbits(64),rng.getrandbits(64)) for _ in range(3000)]
        for exponent in range(1022,1057):
            for low in [0,1,0x7fffffff,0x80000000,MASK]:
                for fraction in [0,0xfffff]:
                    value=(exponent<<52)|(fraction<<32)|low
                    pairs.extend([(value,0),(value|1<<63,0)])
        def key(value):return (~value)&((1<<64)-1) if value>>63 else value|(1<<63)
        for left,right in pairs:
            c=self.random_context(rng,r6=left&MASK,r7=left>>32,r8=right&MASK,r9=right>>32)
            ordering=(key(left)>key(right))-(key(left)<key(right))
            for offset in [0x15d64,0x15d70,0x15d7c,0x15d88,0x15d94,0x15da0,0x15dac,0x15df2]:
                results=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.write(c.sp-32,b'\xcc'*32)
                    local=Context.from_buffer_copy(c);method(C.byref(local),BASE+offset)
                    results.append((bytes(local),self.read(c.sp-32,32)))
                self.assertEqual(*results,(hex(offset),hex(left),hex(right)))
                after=Context.from_buffer_copy(results[1][0])
                if offset==0x15dac:
                    actual=-1 if (after.psr^(after.psr>>2))&1 else 0 if after.psr&2 else 1
                    self.assertEqual(actual,ordering)
                elif offset==0x15df2:
                    exponent=(left>>52)&2047
                    if exponent<1023:expected=0
                    elif exponent>=1055:expected=0x80000000 if left>>63 else 0x7fffffff
                    else:
                        magnitude=(((left&((1<<52)-1))|(1<<52))>>(1075-exponent))&MASK
                        expected=(-magnitude)&MASK if left>>63 else magnitude
                    self.assertEqual(after.r[4],expected)
                else:
                    expected=int(ordering!=0) if offset in (0x15d64,0x15d70) else int(ordering>0) if offset in (0x15d7c,0x15da0) else MASK if ordering<0 else 0
                    self.assertEqual(after.r[4],expected)
        c=self.random_context(rng);copy=bytes(c)
        self.lib.test_run_entry(C.byref(c),0x02715da0,0x02715daa)
        expected=Context.from_buffer_copy(copy);expected.sp+=4
        self.assertEqual(bytes(c),bytes(expected))

    def test_integer_to_binary_floating_formats(self):
        import struct
        rng=random.Random(0x15eea)
        cases=[0,1,2,3,0x7fffffff,0x80000000,MASK]
        cases += [((1<<bit)+delta)&MASK for bit in range(32) for delta in [-3,-2,-1,0,1,2,3]]
        cases += [rng.getrandbits(32) for _ in range(5000)]
        for value in cases:
            c=self.random_context(rng,r6=value)
            for offset in [0x15e6e,0x15eea]:
                results=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.write(c.sp-40,b'\xcc'*40)
                    local=Context.from_buffer_copy(c);method(C.byref(local),BASE+offset)
                    results.append((bytes(local),self.read(c.sp-40,40)))
                self.assertEqual(*results,(hex(offset),hex(value)))
                after=Context.from_buffer_copy(results[1][0])
                if offset==0x15e6e:
                    expected=int.from_bytes(struct.pack('<d',float(signed(value))),'little')
                    self.assertEqual(after.r[4]|after.r[5]<<32,expected)
                else:
                    magnitude=abs(signed(value));bit=magnitude.bit_length()-1
                    if not magnitude:expected=0
                    else:
                        fraction=magnitude^(1<<bit)
                        expected=(value&0x80000000)|((bit+127)<<23)|(fraction<<(23-bit) if bit<=23 else fraction>>(bit-23))
                    self.assertEqual(after.r[4],expected)

    def configure_fs(self,returns=(),records=(),read_data=b''):
        self.lib.test_configure_fs()
        override=(C.c_uint32*64).in_dll(self.lib,'test_fs_override')
        results=(C.c_uint32*64).in_dll(self.lib,'test_fs_returns')
        for index,value in enumerate(returns):
            if value is not None:override[index]=1;results[index]=value
        C.c_uint32.in_dll(self.lib,'test_fs_find_count').value=len(records)
        memory=(C.c_ubyte*(8*544)).in_dll(self.lib,'test_fs_records')
        for i,record in enumerate(records):memory[i*544:(i+1)*544]=record
        C.c_uint32.in_dll(self.lib,'test_fs_read_length').value=len(read_data)
        data=(C.c_ubyte*8192).in_dll(self.lib,'test_fs_read_data');data[:len(read_data)]=read_data

    def fs_log(self):
        count=C.c_uint32.in_dll(self.lib,'test_fs_count').value
        words=(C.c_uint32*(64*24)).in_dll(self.lib,'test_fs_log')
        paths=(C.c_ubyte*(64*64)).in_dll(self.lib,'test_fs_paths')
        data=(C.c_ubyte*(64*128)).in_dll(self.lib,'test_fs_data')
        return (list(words[:count*24]),bytes(paths[:count*64]),bytes(data[:count*128]))

    def test_file_helpers_error_rules_and_firmware_arguments(self):
        rng=random.Random(0x13dbc);table=0x02860000;buffer=0x02820000;handle=0x02870000
        for trial in range(300):
            for offset in [0x13dbc,0x13dd6,0x13df8,0x13e1a,0x13e34]:
                raw=rng.choice([0,1,2,MASK,0x80000000,rng.getrandbits(32)])
                second=rng.choice([0,1,MASK,0x80000000,rng.getrandbits(32)])
                c=self.random_context(rng,r6=buffer if offset in [0x13dd6,0x13df8] else handle)
                if trial<8:c.r[7]=[0,1,255,256,257,MASK,0x800000ff,0xffff0100][trial];c.r[8]=[0,1,65535,65536,MASK,0xffff0001,256,257][trial]
                base=4*rng.randrange(8);c.r[15]=base
                self.write(base+0x0271638c,table.to_bytes(4,'little'))
                for method in [0,4,8,12,16,36,60,64,68]:self.write(table+method,(0x02200000+method).to_bytes(4,'little'))
                results=[];memory=rng.randbytes(256);file_data=rng.randbytes(128)
                for method in [self.lib.test_run_oracle,self.lib.test_run]:
                    self.configure_fs([raw,second]);self.write(buffer,memory);self.write(handle,file_data)
                    self.write(c.sp-32,b'\xcc'*32)
                    local=Context.from_buffer_copy(c);method(C.byref(local),BASE+offset)
                    results.append((bytes(local),self.read(buffer,256),self.read(c.sp-32,32),self.fs_log()))
                self.assertEqual(*results,(hex(offset),trial))
                out=Context.from_buffer_copy(results[1][0]);last=second if offset==0x13e34 else raw
                self.assertEqual(out.r[4],int(last!=0) if offset in [0x13e1a,0x13e34] else int(last==MASK))
                if offset in [0x13dd6,0x13df8]:
                    log=results[1][3][0]
                    self.assertEqual(log[8],1)
                    self.assertEqual(log[9],(c.r[7]&255)*(c.r[8]&65535))

    def test_save_path_lookup_and_failed_find_cleanup(self):
        rng=random.Random(0xdc40);table=0x02860000;output=0x02840001
        for trial in range(240):
            c=self.random_context(rng,r7=output);c.r[15]=base=4*rng.randrange(8)
            c.r[8]=rng.choice([0,9,23,255,0x340009,0x780017])
            self.write(base+0x0271638c,table.to_bytes(4,'little'))
            for method in [0,4,8,12,16,36,60,64,68]:self.write(table+method,(0x02200000+method).to_bytes(4,'little'))
            prefix_length=rng.choice([0,1,5,12,20,23,24,25,255,256])
            prefix=b'p'*prefix_length
            self.write(base+0x02716764,prefix+b'\0')
            self.write(base+0x02717b28,b'.game\0');self.write(base+0x02717b40,b'.gamt\0')
            directory=b'ABCDEFGHIJKL\\';self.write(base+0x02717b48,directory+b'\0')
            name=rng.randbytes(rng.randrange(1,80)).replace(b'\0',b'x')
            record=bytearray(rng.randbytes(544));record[18:18+len(name)+1]=name+b'\0'
            raw=rng.choice([0,1,255,256,0x10000,MASK]);close_result=rng.getrandbits(32)
            output_before=rng.randbytes(256)
            stack=bytearray(rng.randbytes(1024))
            for i in range(0,len(stack),32):stack[i]=0
            results=[]
            for method in [self.lib.test_run_oracle,self.lib.test_run]:
                self.configure_fs([raw,close_result],[bytes(record)])
                self.write(c.sp-1024,bytes(stack));self.write(output,output_before)
                local=Context.from_buffer_copy(c);method(C.byref(local),0x0270dc40)
                results.append((bytes(local),self.read(output,256),self.read(c.sp-1024,1024),self.fs_log()))
            self.assertEqual(*results,(trial,prefix_length,hex(raw),c.r[8]))
            expected=bytearray(output_before);expected[:13]=directory
            if raw&255==0:expected[13:14+len(name)]=name+b'\0'
            self.assertEqual(results[1][1],bytes(expected))

    def test_temporary_save_cleanup_iteration_and_failures(self):
        rng=random.Random(0xceae);table=0x02860000
        for trial in range(180):
            c=self.random_context(rng);c.r[15]=base=4*rng.randrange(8)
            self.write(base+0x0271638c,table.to_bytes(4,'little'))
            for method in [0,4,8,12,16,36,60,64,68]:self.write(table+method,(0x02200000+method).to_bytes(4,'little'))
            self.write(base+0x02717af0,b'a:\\system\\data\\*.gamt\0')
            count=rng.randrange(9);records=[]
            for index in range(8):
                name=f'temporary-{index}.gamt'.encode()
                data=bytearray(rng.randbytes(544));data[18:19+len(name)]=name+b'\0';records.append(bytes(data))
            overrides=[None]*32;fail_row=-1
            if count and rng.randrange(3)==0:
                fail_row=rng.randrange(count);overrides[1+2*fail_row]=rng.choice([1,255,MASK])
                overrides[2+2*fail_row]=rng.getrandbits(32)
            elif not count or rng.randrange(5)==0:overrides[0]=rng.choice([1,255,MASK])
            if count and overrides[0] is None and fail_row<0 and rng.randrange(2):overrides[1]=256
            stack=rng.randbytes(1024);results=[]
            for method in [self.lib.test_run_oracle,self.lib.test_run]:
                self.configure_fs(overrides,records[:count]);self.write(c.sp-1024,stack)
                local=Context.from_buffer_copy(c);method(C.byref(local),0x0270ceae)
                results.append((bytes(local),self.read(c.sp-1024,1024),self.fs_log()))
            self.assertEqual(*results,(trial,count,fail_row))
            expected=0 if fail_row>=0 else 1
            self.assertEqual(Context.from_buffer_copy(results[1][0]).r[4],expected)
            calls=results[1][2][0]
            self.assertEqual(calls[-24],0x02200044)

    def test_save_summary_reads_short_files_and_open_failure(self):
        rng=random.Random(0xd064);table=0x02860000;party=0x02830001;summary=0x02830101
        for trial in range(200):
            c=self.random_context(rng,r7=party,r8=summary);c.r[15]=base=4*rng.randrange(8)
            self.write(base+0x0271638c,table.to_bytes(4,'little'))
            for method in [0,4,8,12,16,36,60,64,68]:self.write(table+method,(0x02200000+method).to_bytes(4,'little'))
            self.write(base+0x02716764,b'game-name\0');self.write(base+0x02717b28,b'.game\0')
            self.write(base+0x02717b40,b'.gamt\0');self.write(base+0x02717b48,b'a:\\system\\data\\\0')
            self.write(base+0x02717b04,b'r\0')
            record=bytearray(rng.randbytes(544));record[18:31]=b'save123.game\0'
            data=rng.randbytes(rng.choice([0,1,5,12,13,14,15,40]))
            originals=[rng.randbytes(32),rng.randbytes(32)]
            results=[];overrides=[None]*8
            scenario=trial%6
            if scenario==0:overrides[0]=MASK
            elif scenario==1:overrides[2]=0
            elif scenario==2:overrides[3]=MASK
            elif scenario==3:overrides[4]=rng.choice([0,1,8,MASK])
            elif scenario==4:overrides[6]=rng.choice([1,MASK,0x80000000])
            stack=rng.randbytes(1024)
            for method in [self.lib.test_run_oracle,self.lib.test_run]:
                self.configure_fs(overrides,[bytes(record)],data)
                self.write(party,originals[0]);self.write(summary,originals[1]);self.write(c.sp-1024,stack)
                local=Context.from_buffer_copy(c);method(C.byref(local),0x0270d064)
                results.append((bytes(local),self.read(party,32),self.read(summary,32),self.read(c.sp-1024,1024),self.fs_log()))
            self.assertEqual(*results,(trial,scenario))
            self.assertEqual(Context.from_buffer_copy(results[1][0]).r[4],int(scenario!=0))
            expected_party=bytearray(originals[0]);expected_summary=bytearray(originals[1])
            if scenario not in (0,1):
                first=min(len(data),12)
                if scenario==3:first=0 if overrides[4]==MASK else min(first,overrides[4])
                expected_summary[:first]=data[:first]
                tail=data[first:first+3];expected_party[:len(tail)]=tail
            self.assertEqual(results[1][1:3],(bytes(expected_party),bytes(expected_summary)))

    def configure_actor_heap(self,fail_after,snapshot=0,overrides=()):
        self.lib.test_configure_heap(C.c_uint32(fail_after))
        C.c_uint32.in_dll(self.lib,'test_allocation_stride').value=128
        C.c_uint32.in_dll(self.lib,'test_allocation_snapshot_address').value=snapshot
        enabled=(C.c_uint32*64).in_dll(self.lib,'test_allocation_override')
        values=(C.c_uint32*64).in_dll(self.lib,'test_allocation_returns')
        for index,value in enumerate(overrides):enabled[index]=1;values[index]=value

    def configure_archive(self,files,groups,overrides=()):
        self.lib.test_configure_archive()
        images=(ArchiveFile*16).in_dll(self.lib,'test_archive_files')
        for i,(name,data) in enumerate(files):
            images[i].name[:len(name)+1]=name+b'\0';images[i].length=len(data);images[i].linked=1
            images[i].data[:len(data)]=data
        counts=(C.c_uint32*8).in_dll(self.lib,'test_archive_group_counts')
        records=(C.c_ubyte*(8*8*544)).in_dll(self.lib,'test_archive_records')
        for group,names in enumerate(groups):
            counts[group]=len(names)
            for index,name in enumerate(names):
                record=bytearray(544);record[18:18+len(name)+1]=name+b'\0'
                start=(group*8+index)*544;records[start:start+544]=record
        enabled=(C.c_uint32*512).in_dll(self.lib,'test_archive_override')
        values=(C.c_uint32*512).in_dll(self.lib,'test_archive_returns')
        for index,value in overrides:enabled[index]=1;values[index]=value

    def test_script_attribute_and_branch_batch(self):
        rng=random.Random(0x11bc812cda);code=0x02820000;variables=0x02840000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for offset in SCRIPT_BATCH:
            with self.subTest(offset=hex(offset)):
                for trial in range(500):
                    base=4*rng.randrange(16);game=bytearray(initial);game[:0xa00]=rng.randbytes(0xa00)
                    def put(address,data):
                        at=address-0x02716350;game[at:at+len(data)]=data
                    quit=rng.choice([0,0,0,7,255]);put(0x0271675c,bytes([quit]))
                    position=rng.choice([0,65525,65529,65530,65531,65532,65533,65534,65535,rng.randrange(65536)])
                    put(0x02716b44,struct.pack('<H',position));put(0x02716b48,struct.pack('<I',code))
                    put(0x02716b54,struct.pack('<I',variables))
                    data=[];identities=[trial%5,(trial//5)%5,(trial//25)%5]
                    for slot in range(4):
                        stats=0x02850000+slot*0x200;aux=stats+0x100
                        block=bytearray(rng.randbytes(32))
                        for field in (6,8,10,12,14,16):struct.pack_into('<H',block,field,rng.choice([0,1,99,999,1000,65535,rng.randrange(65536)]))
                        data.extend([(stats,bytes(block)),(aux,rng.randbytes(16))])
                        if slot<3:
                            put(0x027168ed+40*slot,bytes([identities[slot]]))
                            put(0x02716904+40*slot,struct.pack('<II',stats,aux))
                    identity=rng.choice([0,1,2,3,4,5,255]);attribute=trial%32
                    word=rng.choice([0,1,99,100,101,999,1000,65535,rng.randrange(65536)])
                    below=rng.randrange(65536);above=rng.randrange(65536)
                    bytecode=bytearray(rng.randbytes(65580))
                    def operand(at,value,n):
                        at&=65535;bytecode[at:at+n]=value.to_bytes(n,'little')
                    operand(position+1,identity,2);operand(position+3,attribute,2)
                    operand(position+5,word,2);operand(position+7,below,2);operand(position+9,above,2)
                    values=bytearray(rng.randbytes(256));prefix=b'0123456789abcdefghij'[:trial%21]
                    if offset==0x11a44:
                        identity=(0,1,2,40,41)[trial%5];operand(position+1,identity,2)
                        pointer=0 if trial%4==0 else data[6][0]
                        put(0x02716964+4*(identity-1),struct.pack('<I',pointer))
                    if offset==0x11ad4:operand(position+3,word,2)
                    if offset==0x11eb0:
                        operand(position+1,rng.choice([0,1,500,999,1000,65535]),2);operand(position+3,below,2)
                    if offset==0x11f26:
                        values[identity]=(attribute+(-1,0,1)[trial%3])&255
                        operand(position+5,below,2);operand(position+7,above,2)
                    if offset==0x12b0a:operand(position+1,int.from_bytes(prefix+b'\0','little'),len(prefix)+1)
                    c=self.random_context(rng);c.r[15]=base;c.r[0]=data[6][0];c.r[1]=data[7][0]
                    outputs=[];stack=rng.randbytes(256)
                    for method in (self.lib.test_run_oracle,self.lib.test_run):
                        self.write(base+0x02716350,bytes(game));self.write(code,bytes(bytecode));self.write(variables,bytes(values))
                        self.write(c.sp-128,stack)
                        for address,content in data:self.write(address,content)
                        ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                        self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base])
                        self.assertEqual(ctx.sp,c.sp+4)
                        self.assertEqual(self.read(c.sp,128),stack[128:])
                        outputs.append((self.read(base+0x02716350,8060),tuple(self.read(a,len(b)) for a,b in data),self.read(variables,256)))
                    for region,(left,right) in enumerate(zip(*outputs)):
                        if isinstance(left,bytes):self.assertTrue(left==right,(hex(offset),trial,region,[(i,a,b) for i,(a,b) in enumerate(zip(left,right)) if a!=b][:8]))
                        else:self.assertEqual(left,right,(hex(offset),trial,region))
                    if offset==0x11f26:
                        expected=below if values[identity]<attribute else above if values[identity]>attribute else (position+9)&65535
                        self.assertEqual(int.from_bytes(outputs[1][0][0x7f4:0x7f6],'little'),expected)
                    if offset==0x12b0a:
                        expected=(prefix+b'\0')[:10]+b'\0'+(prefix+b'\0')[11:] if len(prefix)>=10 else prefix+b'\0'
                        self.assertEqual(outputs[1][0][0x430:0x430+len(expected)],expected)

    def test_battle_stat_and_inventory_batch(self):
        rng=random.Random(0xb6acb91c);initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        offsets=(0x10dc,0x251a,0x2fc2,0x4ff6,0xb6ac,0xb76c,0xb91c,0xabac)
        for offset in offsets:
            with self.subTest(offset=hex(offset)):
                for trial in range(500):
                    base=4*rng.randrange(16);game=bytearray(initial);game[:0xa00]=rng.randbytes(0xa00)
                    def put(address,data):
                        at=address-0x02716350;game[at:at+len(data)]=data
                    put(0x0271675c,bytes([rng.choice([0]*7+[7])]))
                    blocks=[]
                    for slot in range(3):
                        stats=0x02810000+slot*0x100;action=0x02811000+slot*0x100
                        if offset==0x2fc2 and trial%5==0:action=0x02811000
                        block=bytearray(rng.randbytes(32))
                        for field in (6,8,10,12,14,16):struct.pack_into('<H',block,field,rng.choice([0,1,99,999,1000,65535]))
                        blocks.extend([(stats,bytes(block)),(action,rng.randbytes(40))])
                        put(0x027168ed+40*slot,bytes([rng.choice([0,1,7])]))
                        put(0x02716904+40*slot,struct.pack('<I',stats));put(0x027163c8+4*slot,struct.pack('<I',action))
                        put(0x027164b0+7*slot,bytes(rng.choice([0,1,254,255]) for _ in range(7)))
                        if trial%2==0:put(0x027164b0+7*slot+4,b'\xff\xff\xff')
                    text=bytes(rng.randrange(1,20) for _ in range(trial%9))+b'\0'
                    put(0x027164a8,text.ljust(9,b'\0'))
                    request=0x02812000
                    target=170 if trial%4==0 else trial%3
                    descriptor=bytes([trial%3,target,trial%256,trial*3%256,trial%256])+rng.randbytes(260)
                    blocks.append((request,descriptor));put(0x027163d4,struct.pack('<I',request))
                    changes=0x02813000;combined=rng.randbytes(160);blocks.append((changes,combined))
                    # Include exact source/destination aliasing and shifted overlap.
                    left=changes+32;right=changes+64;out=changes+rng.choice([31,32,33,63,64,65,96])
                    inventory=0x02814000;items=bytearray(rng.randbytes(768));count=(0,1,2,99,255)[trial%5]
                    kind=rng.randrange(4);code=rng.randrange(7)
                    if count and trial%2==0:items[3*(trial%count):3*(trial%count)+2]=bytes([kind,code])
                    blocks.append((inventory,bytes(items)));active=trial%3
                    put(0x02716b35,bytes([active,count]));put(0x02716910+40*active,struct.pack('<I',inventory))
                    c=self.random_context(rng);c.r[15]=base;c.r[11]=changes+112
                    if offset==0x4ff6:c.r[6]=request
                    elif offset==0xb6ac:c.r[6:10]=(trial%12|0x123400,rng.randrange(256)|0xabcd00,changes+32,trial%3|0x987600)
                    elif offset==0xb76c:c.r[6:9]=(changes+32,rng.randrange(256)|0xabcd00,trial%3|0x987600)
                    elif offset==0xb91c:c.r[6:10]=(left,right,out,(ord('+') if trial%2==0 else ord('-'))|0x987600)
                    elif offset==0xabac:c.r[6:8]=(kind|0x123400,code|0xabcd00)
                    stack=rng.randbytes(256);outputs=[]
                    for method in (self.lib.test_run_oracle,self.lib.test_run):
                        self.write(base+0x02716350,bytes(game));self.write(c.sp-128,stack)
                        for address,content in blocks:self.write(address,content)
                        ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                        self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4)
                        self.assertEqual(self.read(c.sp,128),stack[128:])
                        outputs.append((ctx.r[4] if offset==0xabac else None,self.read(base+0x02716350,8060),tuple(self.read(a,len(b)) for a,b in blocks)))
                    for region,(a,b) in enumerate(zip(*outputs)):
                        if isinstance(a,bytes):self.assertTrue(a==b,(hex(offset),trial,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:8]))
                        else:self.assertEqual(a,b,(hex(offset),trial,region))
                    if offset==0xabac:
                        expected=next((i for i in range(count) if items[3*i:3*i+2]==bytes([kind,code])),255)
                        self.assertEqual(outputs[1][0],expected)

    def test_attribute_jump_table_entry_contracts(self):
        from tools.restore_c import SEMANTIC_SWITCH_TABLES
        raw=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes();rng=random.Random(0x17eec)
        for owner in (0x02711bc8,0x02712bb2,0x02712cda,0x0270b6ac):
            table,count=SEMANTIC_SWITCH_TABLES[owner]
            entries=struct.unpack_from('<'+'I'*count,raw,0x248+table-BASE)
            for entry in entries:
                for trial in range(30):
                    base=4*rng.randrange(16);c=self.random_context(rng);c.r[15]=base
                    stats=0x02810000;aux=0x02811000;contents=rng.randbytes(64);other=rng.randbytes(32)
                    c.r[0]=stats;c.r[1]=aux;c.r[5]=rng.randrange(65536);c.r[6]=rng.randrange(65536);c.r[7]=rng.randrange(65536)
                    c.r[8]=stats;c.r[9]=rng.randrange(3);c.r[10]=stats+32;c.r[11]=stats+40
                    if owner==0x0270b6ac:c.r[5]=trial%2
                    frame=rng.randbytes(128);globals=rng.randbytes(8060);outputs=[]
                    for method in (self.lib.test_run_oracle_entry,self.lib.test_run_entry):
                        self.write(base+0x02716350,globals);self.write(stats,contents);self.write(aux,other);self.write(c.sp,frame)
                        ctx=Context.from_buffer_copy(c);method(C.byref(ctx),owner,entry)
                        outputs.append((tuple(ctx.r[:4]),ctx.r[15],ctx.sp,self.read(base+0x02716350,8060),self.read(stats,64),self.read(aux,32),self.read(c.sp,128)))
                    self.assertEqual(*outputs,(hex(owner),hex(entry),trial))

    def test_graphics_services_batch(self):
        rng=random.Random(0x13666143c40);arena=0x02810000;table=0x02880000;heap=0x028a0000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        entries=(0x13666,0x136d0,0x13742,0x137a4,0x137ca,0x13a2a,0x13ac4,0x13b5a,
            0x13bcc,0x13c40,0x13e64,0x141d6,0x14246,0x142b6,0x14318,0x14548,0x1459c)
        for offset in entries:
            for trial in range(500):
                base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base;game=bytearray(initial);data=bytearray(rng.randbytes(0x20000))
                game[0x40c]=rng.choice([0,0,0,7]);struct.pack_into('<I',game,0x34,table);struct.pack_into('<I',game,0x38,table+0x800)
                struct.pack_into('<II',game,0xa24,0x5678,0x1234)
                stack=bytearray(rng.randbytes(1536));pixels=arena+4096;frame=rng.choice([0,arena+0x11000]);text=arena+1024
                coordinates=[rng.choice([0,1,7,15,31,239,65535,rng.getrandbits(32)]) for _ in range(4)]
                c.r[6:10]=coordinates;struct.pack_into('<III',stack,1028,pixels,frame,rng.getrandbits(32))
                data[1024:1280]=bytes(256)
                if offset in (0x136d0,0x13742):
                    content=rng.choice([b'',b'abc',b'\xb8\xb4\xc4\xa7\xbc\xc7',b'A\xb8\xb4B'])+b'\0'
                    data[1024:1024+len(content)]=content;c.r[8]=text
                elif offset==0x13666:c.r[8]=rng.getrandbits(32)
                elif offset==0x1459c:
                    content=b''.join(rng.choice([b'A',b' ',b'\xb8\xb4']) for _ in range(rng.randrange(64)))+b'\0'
                    data[1024:1024+len(content)]=content;c.r[8]=text
                    c.r[6]=rng.choice([0,39,40,191,192,199,200,201,65535])|0x12340000;c.r[7]=rng.choice([0,159,160,161,65535])|0x23450000
                elif offset in (0x13c40,0x14318):
                    x=rng.getrandbits(32);y=rng.getrandbits(32)
                    width=rng.choice([0,1,2,4,7,16,0xffffffff,0x80000000]);height=rng.choice([0,1,2,16,0xffffffff])
                    c.r[7]=x;c.r[8]=y;c.r[9]=width if offset==0x13c40 else (x+width-1)&MASK
                    fourth=height if offset==0x13c40 else (y+height-1)&MASK
                    struct.pack_into('<III',stack,1028,fourth,pixels,frame)
                elif offset==0x13e64:
                    x=rng.getrandbits(32);y=rng.getrandbits(32);width=rng.randrange(17);height=rng.randrange(17)
                    c.r[6]=0x5678;c.r[8]=x;c.r[9]=y;struct.pack_into('<II',stack,1028,(x+width-1)&MASK,(y+height-1)&MASK)
                elif offset==0x142b6:
                    c.r[6]=arena+4096;c.r[7]=rng.choice([0,arena+0x11000,arena+4097,arena+4095])
                elif offset==0x13ac4:struct.pack_into('<I',stack,1028,rng.choice([0,1,15,65535,32768,rng.getrandbits(32)]))
                elif offset==0x14246:struct.pack_into('<II',stack,1028,rng.getrandbits(32),rng.getrandbits(32))
                heap_data=rng.randbytes(2048);change_dc=trial%2;outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.lib.test_configure_graphics();self.lib.test_configure_heap(0 if trial%7==0 else 64)
                    C.c_uint32.in_dll(self.lib,'test_graphics_change_dc').value=change_dc
                    C.c_uint32.in_dll(self.lib,'test_graphics_dc_address').value=BASE+base+0x16d78
                    self.write(table,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)))
                    self.write(table+0x800,struct.pack('<II',0x02100000,0x02100004))
                    self.write(BASE+base+0x16350,bytes(game));self.write(arena,bytes(data));self.write(heap,heap_data);self.write(c.sp-1024,bytes(stack))
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                    self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base],(hex(offset),trial));self.assertEqual(ctx.sp,c.sp+4)
                    self.assertEqual(self.read(c.sp,512),bytes(stack[1024:]))
                    count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value
                    trace=tuple((C.c_uint32*(count*12)).in_dll(self.lib,'test_graphics_log'))
                    payload=bytes((C.c_ubyte*(count*64)).in_dll(self.lib,'test_graphics_data'))
                    allocations=C.c_uint32.in_dll(self.lib,'test_allocation_count').value;frees=C.c_uint32.in_dll(self.lib,'test_free_count').value
                    sizes=tuple((C.c_uint32*64).in_dll(self.lib,'test_allocation_sizes'))[:allocations]
                    free_log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_free_log');released=tuple(free_log[24*i+7] for i in range(frees))
                    outputs.append((trace,payload,self.read(BASE+base+0x16350,8060),self.read(arena,0x20000),self.read(heap,2048),sizes,released))
                for region,(a,b) in enumerate(zip(*outputs)):
                    if a!=b:self.fail((hex(offset),trial,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:16]))

    def test_graphics_bit_and_size_batch(self):
        rng=random.Random(0x144b61456a);arena=0x02810000
        for offset in (0x144b6,0x144d0,0x1456a):
            for trial in range(2000):
                c=self.random_context(rng);data=rng.randbytes(256);stack=rng.randbytes(768)
                if offset==0x144b6:c.r[6:8]=(arena,rng.getrandbits(32))
                elif offset==0x144d0:c.r[6:9]=(rng.getrandbits(32),rng.choice([arena,c.sp-20,c.sp-19,c.sp+4]),rng.choice([0,1,2,7,8,9,31,32,33,63,64,127,128,255])|0x123400)
                outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.write(arena,data);self.write(c.sp-640,stack);ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                    self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[c.r[15]]);self.assertEqual(ctx.sp,c.sp+4)
                    outputs.append((ctx.r[4],self.read(arena,256),self.read(c.sp,128)))
                self.assertEqual(*outputs,(hex(offset),trial))

    def test_graphics_explicit_operations(self):
        rng=random.Random(0x13742143c40);arena=0x02810000;table=0x02880000;base=28
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        def prepare():
            game=bytearray(initial);struct.pack_into('<I',game,0x34,table);struct.pack_into('<II',game,0xa24,0x5678,0x1234)
            self.write(BASE+base+0x16350,bytes(game));self.write(table,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)))
            self.lib.test_configure_graphics()
        def trace():
            count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;log=(C.c_uint32*(count*12)).in_dll(self.lib,'test_graphics_log')
            return [(log[12*i],tuple(log[12*i+2:12*i+2+log[12*i+1]])) for i in range(count)]
        for method in (self.lib.test_run_oracle,self.lib.test_run):
            prepare();c=self.random_context(rng);c.r[15]=base;c.r[6:9]=(10,20,arena);self.write(arena,b'Test\0');method(C.byref(c),BASE+0x13742)
            self.assertEqual(trace(),[(0x74,(1,)),(0x4f0,(0x1234,10,20,arena,MASK)),(0x74,(0,)),(0x4f0,(0x1234,10,20,arena,MASK))])
            prepare();c=self.random_context(rng);c.r[15]=base;c.r[6:10]=(1,2,9,5);self.write(c.sp+4,struct.pack('<I',65535));method(C.byref(c),BASE+0x13ac4)
            self.assertEqual(trace(),[(0x74,(1,)),(0x35c,(0x1234,MASK)),(0x40c,(0x1234,1,2,9,4)),(0x74,(0,)),(0x35c,(0x1234,MASK)),(0x40c,(0x1234,1,2,9,4))])
            prepare();c=self.random_context(rng);c.r[15]=base;c.r[7:10]=(10,20,7);self.write(c.sp+4,struct.pack('<III',3,arena,0));method(C.byref(c),BASE+0x13c40)
            self.assertEqual(trace(),[(0x74,(1,)),(0x5a4,(0x1234,10,20,7,3,arena,1)),(0x5a4,(0x1234,10,20,7,3,arena+6,2)),(0x74,(0,)),(0x5a4,(0x1234,10,20,7,3,arena,1)),(0x5a4,(0x1234,10,20,7,3,arena+6,2))])
            prepare();c=self.random_context(rng);c.r[15]=base;c.r[7:10]=(10,20,16);self.write(c.sp+4,struct.pack('<III',22,arena,0));method(C.byref(c),BASE+0x14318)
            self.assertEqual(trace(),[(0x74,(1,)),(0x5a4,(0x1234,10,20,7,3,arena,1)),(0x5a4,(0x1234,10,20,7,3,arena+6,2)),(0x74,(1,)),(0x5a4,(0x1234,10,20,7,3,arena,1)),(0x5a4,(0x1234,10,20,7,3,arena+6,2)),(0xe0,(0x5678,0,0))])
            prepare();c=self.random_context(rng);c.r[6:8]=(arena,1);self.write(arena,b'\x81');method(C.byref(c),BASE+0x144b6)
            self.assertEqual((c.r[4],self.read(arena,1)),(128,b'\x03'))
            c=self.random_context(rng);c.r[6:9]=(0xa5,arena,8);self.write(arena,b'\x3c');method(C.byref(c),BASE+0x144d0)
            self.assertEqual((c.r[4],self.read(arena,1)),(0x3c,b'\xa5'))

    def test_menu_frame_graphics_integration(self):
        rng=random.Random(0x05ce4);arena=0x02810000;backup=arena+20000;resource=0x02850000;table=0x02880000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        # Two menu entries and two embedded image records, with no timer wait.
        menu=bytes([5,1,2,2,0,1])+bytes([0,0,1,1,0, 0,16,1,1,1])
        for encoding in (3,4):
            images=b''.join(bytes([0,0,64,16,1,encoding])+rng.randbytes(256*(encoding-2)) for _ in range(2))
            blob,_=resource_fixture({(5,1,250):menu+images,(15,0,0):b'fixture'})
            for flags in (0,2):
                outputs=[]
                for oracle in (1,0):
                    self.lib.test_configure_graphics();self.lib.test_configure_heap(MASK);C.c_uint32.in_dll(self.lib,'test_allocation_stride').value=1024
                    C.c_uint32.in_dll(self.lib,'test_graphics_rasterize').value=1
                    game=bytearray(initial);game[0x40c]=0;struct.pack_into('<I',game,0x34,table);struct.pack_into('<I',game,0x38,0x02878000)
                    struct.pack_into('<I',game,0x410,arena);struct.pack_into('<I',game,0x46c,backup);struct.pack_into('<I',game,0x470,resource)
                    struct.pack_into('<II',game,0xa24,0x5678,0x1234)
                    self.write(BASE+0x16350,bytes(game));self.write(arena,bytes(40000));self.write(resource,blob);self.write(0x028a0000,bytes(8192))
                    self.write(0x02878000,struct.pack('<II',0x02100000,0x02100004))
                    self.write(table,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)))
                    c=self.random_context(rng);c.r[15]=0;c.r[6:10]=(1,250,flags,40);self.write(c.sp+4,struct.pack('<I',32))
                    try:self.lib.test_run_menu_frame(C.byref(c),oracle)
                    except OSError as error:self.fail((encoding,flags,oracle,hex(C.c_uint32.in_dll(self.lib,'fumu_last_fault').value),str(error)))
                    count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value
                    trace=tuple((C.c_uint32*(count*12)).in_dll(self.lib,'test_graphics_log'))
                    outputs.append((trace,self.read(arena,19200)))
                self.assertEqual(outputs[0],outputs[1],(encoding,flags))

    def test_resource_image_drawing_batch(self):
        rng=random.Random(0x10872109e934);arena=0x02810000;resource=0x02850000;table=0x02880000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for offset in (0x10872,0x1092e,0x107c6,0xe934):
            for trial in range(750):
                base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base;game=bytearray(initial);data=rng.randbytes(0x2000)
                struct.pack_into('<I',game,0x34,table);struct.pack_into('<II',game,0xa24,0x5678,0x1234)
                struct.pack_into('<I',game,0x470,resource);struct.pack_into('<I',game,0x410,rng.choice([0,arena+4096]))
                game[0x40c]=rng.choice([0]*11+[7]);game[0x594:0x596]=bytes([rng.randrange(256),rng.randrange(256)])
                key=(trial%11+1,trial%7+1,trial%13+1);payload=bytearray(rng.randbytes(6+65535+64))
                payload[2:6]=bytes([rng.choice([0,1,3,4,5,7,16,255]),rng.choice([0,1,3,7,16,255]),rng.choice([0,1,2,10,255]),rng.choice([0,1,2,3,4,5,255])])
                frame=rng.choice([0,1,2,9,10,255]);x=rng.choice([0,1,239,250,255]);y=rng.choice([0,1,159,250,255]);stack=bytearray(rng.randbytes(1024))
                if offset==0x107c6:
                    key=(11,2,5);payload[2:6]=bytes([5,7,10,rng.choice([2,4])]);c.r[6:10]=(x|0x123400,y|0x234500,rng.choice([0,1,9,10,99,100,150,MASK,rng.getrandbits(32)]),rng.choice([0,1,255])|0x345600)
                elif offset in (0x10872,0x1092e):
                    c.r[6:10]=(*[part|0x123400 for part in key],frame|0x234500);struct.pack_into('<II',stack,772,x|0x345600,y|0x456700)
                records={(15,0,0):b'fixture'}
                if offset==0xe934 or trial%11!=1:records[key]=bytes(payload)
                blob,positions=resource_fixture(records)
                if offset==0xe934:
                    slot=trial%3;game[0x7e5]=slot;game[0x59d+40*slot]=rng.choice([0,1,7]);game[0x59e+40*slot]=rng.choice([0,1,2,255]);game[0x59f+40*slot]=rng.choice([0,1,2,3,255])
                    struct.pack_into('<I',game,0x5a8+40*slot,positions[key])
                outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.lib.test_configure_graphics();self.write(table,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)))
                    self.write(BASE+base+0x16350,bytes(game));self.write(arena,data);self.write(resource,blob);self.write(c.sp-768,bytes(stack))
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                    self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4);self.assertEqual(self.read(c.sp,256),bytes(stack[768:]))
                    count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value
                    trace=tuple((C.c_uint32*(count*12)).in_dll(self.lib,'test_graphics_log'));captured=bytes((C.c_ubyte*(count*64)).in_dll(self.lib,'test_graphics_data'))
                    outputs.append((ctx.r[4] if offset==0x107c6 else 0,trace,captured,self.read(BASE+base+0x16350,8060),self.read(arena,0x2000)))
                for region,(a,b) in enumerate(zip(*outputs)):
                    if a!=b:self.fail((hex(offset),trial,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:16]) if isinstance(a,(tuple,bytes)) else (hex(offset),trial,region,a,b))

    def test_scene_drawing_batch(self):
        rng=random.Random(0x10c1054623baa);arena=0x02810000;actors=0x02820000;stats=0x02828000;actions=0x0282a000
        resource=0x02840000;table=0x02a80000;origin=0x0282f000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        offsets=(0x10c10,0x10d10,0x10be0,0xea60,0xf002,0xefc6,0xea92,0xf174,0xf12e,0x5764,0x5788,0x14ba,0x7c8,0x3baa,0x5462,0x5360)
        for offset in offsets:
            for trial in range(400):
                base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base;stack=rng.randbytes(1536)
                game=bytearray(rng.randbytes(0x4000));game[:8060]=initial;game[0x40c]=rng.choice([0]*15+[7])
                if offset in (0x3baa,0x5360):game[0x40c]=0
                game[0x588:0x58a]=bytes(rng.choice([(0,0),(7,2),(128,255),(255,128),(127,127)]))
                game[0x594:0x596]=bytes([rng.choice([0,1,4,5,16,255]),rng.choice([0,1,7,16,255])])
                game[0x6b4:0x6b4+300]=rng.randbytes(300);game[0x7e5]=trial%3
                struct.pack_into('<I',game,0x34,table);struct.pack_into('<II',game,0x410,arena,0)
                struct.pack_into('<I',game,0x470,resource);struct.pack_into('<I',game,0x474,arena+32768)
                struct.pack_into('<II',game,0xa24,0x5678,0x1234)
                payload=bytearray(rng.randbytes(131200));payload[2:6]=bytes([rng.choice([0,1,4,5,7,16,31,64,255]),rng.choice([0,1,11,16,32,255]),12,rng.choice([0,1,2,3,4,5,255])])
                records={(8,1,1):bytes(payload),(15,0,0):b'fixture'}
                for key,width,height,count in [((11,2,4),7,11,12),((11,2,5),5,7,10),((11,2,8),5,11,2),((11,2,11),160,128,1),((11,2,12),8,8,5),((11,2,17),48,12,1),((11,4,3),160,96,1)]:
                    encoding=rng.choice([3,4]);records[key]=bytes([key[1],key[2],width,height,count,encoding])+rng.randbytes(((width+3)//4)*height*count*(encoding-2)+64)
                for identity in range(1,4):
                    records[(11,1,identity)]=bytes([1,identity,16,16,1,3])+rng.randbytes(128)
                    records[(11,3,identity)]=bytes([3,identity,16,32,12,4])+rng.randbytes(3072+64)
                blob,positions=resource_fixture(records);sprite_offset=positions[(8,1,1)]
                struct.pack_into('<I',game,0x598,sprite_offset)
                data=bytearray(rng.randbytes(0x10000));actor_data=bytearray(rng.randbytes(0x10000))
                for slot in range(3):
                    game[0x59d+40*slot]=rng.choice([0,slot+1]);game[0x59e+40*slot]=rng.choice([0,1,2,255]);game[0x59f+40*slot]=rng.choice([0,1,2,3,255])
                    struct.pack_into('<I',game,0x5a8+40*slot,sprite_offset);struct.pack_into('<I',game,0x5b4+40*slot,stats+64*slot)
                    struct.pack_into('<I',game,0x78+4*slot,actions+32*slot)
                    game[0x89+56*slot]=rng.choice([0,1]);struct.pack_into('<I',game,0xb8+56*slot,sprite_offset)
                    struct.pack_into('<I',actor_data,0xa000+32*slot+0,0);actor_data[0xa002+32*slot]=rng.choice([0,1,10,11])
                selected=rng.choice([0,1,2,39,40,255]);npc_slots=set([selected])
                if offset==0xea60:npc_slots.update(rng.sample(range(40),8))
                for slot in range(40):struct.pack_into('<I',game,0x614+4*slot,0)
                for slot in npc_slots:
                    address=actors+64*slot;struct.pack_into('<I',game,0x614+4*slot,address)
                    relative=rng.choice([(0,0),(7,4),(7,6),(14,10),(15,11),(255,255),(8,3),(-1,2)])
                    actor_data[64*slot:64*slot+7]=bytes([rng.choice([1,2,4]),1,rng.choice([0,1,2,255]),rng.choice([0,1,2,3,255]),0,(game[0x588]+relative[0])&255,(game[0x589]+relative[1])&255])
                    struct.pack_into('<I',actor_data,64*slot+24,sprite_offset)
                if offset in (0x10c10,0x10d10,0x10be0,0xea92):c.r[6]=selected|0x345600
                elif offset in (0xf002,0xefc6):c.r[6:8]=(rng.choice([0,7,14,15,255])|0x123400,rng.choice([0,4,6,9,10,11,255])|0x234500)
                elif offset in (0x5764,0x5788):
                    c.r[6:10]=(11|0x123400,2|0x234500,4|0x345600,rng.choice([0,1,11,12,255])|0x456700)
                    stack=bytearray(stack);struct.pack_into('<II',stack,1284,rng.choice([0,10,215,255])|0x123400,rng.choice([0,20,223,255])|0x234500)
                elif offset==0x14ba:c.r[6:9]=[rng.getrandbits(32) for _ in range(3)]
                elif offset==0x7c8:c.r[6:8]=(trial%3|0x123400,rng.choice([0,1,2,255])|0x234500)
                elif offset==0x3baa:c.r[6]=trial%3|0x123400
                elif offset==0x5462:c.r[6:8]=(rng.getrandbits(32),rng.getrandbits(32))
                elif offset==0x5360:c.r[6:9]=(rng.choice([0,1,2,3,255])|0x123400,rng.getrandbits(32),origin)
                outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.lib.test_configure_graphics();self.write(table,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)))
                    self.write(BASE+base+0x16350,bytes(game));self.write(arena,bytes(data));self.write(actors,bytes(actor_data));self.write(resource,blob);self.write(c.sp-1280,bytes(stack))
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                    self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base],(hex(offset),trial));self.assertEqual(ctx.sp,c.sp+4)
                    self.assertEqual(self.read(c.sp,256),bytes(stack[1280:]),(hex(offset),trial,'caller stack'))
                    count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value
                    trace=tuple((C.c_uint32*(count*12)).in_dll(self.lib,'test_graphics_log'));captured=bytes((C.c_ubyte*(count*64)).in_dll(self.lib,'test_graphics_data'))
                    outputs.append((trace,captured,self.read(BASE+base+0x16350,len(game)),self.read(arena,len(data)),self.read(actors,len(actor_data))))
                for region,(a,b) in enumerate(zip(*outputs)):
                    if a!=b:
                        detail=[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:16]
                        if region==0:
                            detail+=[('font',resource+positions[(11,2,5)]+6,records[(11,2,5)][5]),('stats',actor_data[0x8000+64*(trial%3):0x801a+64*(trial%3)].hex())]
                            detail+=[(name,[tuple(trace[i:i+9]) for i in range(0,min(len(trace),12*28),12)]) for name,trace in [('old',a),('new',b)]]
                        self.fail((hex(offset),trial,region,detail))

    def test_scene_explicit_npc_and_tile_rules(self):
        rng=random.Random(0x10d100f174);frame=0x02810000;actors=0x02820000;resource=0x02840000;image=resource+0x4000;table=0x02a80000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        def prepare(width,height,encoding):
            game=bytearray(initial);game[0x40c]=0;game[0x588:0x58a]=b'\0\0';game[0x594:0x596]=bytes([16,16]);game[0x7e5]=0;game[0x59d:0x5a0]=bytes([0,1,0])
            struct.pack_into('<I',game,0x34,table);struct.pack_into('<I',game,0x410,frame);struct.pack_into('<I',game,0x470,resource)
            struct.pack_into('<I',game,0x474,frame+32768);struct.pack_into('<I',game,0x598,0x4000);struct.pack_into('<I',game,0x5a8,0x4000);struct.pack_into('<I',game,0x614,actors)
            struct.pack_into('<II',game,0xa24,0x5678,0x1234)
            self.write(BASE+0x16350,bytes(game));self.write(actors,bytes([4,1,1,0,0,2,0])+bytes(17)+struct.pack('<I',0x4000)+bytes(36))
            self.write(resource,bytes(0x20000));self.write(image,bytes([8,1,width,height,12,encoding])+bytes(65536));self.write(frame,b'\xff'*19200);self.write(frame+32768,bytes(19200))
            self.write(table,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.lib.test_configure_graphics()
        def run(method,offset,*args):
            c=self.random_context(rng);c.r[15]=0;c.r[6:6+len(args)]=args;method(C.byref(c),BASE+offset)
            count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;log=(C.c_uint32*(count*12)).in_dll(self.lib,'test_graphics_log')
            return [(log[12*i],tuple(log[12*i+2:12*i+2+log[12*i+1]])) for i in range(count)]
        for method in (self.lib.test_run_oracle,self.lib.test_run):
            prepare(8,32,4);trace=run(method,0x10d10,0)
            self.assertEqual(trace,[(0x5a0,(32,0,8,16,image+70,frame,1)),(0x5a0,(32,0,8,16,image+102,frame,2))])
            prepare(8,32,4);self.write(actors+6,b'\x0a');trace=run(method,0x10d10,0)
            self.assertEqual(trace,[(0x5a0,(32,144,8,16,image+6,frame,1)),(0x5a0,(32,144,8,16,image+38,frame,2))])
            prepare(32,32,4);self.write(BASE+0x168d8,b'\xff\xff');self.write(actors+5,bytes([6,3]));self.write(BASE+0x168ed,b'\x01');trace=run(method,0x10c10,0)
            self.assertEqual(trace,[(0x5a0,(112,48,32,32,image+6,frame,1)),(0x5a0,(112,48,32,32,image+262,frame,2)),
                                   (0x5a0,(112,64,32,32,image+6,frame,1)),(0x5a0,(112,64,32,32,image+262,frame,2))])
            prepare(16,16,3);self.write(BASE+0x1675c,b'\x07');self.write(BASE+0x16a04,b'\x80');trace=run(method,0xf002,0,0)
            self.assertEqual(trace,[(0x5a0,(0,0,16,16,image+8198,frame,0))])
            prepare(16,16,3);self.write(BASE+0x16a04,bytes(300));self.write(BASE+0x16a04,bytes([128,0,129,0]))
            self.write(image+6+8192,b'\x55'*64);self.write(image+6+64,b'\xaa'*64);C.c_uint32.in_dll(self.lib,'test_graphics_rasterize').value=1;trace=run(method,0xf174)
            self.assertEqual(trace,[(0x5a0,(0,0,16,16,image+8198,frame,0)),(0x5a0,(16,0,16,16,image+70,frame,0))])
            self.assertEqual(self.read(frame,8),b'\x55'*4+b'\xaa'*4);self.assertEqual(self.read(frame+32768,19200),self.read(frame,19200))
            self.assertEqual(self.read(BASE+0x16b40,1),b'\0')
            prepare(16,24,4);self.write(BASE+0x16408,struct.pack('<I',0x4000));self.write(BASE+0x17050,b'\x32');self.write(BASE+0x17054,b'\x28');trace=run(method,0x7c8,0,2)
            self.assertEqual(trace,[(0x5a0,(88,69,16,24,image+390,frame,1)),(0x5a0,(88,69,16,24,image+486,frame,2))])

    def test_scene_explicit_panel_and_border(self):
        rng=random.Random(0x3baa05360);frame=0x02810000;stats=0x02828000;origin=0x0282f000;resource=0x02840000;table=0x02a80000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        records={(15,0,0):b'fixture'}
        for key,width,height,count in [((11,1,1),16,16,1),((11,2,5),5,7,10),((11,2,8),5,11,2),((11,2,11),160,128,1),((11,2,12),8,8,5)]:
            records[key]=bytes([key[1],key[2],width,height,count,3])+bytes(((width+3)//4)*height*count)
        blob,positions=resource_fixture(records)
        def prepare():
            game=bytearray(initial);game[0x40c]=0;game[0x59d]=1;struct.pack_into('<I',game,0x5b4,stats)
            struct.pack_into('<I',game,0x34,table);struct.pack_into('<I',game,0x410,frame);struct.pack_into('<I',game,0x470,resource);struct.pack_into('<II',game,0xa24,0x5678,0x1234)
            struct.pack_into('<HHBB',game,0x50,0,0x8001,5,0);game[0x160:0x167]=bytes([255,6,7,8,9,10,11])
            game[0xcc8:0xcdc]=bytes(range(0,200,10));game[0xcdc:0xcf0]=bytes(20);game[0xcf0:0xcf4]=bytes([1,2,4,8])
            data=bytearray(26);data[1]=1;struct.pack_into('<H',data,8,150);struct.pack_into('<HH',data,14,32,999);data[22]=9;data[24]=7
            self.write(BASE+0x16350,bytes(game));self.write(stats,bytes(data));self.write(resource,blob);self.write(frame,bytes(19200));self.write(table,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.lib.test_configure_graphics()
        def run(method,offset,args):
            c=self.random_context(rng);c.r[15]=0;c.r[6:6+len(args)]=args;method(C.byref(c),BASE+offset)
            count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;log=(C.c_uint32*(count*12)).in_dll(self.lib,'test_graphics_log')
            return [(log[12*i],tuple(log[12*i+2:12*i+2+log[12*i+1]])) for i in range(count)]
        for method in (self.lib.test_run_oracle,self.lib.test_run):
            prepare();trace=run(method,0x3baa,(0,));font=resource+positions[(11,2,5)]+6;icons=resource+positions[(11,2,12)]+6
            numbers=[(args[0],(args[4]-font)//14) for op,args in trace if op==0x5a0 and font<=args[4]<font+140]
            self.assertEqual(numbers,[(50,1),(55,5),(60,0),(60,7),(70,3),(75,2),(80,9),(160,0),(170,6),(180,7),(200,9),(210,1),(215,0),(220,1),(225,1)])
            states=[(args[0],(args[4]-icons)//16) for op,args in trace if op==0x5a0 and icons<=args[4]<icons+80]
            self.assertEqual(states,[(90,4),(100,1),(110,0),(120,3),(130,2),(140,2),(150,2)])
            prepare();trace=run(method,0x5360,(1,2,origin));self.assertEqual(self.read(origin,2),bytes([111,73]))
            self.assertEqual([args for op,args in trace if op==0x38c],[(0x1234,109,70,130,78)]*2)
            self.assertEqual([args for op,args in trace if op==0x40c],[(0x1234,105,69,26,12)]*2)

    def test_resource_image_explicit_rules(self):
        rng=random.Random(0x1092e);arena=0x02810000;resource=0x02850000;table=0x02880000;base=28
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        image=bytes([8,1,7,3,10,4])+bytes(1024);digits=bytes([11,2,5,7,10,4])+bytes(1024)
        blob,positions=resource_fixture({(8,1,7):image,(11,2,5):digits})
        def prepare():
            game=bytearray(initial);game[0x40c]=0;struct.pack_into('<I',game,0x34,table);struct.pack_into('<II',game,0xa24,0x5678,0x1234)
            struct.pack_into('<I',game,0x470,resource);struct.pack_into('<I',game,0x410,arena+4096)
            self.write(BASE+base+0x16350,bytes(game));self.write(resource,blob);self.write(arena,bytes(8192));self.write(table,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.lib.test_configure_graphics()
        def trace():
            count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;log=(C.c_uint32*(count*12)).in_dll(self.lib,'test_graphics_log')
            return [(log[12*i],tuple(log[12*i+2:12*i+2+log[12*i+1]])) for i in range(count)]
        for method in (self.lib.test_run_oracle,self.lib.test_run):
            prepare();c=self.random_context(rng);c.r[15]=base;c.r[6:10]=(8,1,7,2);self.write(c.sp+4,struct.pack('<II',250,255));method(C.byref(c),BASE+0x10872)
            self.assertEqual(trace(),[])
            prepare();c=self.random_context(rng);c.r[15]=base;c.r[6:10]=(8,1,7,2);self.write(c.sp+4,struct.pack('<II',250,255));method(C.byref(c),BASE+0x1092e)
            pointer=resource+positions[(8,1,7)]+6+24
            self.assertEqual(trace(),[(0x5a0,(250,255,7,3,pointer,arena+4096,1)),(0x5a0,(250,255,7,3,pointer+6,arena+4096,2))])
            prepare();c=self.random_context(rng);c.r[15]=base;c.r[6:10]=(8,1,99,0);self.write(c.sp+4,bytes(8));method(C.byref(c),BASE+0x10872)
            self.assertEqual(trace(),[]);self.assertEqual(self.read(BASE+base+0x1675c,1),b'\0')
            prepare();c=self.random_context(rng);c.r[15]=base;c.r[6:10]=(10,20,150,1);method(C.byref(c),BASE+0x107c6)
            pointer=resource+positions[(11,2,5)]+6;expected=[]
            for x,digit in [(10,1),(15,5),(20,0)]:
                expected.extend([(0x5a0,(x,20,5,7,pointer+28*digit,arena+4096,1)),(0x5a0,(x,20,5,7,pointer+28*digit+14,arena+4096,2))])
            self.assertEqual(c.r[4],3);self.assertEqual(trace(),expected)
            for direction,frame_offset in [(2,60),(3,48)]:
                prepare();self.write(BASE+base+0x16b35,b'\0');self.write(BASE+base+0x168ed,bytes([1,2,direction]))
                self.write(BASE+base+0x168f8,struct.pack('<I',positions[(8,1,7)]));self.write(BASE+base+0x168e4,bytes([16,16]))
                c=self.random_context(rng);c.r[15]=base;method(C.byref(c),BASE+0xe934)
                pointer=resource+positions[(8,1,7)]+6+frame_offset
                self.assertEqual(trace(),[(0x5a0,(112,93,7,3,pointer,arena+4096,1)),(0x5a0,(112,93,7,3,pointer+6,arena+4096,2))])

    def test_world_loading_batch(self):
        rng=random.Random(0x103d2106f4);arena=0x02810000;resource=0x02850000;heap_address=0x028a0000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for offset in (0x103d2,0x106f4,0x100fc):
            for trial in range(750):
                base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base
                game=bytearray(initial);game[:0xa00]=rng.randbytes(0xa00);data=bytearray(rng.randbytes(4096))
                slot=trial%3 if offset==0x100fc else rng.choice([0,1,2,39,40]);kind=rng.choice([0,1,2,3,4,5,255]);identity=trial%17+1
                game[0x40c]=rng.choice([0]*11+[7]);struct.pack_into('<I',game,0x470,resource);struct.pack_into('<I',game,0x38,0x02878000)
                for i in range(41):struct.pack_into('<I',game,0x614+4*i,arena+64*i)
                for i in range(3):
                    for j,pointer in enumerate([arena+64*i,arena+512+64*i,arena+768+64*i,arena+1024+128*i]):
                        struct.pack_into('<I',game,0x59c+40*i+20+4*j,pointer)
                    struct.pack_into('<I',game,0xbc+56*i,heap_address+1024)
                records={(15,0,0):b'fixture'};raw=bytearray(rng.randbytes(58));raw[0]=rng.choice([1,2,3,4]);raw[2]=rng.choice([0,1,2,49,50,255]);raw[9]=raw[2]
                raw[22]=trial%11;raw[23]=0 if trial%7==0 else trial%13+1;raw[46]=raw[22];raw[47]=raw[23]
                if offset==0x106f4:
                    group=trial%8;code=trial%17;raw[2]=trial%11;raw[3]=rng.choice([0,65,255]);raw[16:18]=bytes([rng.randrange(256),rng.randrange(256)])
                    if trial%5!=1:records[(2,group,code)]=bytes(raw)
                    if trial%5!=2:records[(7,1,raw[2])]=rng.randbytes(16)
                    c.r[6:8]=(group|0x123400,code|0x234500)
                else:
                    actor=offset==0x100fc and kind==1;npc=offset==0x103d2 or kind in (2,4)
                    if trial%5!=1:records[(8,1 if actor else raw[0] if npc else 3,raw[22])]=rng.randbytes(16)
                    if raw[23] and trial%5!=2:records[(12,1,raw[23])]=rng.randbytes(3+2*raw[2])
                    if offset==0x103d2:
                        definition=arena+3072
                        if trial%11==0:definition=arena+64*slot+1
                        data[definition-arena:definition-arena+23]=raw[:23]
                        c.r[6:8]=(slot|0x123400,definition)
                    else:
                        if trial%7!=1:records[(3,kind,identity)]=bytes(raw)
                        c.r[6:9]=(slot|0x123400,kind|0x234500,identity|0x345600)
                blob,_=resource_fixture(records);stack=rng.randbytes(1024);heap=rng.randbytes(2048);outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.lib.test_configure_heap(0 if trial%9==0 else 64)
                    self.write(0x02878000,struct.pack('<II',0x02100000,0x02100004))
                    self.write(base+0x02716350,bytes(game));self.write(arena,bytes(data));self.write(resource,blob);self.write(heap_address,heap);self.write(c.sp-768,stack)
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                    self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4)
                    self.assertEqual(self.read(c.sp,256),stack[768:])
                    attempts=C.c_uint32.in_dll(self.lib,'test_allocation_count').value;sizes=(C.c_uint32*64).in_dll(self.lib,'test_allocation_sizes')
                    outputs.append((self.read(base+0x02716350,8060),self.read(arena,4096),self.read(heap_address,2048),attempts,tuple(sizes[:attempts])))
                for region,(a,b) in enumerate(zip(*outputs)):
                    if isinstance(a,bytes):
                        if a!=b:self.fail((hex(offset),trial,kind,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:12]))
                    else:self.assertEqual(a,b,(hex(offset),trial,kind,region))

    def test_world_and_item_chain_expected(self):
        rng=random.Random(0x100fc106f4);arena=0x02810000;resource=0x02850000;base=28
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        actor=bytearray(58);actor[0:2]=b'\x01\x05';actor[22]=7;actor[32]=1
        struct.pack_into('<6H',actor,38,150,150,100,100,35,32)
        npc=bytearray(23);npc[:9]=bytes([2,4,1,1,0,7,8,0,0]);npc[22]=9
        map_record=bytearray(18);map_record[2]=9;map_record[3:13]=b'HerbField\0';map_record[16:18]=bytes([24,15])
        item=bytearray(134);item[:6]=bytes([6,7,8,1,2,3]);struct.pack_into('<HH',item,18,1234,5678);struct.pack_into('<H',item,132,17)
        records={(2,2,3):bytes(map_record),(7,1,9):bytes([7,1,6,4,0,0]),(3,1,5):bytes(actor),(3,2,4):bytes(npc),
            (8,1,7):bytes(16),(8,2,9):bytes(16),(6,7,8):bytes(item)}
        blob,positions=resource_fixture(records)
        for method in (self.lib.test_run_oracle,self.lib.test_run):
            game=bytearray(initial);game[0x40c]=0
            for field,pointer in [(0x470,resource),(0x47c,arena+4096),(0x808,arena+8192),(0x614,arena+1536)]:struct.pack_into('<I',game,field,pointer)
            for i,pointer in enumerate([arena,arena+256,arena+512,arena+768]):struct.pack_into('<I',game,0x5b0+4*i,pointer)
            for i in range(4):struct.pack_into('<I',game,0xa38+4*i,arena+1024)
            self.write(BASE+base+0x16350,bytes(game));self.write(arena,bytes(0x4000));self.write(arena+1024,b'\xff'*8);self.write(arena+1536,b'U'*34);self.write(resource,blob)
            def call(offset,*arguments):
                c=self.random_context(rng);c.r[15]=base
                for i,value in enumerate(arguments):c.r[6+i]=value
                method(C.byref(c),BASE+offset);return c.r[4]
            call(0x100fc,0,1,5);call(0x100fc,0,2,4);call(0x106f4,2,3)
            self.assertEqual(self.read(BASE+base+0x168ed,1),b'\x05')
            self.assertEqual(self.read(BASE+base+0x168f8,4),struct.pack('<I',positions[(8,1,7)]))
            self.assertEqual(self.read(arena+1536,9),bytes(npc[:9]));self.assertEqual(self.read(arena+1536+21,2),b'UU')
            self.assertEqual(self.read(arena+1536+24,4),struct.pack('<I',positions[(8,2,9)]))
            self.assertEqual(self.read(BASE+base+0x16780,10),b'HerbField\0');self.assertEqual(self.read(BASE+base+0x168da,2),bytes([24,15]))
            self.assertEqual(self.read(BASE+base+0x168e0,4),struct.pack('<I',positions[(2,2,3)]))
            self.assertEqual(self.read(BASE+base+0x168e4,2),bytes([6,4]));self.assertEqual(self.read(BASE+base+0x168e8,4),struct.pack('<I',positions[(7,1,9)]))
            self.write(BASE+base+0x168f8,b'\xef\xbe\xad\xde');self.write(arena+1536+24,b'\xef\xbe\xad\xde')
            call(0xcb4c);call(0xcace)
            self.assertEqual(self.read(BASE+base+0x168f8,4),struct.pack('<I',positions[(8,1,7)]));self.assertEqual(self.read(arena+1536+24,4),struct.pack('<I',positions[(8,2,9)]))
            call(0x7840,arena+2048,resource+positions[(6,7,8)]);self.assertEqual(self.read(arena+2048,134),bytes(item))
            call(0x9e64,7,8,1);self.assertEqual(self.read(arena+8192+2,1),b'\x02')
            call(0x9e64,7,8,0);self.assertEqual(self.read(arena+8192+2,1),b'\0')
            stats=arena+256;self.write(stats+8,struct.pack('<H',10));self.write(stats+12,struct.pack('<H',20))
            self.write(arena+3072,bytes(8)+struct.pack('<4H',23,31,0,0));call(0xb4d6,9,arena+3072,arena+3080,stats)
            self.assertEqual(self.read(stats+8,2),struct.pack('<H',33));self.assertEqual(self.read(stats+12,2),struct.pack('<H',51))
            self.write(arena+3080,struct.pack('<4H',0x3200,0,0,0));call(0xb4d6,10,arena+3072,arena+3080,stats)
            self.assertEqual(self.read(stats+8,2),struct.pack('<H',75));self.assertEqual(self.read(stats+12,2),struct.pack('<H',51))
            self.write(arena+3072,struct.pack('<4H',0,0x0500,0,0)+struct.pack('<4H',0,0x0900,0,2))
            call(0xb4d6,7,arena+3072,arena+3080,stats)
            self.assertEqual(self.read(stats+14,2),struct.pack('<H',39));self.assertEqual(self.read(stats+2,1),b'\x02')
            self.write(stats+6,struct.pack('<HH',1500,1800));before=self.read(stats,26);call(0xb4d6,255,arena+3072,arena+3080,stats)
            self.assertEqual(self.read(BASE+base+0x1675c,1),b'\x0e');self.assertEqual(self.read(stats,26),before)
            call(0xb4d6,9,arena+3072,arena+3080,stats);self.assertEqual(self.read(stats,26),before)

    def test_sprite_rebinding_batch(self):
        rng=random.Random(0xcacecb4c);arena=0x02810000;resource=0x02850000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for offset in (0xcace,0xcb4c):
            for trial in range(750):
                base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base;game=bytearray(initial);data=bytearray(rng.randbytes(4096))
                game[0x40c]=rng.choice([0]*11+[7]);struct.pack_into('<I',game,0x470,resource);records={(15,0,0):b'fixture'}
                if offset==0xcace:
                    present=rng.sample(range(40),rng.randrange(9))
                    for slot in range(41):struct.pack_into('<I',game,0x614+4*slot,arena+64*slot if slot in present else 0)
                    for slot in present:
                        group=slot%4+1;sprite=slot;data[64*slot]=group;game[0x43c+slot]=sprite
                        if slot%7!=trial%7:records[(8,group,sprite)]=rng.randbytes(16)
                else:
                    for slot in range(3):
                        identity=rng.choice([0,1,2,3]);sprite=identity+7;game[0x59d+40*slot]=identity
                        if identity and trial%7!=slot:
                            raw=bytearray(rng.randbytes(58));raw[22]=sprite;records[(3,1,identity)]=bytes(raw)
                        if trial%5!=slot:records[(8,1,sprite)]=rng.randbytes(16)
                blob,_=resource_fixture(records);stack=rng.randbytes(768);outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.write(base+0x02716350,bytes(game));self.write(arena,bytes(data));self.write(resource,blob);self.write(c.sp-640,stack)
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                    self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4);self.assertEqual(self.read(c.sp,128),stack[640:])
                    outputs.append((self.read(base+0x02716350,8060),self.read(arena,4096)))
                for region,(a,b) in enumerate(zip(*outputs)):
                    if a!=b:self.fail((hex(offset),trial,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:12]))

    def test_item_record_and_event_batch(self):
        rng=random.Random(0x78409e64);arena=0x02810000;resource=0x02850000;bits=arena+0x4000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for offset in (0x7840,0x9e64):
            for trial in range(1000):
                base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base;game=bytearray(initial);data=bytearray(rng.randbytes(0x8000));records={(15,0,0):b'fixture'}
                game[0x40c]=rng.choice([0]*11+[7]);group=trial%11;code=trial%17;raw=bytearray(rng.randbytes(134))
                struct.pack_into('<H',raw,132,rng.choice([0,1,7,8,8191,65535,rng.randrange(65536)]))
                if offset==0x9e64:
                    if trial%7!=1:records[(6,group,code)]=bytes(raw)
                    blob,positions=resource_fixture(records);scratch=arena+1024
                    if trial%11==0 and (6,group,code) in positions:scratch=resource+positions[(6,group,code)]+1
                    if trial%13==0:scratch=bits+3
                    struct.pack_into('<I',game,0x470,resource);struct.pack_into('<I',game,0x47c,scratch);struct.pack_into('<I',game,0x808,bits)
                    c.r[6:9]=(group|0x123400,code|0x234500,rng.choice([0,1,255])|0x345600)
                else:
                    blob,_=resource_fixture(records);source=arena+256;destination=source+rng.choice([-134,-64,-2,-1,0,1,2,64,134,1024])
                    data[256:390]=raw;c.r[6:8]=(destination,source)
                stack=rng.randbytes(768);outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.write(base+0x02716350,bytes(game));self.write(arena,bytes(data));self.write(resource,blob);self.write(c.sp-640,stack)
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                    self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4);self.assertEqual(self.read(c.sp,128),stack[640:])
                    outputs.append((self.read(base+0x02716350,8060),self.read(arena,0x8000),self.read(resource,0x20000)))
                for region,(a,b) in enumerate(zip(*outputs)):
                    if a!=b:self.fail((hex(offset),trial,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:12]))
                if offset==0x7840 and abs(destination-source)>=134:self.assertEqual(self.read(destination,134),raw)

    def test_equipment_consumable_batch(self):
        rng=random.Random(0xb4d6);arena=0x02810000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        entries=[0xb4d6]*1500+[entry for entry in (0xb54a,0xb56c,0xb580,0xb5ca,0xb5d2,0xb5f4,0xb614) for _ in range(100)]
        for trial,entry in enumerate(entries):
            base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base;game=bytearray(initial);data=bytearray(rng.randbytes(4096));stats=arena+64
            game[0x40c]=rng.choice([0]*11+[7]);kind=rng.choice([0,1,2,3,4,5,6,7,8,9,10,11,12,13,255]);old=arena+256;new=arena+264
            if trial%11==0:old=stats+6
            if trial%13==0:new=stats+14
            for i in range(4):
                table=arena+1024+8*i;struct.pack_into('<I',game,0xa38+4*i,table)
                data[1024+8*i:1032+8*i]=bytes(rng.choice([0,1,2,3,4,5,6,255]) for _ in range(8))
            for field in (6,8,10,12,14,16):struct.pack_into('<H',data,64+field,rng.choice([0,1,99,999,65535,rng.randrange(65536)]))
            c.r[6:10]=(kind|0x123400,old,new,stats);stack=rng.randbytes(1024)
            if entry!=0xb4d6:
                c.sp-=32;c.r[1]=new;c.r[2]=stats;c.r[11]=stats+5
            outputs=[]
            for method in (self.lib.test_run_oracle_entry,self.lib.test_run_entry):
                self.write(base+0x02716350,bytes(game));self.write(arena,bytes(data));self.write(c.sp-768,stack)
                ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+0xb4d6,BASE+entry)
                self.assertEqual(ctx.sp,c.sp+(36 if entry!=0xb4d6 else 4))
                outputs.append((tuple(ctx.r[:4])+ (ctx.r[15],),self.read(base+0x02716350,8060),self.read(arena,4096)))
            for region,(a,b) in enumerate(zip(*outputs)):
                if a!=b:self.fail((hex(entry),trial,kind,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:12]))

    def test_format_output_batch(self):
        rng=random.Random(0x1470214734);arena=0x02810000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for trial in range(3600):
            base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base;data=bytearray(rng.randbytes(0x4000))
            pattern=bytearray();arguments=bytearray();wrapper=trial%3==0;offset=0x14702 if wrapper else 0x14734
            for token in range(rng.randrange(1,5)):
                pattern.extend(rng.choice([b'',b'abc',b'/',b' ',b' end ']))
                pattern.extend(b'%'+bytes(rng.choice(b'-+ #0') for _ in range(rng.randrange(5))))
                if rng.randrange(4)==0:
                    pattern.extend(b'*');arguments.extend(struct.pack('<i',rng.randrange(-80,81)))
                else:pattern.extend(str(rng.randrange(101)).encode() if rng.randrange(3) else b'')
                if rng.randrange(3):
                    pattern.extend(b'.')
                    if rng.randrange(4)==0:
                        pattern.extend(b'*');arguments.extend(struct.pack('<i',rng.choice([-3,-1,0,1,2,6,17])))
                    else:pattern.extend(str(rng.randrange(13)).encode())
                pattern.extend(rng.choice([b'',b'h',b'l']))
                specifier=rng.choice(b'csdiouxXeEfgG%QF');pattern.append(specifier)
                if specifier==ord('s'):
                    text=b'string'+str(trial).encode()+b'\0';data[1024+32*token:1024+32*token+len(text)]=text
                    arguments.extend(struct.pack('<I',arena+1024+32*token))
                elif specifier in b'cdiouxX':arguments.extend(struct.pack('<I',rng.getrandbits(32)))
                elif specifier in b'eEfgG':
                    value=rng.choice([0.0,-0.0,1.25,-12.5,0.001,1e100,1e-100,rng.uniform(-1e10,1e10)])
                    arguments.extend(struct.pack('<d',value))
            pattern.extend(rng.choice([b'',b' tail',b'!']));pattern.append(0)
            data[4096:4096+len(pattern)]=pattern;data[256:256+len(arguments)]=arguments
            output=arena+8192;pattern_address=0 if trial%37==0 else arena+4096;mode=ord('S') if trial%7==0 else rng.choice([ord('M'),0,255])
            stack=bytearray(rng.randbytes(2048));c.r[6:10]=(mode,output,pattern_address,arena+256)
            if wrapper:
                c.r[6]=output;struct.pack_into('<I',stack,1028,pattern_address);stack[1032:1032+len(arguments)]=arguments
            outputs=[]
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                self.write(base+0x02716350,initial);self.write(arena,bytes(data));self.write(c.sp-1024,bytes(stack))
                ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4)
                self.assertEqual(self.read(c.sp,1024),bytes(stack[1024:]))
                frame=c.sp-(136 if wrapper else 128)
                outputs.append((ctx.r[4],self.read(arena,0x4000),self.read(frame,112),self.read(base+0x02716350,8060)))
            for region,(a,b) in enumerate(zip(*outputs)):
                if isinstance(a,bytes):
                        if a!=b:self.fail((trial,pattern,wrapper,mode,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:16]))
                else:self.assertEqual(a,b,(trial,pattern,wrapper,mode,region))
        expected=[(b'%05d',struct.pack('<I',12),b'00012'),(b'%-5d',struct.pack('<I',12),b'12   '),
            (b'%+6d',struct.pack('<I',12),b'   +12'),(b'%#x',struct.pack('<I',255),b'0xff'),
            (b'%.0d',bytes(4),b''),(b'%hu',struct.pack('<I',65535),b'4294967295'),
            (b'%.*s',struct.pack('<II',3,arena+1024),b'abc'),(b'%*d',struct.pack('<iI',-6,12),b'12    '),
            (b'%.2f',struct.pack('<d',1.25),b'1.25'),(b'%g',struct.pack('<d',1.25),b'1.250000e+00'),
            (b'%F',b'',b'F'),(b'%lld',b'',b'ld')]
        for pattern,arguments,expected_text in expected:
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                c=self.random_context(rng);c.r[15]=28;c.r[6]=arena+8192
                self.write(BASE+28+0x16350,initial);self.write(arena+4096,pattern+b'\0\0');self.write(arena+1024,b'abcdef\0')
                self.write(c.sp+4,struct.pack('<I',arena+4096)+arguments);self.write(arena+8192,b'?'*256)
                method(C.byref(c),BASE+0x14702)
                self.assertEqual(c.r[4],len(expected_text),(pattern,expected_text));self.assertEqual(self.read(arena+8192,len(expected_text)+1),expected_text+b'\0',pattern)

    def test_format_flag_entry_batch(self):
        rng=random.Random(0x147d4);arena=0x02810000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for entry,flag in [(0x147d4,b'-'),(0x147dc,b'+'),(0x147e4,b' '),(0x147f4,b'0'),(0x147fc,b'#'),(0x14804,b'')]:
            for trial in range(80):
                base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base;c.sp-=128
                data=bytearray(rng.randbytes(0x4000));pattern=flag+rng.choice([b'7d',b'10.4x',b'4i',b'3u'])+b' end\0'
                data[4096:4096+len(pattern)]=pattern;struct.pack_into('<I',data,256,rng.getrandbits(32))
                stack=bytearray(rng.randbytes(2048));frame=1024
                struct.pack_into('<6I',stack,frame,arena+256,rng.choice([ord('L'),ord('H')]),rng.choice([ord('L'),ord('+'),ord(' ')]),ord('L'),ord('L'),ord('L'))
                struct.pack_into('<III',stack,frame+100,rng.choice([ord('M'),ord('S')]),arena+4096,arena+8192)
                c.r[0]=arena+4096;c.r[1]=arena+8192;c.r[3]=rng.randrange(33);c.r[5]=rng.choice([ord('L'),ord('H')]);outputs=[]
                for method in (self.lib.test_run_oracle_entry,self.lib.test_run_entry):
                    self.write(base+0x02716350,initial);self.write(arena,bytes(data));self.write(c.sp-1024,bytes(stack))
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+0x14734,BASE+entry)
                    self.assertEqual(ctx.sp,c.sp+132)
                    outputs.append((ctx.r[4],tuple(ctx.r[:4])+(ctx.r[15],),self.read(arena,0x4000),self.read(c.sp,112)))
                for region,(a,b) in enumerate(zip(*outputs)):
                    if a!=b:self.fail((hex(entry),trial,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:12]) if isinstance(a,(bytes,tuple)) else (hex(entry),trial,region,a,b))
        for trial in range(100):
            c=self.random_context(rng);stack=rng.randbytes(128);outputs=[]
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                self.write(c.sp,stack);ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+0x56);outputs.append(bytes(ctx))
                self.assertEqual(ctx.r[4],0);self.assertEqual(self.read(c.sp,128),stack)
            self.assertEqual(*outputs)


    def test_recovered_big_batch_float_segments(self):
        rng=random.Random(0x14f6a);state=0x02810000;output=0x02811000;specifier=0x02812000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        values=[0,1,0x0010000000000000,0x7fefffffffffffff,0x7ff0000000000000,0x7ff0000000000001,0x7ff8000000000000]
        values += [struct.unpack('<Q',struct.pack('<d',x))[0] for x in [0.001,0.09995,0.1,0.99995,1.0,1.25,1.5,9.5,9.99995,10.,99.999,100.,1e-300,1e300]]
        for trial in range(3000):
            bits=rng.choice(values) if trial%3 else rng.getrandbits(63)
            base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base
            precision=rng.choice([0,1,2,3,6,14,15,16,17,20,99])
            fields=[rng.randrange(4) for _ in range(17)]
            fields[1]=rng.choice([ord('L'),ord('R'),0]);fields[3]=rng.choice([ord('H'),ord('L'),0]);fields[4]=rng.choice([ord('H'),0])
            fields[6]=rng.choice([0,1,15,30,99,0x7fffffff,MASK]);fields[7]=precision;fields[8]=output;fields[14]=rng.randrange(3)
            mode=rng.choice([b'e',b'E',b'f',b'F',b'g']);buffer=rng.randbytes(512);stack=rng.randbytes(768)
            c.r[6:10]=(state,bits&MASK,bits>>32,specifier);outputs=[]
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                self.write(base+0x02716350,initial);self.write(state,struct.pack('<17I',*fields))
                self.write(output,buffer);self.write(specifier,mode);self.write(c.sp-640,stack)
                ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+0x14f6a)
                self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4)
                self.assertEqual(self.read(c.sp,128),stack[640:])
                outputs.append((self.read(state,68),self.read(output,512),self.read(specifier,1)))
            for region,(a,b) in enumerate(zip(*outputs)):
                self.assertTrue(a==b,(trial,hex(bits),precision,mode,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:12]))
        # Assemble the same segments as printf, independently checking ordinary
        # values, exponent carries, fixed-point zeros and special spellings.
        for number,mode,precision,want in [(0.,b'f',2,b'0.00'),(1.25,b'f',2,b'1.25'),(1.25,b'e',2,b'1.25e+00'),
            (1.25,b'E',3,b'1.250E+00'),(9.5,b'f',0,b'10'),(0.001,b'f',4,b'0.0010'),
            (100.,b'e',1,b'1.0e+02'),(float('inf'),b'e',6,b'Inf'),(float('nan'),b'f',6,b'NaN')]:
            bits=struct.unpack('<Q',struct.pack('<d',number))[0]
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                c=self.random_context(rng);c.r[15]=0;c.r[6:10]=(state,bits&MASK,bits>>32,specifier)
                fields=[0]*17;fields[7]=precision;fields[8]=output
                self.write(0x02716350,initial);self.write(state,struct.pack('<17I',*fields));self.write(output,b'!'*512)
                self.write(specifier,mode);self.write(c.sp-128,b'\xcc'*128);method(C.byref(c),BASE+0x14f6a)
                f=struct.unpack('<17I',self.read(state,68));data=self.read(output,512)
                actual=data[:f[15]]+b'0'*f[11]+data[f[15]:f[15]+f[16]]+b'0'*f[12]
                self.assertEqual(actual,want,(number,mode,precision,f))

    def test_recovered_big_batch_actor_and_enemy_definitions(self):
        rng=random.Random(0x1014a104b2);arena=0x02810000;resource=0x02850000;allocated=0x028a0000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for enemy in (False,True):
            offset=0x104b2 if enemy else 0x1014a
            for trial in range(500):
                base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base;slot=trial%3
                game=bytearray(initial);game[:0xa00]=rng.randbytes(0xa00);data=bytearray(rng.randbytes(4096))
                definition=arena+2048;size=48 if enemy else 58
                raw=bytearray(rng.randbytes(size));count=rng.choice([0,1,2,49,50,255]);raw[2 if enemy else 9]=count
                sprite_code=trial%11;ability_resource=0 if trial%7==0 else trial%15+1
                raw[46 if enemy else 22]=sprite_code;raw[47 if enemy else 23]=ability_resource
                data[2048:2048+size]=raw
                blocks=[arena,arena+256,arena+512,arena+1024]
                if not enemy:
                    if trial%5==0:blocks[0]=definition+1
                    if trial%11==0:blocks[2]=definition+25
                    if trial%13==0:blocks[1]=definition+36
                    for i,pointer in enumerate(blocks):struct.pack_into('<I',game,0x59c+40*slot+20+4*i,pointer)
                else:struct.pack_into('<I',game,0xbc+56*slot,allocated+1024)
                records={(15,0,0):b'fixture'}
                if trial%5!=1:records[(8,3 if enemy else 1,sprite_code)]=rng.randbytes(12)
                if ability_resource and trial%5!=2:records[(12,1,ability_resource)]=rng.randbytes(3+2*count)
                blob,offsets=resource_fixture(records);struct.pack_into('<I',game,0x470,resource)
                struct.pack_into('<I',game,0x38,0x02878000);game[0x40c]=rng.choice([0]*11+[7])
                c.r[6:8]=(slot|0x123400,definition);stack=rng.randbytes(768);heap=rng.randbytes(2048);failed=trial%9==0;outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.lib.test_configure_heap(0 if failed else 64)
                    self.write(0x02878000,struct.pack('<II',0x02100000,0x02100004))
                    self.write(base+0x02716350,bytes(game));self.write(arena,bytes(data));self.write(resource,blob);self.write(allocated,heap)
                    self.write(c.sp-640,stack);ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                    self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4)
                    self.assertEqual(self.read(c.sp,128),stack[640:])
                    attempts=C.c_uint32.in_dll(self.lib,'test_allocation_count').value
                    sizes=(C.c_uint32*64).in_dll(self.lib,'test_allocation_sizes')
                    outputs.append((self.read(base+0x02716350,8060),self.read(arena,4096),self.read(allocated,2048),attempts,tuple(sizes[:attempts])))
                for region,(a,b) in enumerate(zip(*outputs)):
                    if isinstance(a,bytes):self.assertTrue(a==b,(hex(offset),trial,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:12]))
                    else:self.assertEqual(a,b,(hex(offset),trial,region))
                if enemy and outputs[1][3]:self.assertEqual(outputs[1][4],(2*count+4,))

    def test_recovered_big_batch_level_progress(self):
        rng=random.Random(0xf99c);arena=0x02810000;resource=0x02850000;scratch=0x02880000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for trial in range(1000):
            base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base;slot=trial%3
            game=bytearray(initial);game[:0xa00]=rng.randbytes(0xa00);data=bytearray(rng.randbytes(4096));stats=arena+256
            identity=trial%31+1;game[0x59d+40*slot]=identity;game[0x5a5+40*slot]=rng.randrange(51)
            struct.pack_into('<I',game,0x5b4+40*slot,stats)
            game[0x40c]=rng.choice([0]*11+[7]);data[256]=rng.choice([0,1,2,3,69,70,71,255])
            for field in (6,8,10,12,14,16,18,20):struct.pack_into('<H',data,256+field,rng.choice([0,1,99,999,65535,rng.randrange(65536)]))
            payload=bytearray(rng.randbytes(1500));payload[2]=rng.choice([1,2,3,69,70])
            for level in range(74):
                values=[rng.choice([0,1,63,99,999,65535,rng.randrange(65536)]) for _ in range(8)]
                struct.pack_into('<8H',payload,4+20*level,*values)
            blob,_=resource_fixture({(12,2,identity):bytes(payload)})
            struct.pack_into('<I',game,0x470,resource);struct.pack_into('<I',game,0x47c,scratch)
            snapshot=rng.choice([arena+1024,stats+1,stats+6]);c.r[6:8]=(slot|0x123400,snapshot)
            stale=rng.randbytes(0x20000);stack=rng.randbytes(768);outputs=[]
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                self.write(base+0x02716350,bytes(game));self.write(arena,bytes(data));self.write(resource,blob);self.write(scratch,stale)
                self.write(c.sp-640,stack);ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+0xf99c)
                self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4)
                self.assertEqual(self.read(c.sp,128),stack[640:])
                outputs.append((ctx.r[4],self.read(base+0x02716350,8060),self.read(arena,4096),self.read(scratch,0x20000)))
            for region,(a,b) in enumerate(zip(*outputs)):
                if isinstance(a,bytes):self.assertTrue(a==b,(trial,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:12]))
                else:self.assertEqual(a,b,(trial,region))
        for method in (self.lib.test_run_oracle,self.lib.test_run):
            base=28;game=bytearray(initial);game[0x40c]=0;game[0x59d]=3;game[0x5a5]=3
            struct.pack_into('<I',game,0x5b4,arena);struct.pack_into('<I',game,0x470,resource);struct.pack_into('<I',game,0x47c,scratch)
            struct.pack_into('<I',game,0,0);stats=bytearray(26);stats[0]=1
            struct.pack_into('<8H',stats,6,110,10,55,5,25,17,4,3);stats[22:25]=bytes([7,10,9])
            payload=bytearray(1500);payload[2]=2
            struct.pack_into('<8H4B',payload,4,100,100,50,50,20,10,0,3,5,8,4,2)
            struct.pack_into('<8H4B',payload,24,120,120,60,60,30,15,0,8,8,12,6,7)
            blob,_=resource_fixture({(12,2,3):bytes(payload)})
            self.write(base+0x02716350,bytes(game));self.write(arena,bytes(stats));self.write(resource,blob);self.write(scratch,b'!'*0x20000)
            c=self.random_context(rng);c.r[15]=base;c.r[6:8]=(0,arena+1024);method(C.byref(c),BASE+0xf99c)
            actual=self.read(arena,26);self.assertEqual(c.r[4],7);self.assertEqual(actual[0],2)
            self.assertEqual(struct.unpack_from('<8H',actual,6),(130,130,65,65,35,22,1,8));self.assertEqual(actual[22:25],bytes([10,14,11]))
            self.assertEqual(self.read(arena+1024+19,1),b'\x03')
            c=self.random_context(rng);c.r[15]=base;c.r[6:8]=(0,arena+1024);method(C.byref(c),BASE+0xf99c)
            self.assertEqual(self.read(arena,1),b'\xf3');self.assertEqual(self.read(arena+20,2),bytes(2));self.assertEqual(c.r[4],7)

    def test_recovered_big_batch_enemy_action(self):
        rng=random.Random(0x17ec);arena=0x02810000;resource=0x02850000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for trial in range(1000):
            base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base;slot=trial%3
            game=bytearray(initial);game[:0xa00]=rng.randbytes(0xa00);data=bytearray(rng.randbytes(4096));action=arena+2048;abilities=arena+3072
            game[0x40c]=rng.choice([0]*11+[7]);count=rng.choice([0,1,2,3,7,100,255])
            for i in range(3):
                stats=arena+128*i;struct.pack_into('<I',game,0x5b4+40*i,stats)
                game[0x59d+40*i]=rng.choice([0,1,2]);struct.pack_into('<H',data,128*i+8,rng.choice([0,1,999]))
                game[0x89+56*i]=rng.choice([0,1,7])
            game[0x8a+56*slot]=count
            game[0x9d+56*slot]=rng.choice([0,1,50,99,100,101,255]) if not game[0x40c] else 0
            struct.pack_into('<H',game,0xa6+56*slot,rng.choice([0,1,99,255,65535]))
            struct.pack_into('<I',game,0xbc+56*slot,abilities if trial%9 else 0)
            game[0x178+7*slot+5]=rng.choice([0,1,254,255,255,255])
            struct.pack_into('<I',game,0x84,action);struct.pack_into('<I',game,0x470,resource)
            records={};pairs=[(1,1),(1,2),(2,1),(2,2)]
            for pair in pairs:
                definition=bytearray(rng.randbytes(26));definition[0]=rng.choice([0,1,2,8]);definition[3]=rng.choice([0,1,127,128,255]);definition[4]=rng.choice([0,1,99,255])
                records[(4,*pair)]=bytes(definition)
            for i in range(255):data[3072+2*i:3074+2*i]=bytes(pairs[i%4])
            blob,_=resource_fixture(records);c.r[6]=slot|0x123400;stack=rng.randbytes(768);outputs=[]
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                self.write(base+0x02716350,bytes(game));self.write(arena,bytes(data));self.write(resource,blob);self.write(c.sp-640,stack)
                ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+0x17ec)
                self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4)
                self.assertEqual(self.read(c.sp,128),stack[640:]);outputs.append((self.read(base+0x02716350,8060),self.read(arena,4096)))
            self.assertEqual(*outputs,trial)

    def test_recovered_big_batch_party_action_validation(self):
        rng=random.Random(0x282c);arena=0x02810000;items=arena+2048
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for trial in range(1000):
            base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base;slot=(trial%3 if trial%9 else rng.randrange(128,256))
            game=bytearray(initial);game[:0xa00]=rng.randbytes(0xa00);data=bytearray(rng.randbytes(4096));active=trial%3
            game[0x40c]=rng.choice([0]*11+[7]);game[0x7e5]=active;game[0x7e6]=rng.choice([0,1,2,99,200,255])
            for i in range(3):
                stats=arena+128*i;action=arena+512+64*i
                struct.pack_into('<I',game,0x5b4+40*i,stats);struct.pack_into('<I',game,0x5c0+40*i,items)
                struct.pack_into('<I',game,0x78+4*i,action);game[0x89+56*i]=rng.choice([0,1,7])
                struct.pack_into('<H',data,128*i+12,rng.choice([0,1,99,255,65535]));data[128*i+2]=rng.choice([0,15,16,255])
                at=512+64*i;data[at]=rng.choice([0,1,2,3,5,8,9,255]);data[at+1]=rng.choice([0,1,2,3,169,170,171,255])
                data[at+4]=rng.choice([0,1,2,5,8]);data[at+8]=rng.choice([0,1,99,255]);data[at+30:at+32]=bytes([9,trial%7])
                game[0x160+7*i+5]=rng.choice([0,1,254,255,255])
            for i in range(255):data[2048+3*i:2051+3*i]=bytes([9,i%7,rng.choice([0,1,2,99,255])])
            c.r[6]=slot|0x123400;stack=rng.randbytes(768);outputs=[]
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                self.write(base+0x02716350,bytes(game));self.write(arena,bytes(data));self.write(c.sp-640,stack)
                ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+0x282c)
                self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4)
                self.assertEqual(self.read(c.sp,128),stack[640:]);outputs.append((ctx.r[4],self.read(base+0x02716350,8060),self.read(arena,4096)))
            self.assertEqual(*outputs,(trial,slot))

    def test_recovered_big_batch_conversion_dispatch(self):
        from tools.restore_c import SEMANTIC_SWITCH_TABLES
        rng=random.Random(0x14c1a);state=0x02810000;output=0x02811000;specifier=0x02812000;arguments=0x02813000;text=0x02814000
        raw=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes();initial=raw[0x248+0x16350:0x248+0x16350+8060]
        cases=[(None,None)]*2000
        table,count=SEMANTIC_SWITCH_TABLES[0x02714c1a];entries=struct.unpack_from('<'+'I'*count,raw,0x248+table-BASE)
        for entry in sorted(set(entries)):
            code=bytes([37+entries.index(entry)])
            cases += [(entry,code)]*50
        floats=[struct.unpack('<Q',struct.pack('<d',x))[0] for x in [0.,-0.,1.25,-1.25,1e-300,1e300,float('inf'),-float('inf'),float('nan')]]
        for trial,(entry,forced_code) in enumerate(cases):
            internal=entry is not None;code=forced_code or bytes([rng.randrange(256)])
            base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base
            fields=[rng.randrange(4) for _ in range(17)];fields[0]=arguments;fields[8]=output
            fields[1]=rng.choice([ord('L'),ord('R'),0]);fields[2]=rng.choice([ord('+'),ord(' '),0])
            fields[3]=rng.choice([ord('H'),0]);fields[4]=rng.choice([ord('H'),0]);fields[5]=rng.choice([ord('h'),0])
            fields[6]=rng.choice([0,1,10,99,MASK]);fields[7]=rng.choice([0,1,2,6,16,20,MASK])
            value=rng.choice([0,1,65535,0x80000000,MASK,rng.getrandbits(32)])
            argument=struct.pack('<II',value,rng.getrandbits(32))+rng.randbytes(24)
            if code==b's':argument=struct.pack('<I',text)+argument[4:]
            elif code in (b'E',b'G',b'e',b'f',b'g'):argument=struct.pack('<Q',rng.choice(floats) if trial%3 else rng.getrandbits(64))+argument[8:]
            string=rng.randbytes(256).replace(b'\0',b'x')+b'\0';buffer=rng.randbytes(512);stack=rng.randbytes(768)
            if internal:c.r[0]=state;c.r[1]=specifier;c.r[6]=output
            else:c.r[6:9]=(state,specifier,output)
            outputs=[]
            for method in (self.lib.test_run_oracle_entry,self.lib.test_run_entry):
                self.write(base+0x02716350,initial);self.write(state,struct.pack('<17I',*fields));self.write(output,buffer)
                self.write(specifier,code);self.write(arguments,argument);self.write(text,string);self.write(c.sp-640,stack)
                ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+0x14c1a,entry or BASE+0x14c1a)
                self.assertEqual(ctx.sp,c.sp+(12 if internal else 4));self.assertEqual(ctx.r[4],specifier+1)
                if not internal:self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base])
                self.assertEqual(self.read(c.sp,128),stack[640:])
                outputs.append((tuple(ctx.r[:4]),ctx.r[15],self.read(state,68),self.read(output,512),self.read(specifier,1),self.read(arguments,32),self.read(text,257)))
            self.assertEqual(*outputs,(trial,hex(entry) if entry else 'normal',code))
        for code,value,modifier,precision,want in [(b'd',0xffffff85,0,MASK,b'-123'),(b'u',65535,ord('h'),MASK,b'4294967295'),
            (b'c',ord('Z'),0,MASK,b'Z'),(b'%',0,0,MASK,b'%'),(b's',text,0,3,b'abc')]:
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                fields=[0]*17;fields[0]=arguments;fields[5]=modifier;fields[7]=precision;fields[8]=output
                self.write(0x02716350,initial);self.write(state,struct.pack('<17I',*fields));self.write(output,b'!'*512)
                self.write(specifier,code);self.write(arguments,struct.pack('<II',value,0));self.write(text,b'abcdef\0')
                c=self.random_context(rng);c.r[15]=0;c.r[6:9]=(state,specifier,output);method(C.byref(c),BASE+0x14c1a)
                f=struct.unpack('<17I',self.read(state,68));prefix=self.read(output,f[14]);digits=self.read(f[8],f[15]+f[16])
                self.assertEqual(prefix+b'0'*f[10]+digits[:f[15]]+b'0'*f[11]+digits[f[15]:]+b'0'*f[12],want)

    def test_inventory_add_remove_and_capacity(self):
        rng=random.Random(0xaa3aab0a);items=0x02840000;request=0x02841000
        for offset in (0xaa3a,0xab0a):
            for trial in range(500):
                c=self.random_context(rng);c.r[15]=base=4*rng.randrange(16);active=trial%4
                count=rng.choice([0,1,2,198,199,200,201,254,255]);data=bytearray(rng.randbytes(768))
                kind=rng.randrange(8);code=rng.randrange(32);quantity=rng.choice([0,1,98,99,100,255,rng.randrange(256)])
                req=bytes([kind,code,quantity]);c.r[6]=request
                if count and trial%3!=0:
                    at=3*(trial%count);data[at:at+2]=req[:2];data[at+2]=rng.choice([0,1,98,99,255,quantity])
                    if trial%5==0:c.r[6]=items+at
                elif trial%7==0:c.r[6]=items+3*count
                game=bytearray(rng.randbytes(8060))
                struct.pack_into('<I',game,0x910-0x350+40*active,items)
                game[0x7e5]=active;game[0x7e6]=count;stack=rng.randbytes(128);outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.write(base+0x02716350,bytes(game));self.write(items,bytes(data));self.write(request,req);self.write(c.sp-64,stack)
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                    self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4)
                    self.assertEqual(self.read(c.sp,64),stack[64:])
                    outputs.append((ctx.r[4],self.read(base+0x02716350,8060),self.read(items,768),self.read(request,3)))
                self.assertEqual(*outputs,(hex(offset),trial,count))
        # Independent lifecycle assertions: insertion, clamp, decrement,
        # swap-delete, retained tail, capacity refusal and an existing match.
        for method in (self.lib.test_run_oracle,self.lib.test_run):
            base=28;c=self.random_context(rng);c.r[15]=base;c.r[6]=request
            self.write(base+0x02716910,struct.pack('<I',items));self.write(base+0x02716b35,b'\0\0')
            self.write(items,b'\xaa'*768)
            for offset,req,want,want_count,want_first in [
                (0xaa3a,(9,2,4),1,1,(9,2,4)),(0xaa3a,(9,2,100),2,1,(9,2,99)),
                (0xab0a,(9,2,2),1,1,(9,2,97)),(0xaa3a,(9,7,8),1,2,(9,2,97)),
                (0xab0a,(9,2,99),2,1,(9,7,8)),(0xab0a,(9,7,255),2,0,(9,7,8)),
                (0xab0a,(9,7,1),0,0,(9,7,8))]:
                self.write(request,bytes(req));ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                self.assertEqual(ctx.r[4],want);self.assertEqual(self.read(base+0x02716b36,1),bytes([want_count]))
                self.assertEqual(self.read(items,3),bytes(want_first))
            self.write(base+0x02716b36,b'\xc8');self.write(items,bytes([1,1,1])*200)
            self.write(request,bytes([2,2,1]));ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+0xaa3a)
            self.assertEqual(ctx.r[4],0);self.assertEqual(self.read(base+0x02716b36,1),b'\xc8')
            self.write(request,bytes([1,1,255]));ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+0xaa3a)
            self.assertEqual(ctx.r[4],2);self.assertEqual(self.read(items,3),bytes([1,1,99]))

    def test_script_inventory_branches_and_encounter_parameters(self):
        rng=random.Random(0x11df21206a);code=0x02820000;items=0x02840000
        for offset in SCRIPT_INVENTORY_BATCH:
            for trial in range(500):
                base=4*rng.randrange(16);c=self.random_context(rng);c.r[15]=base
                position=rng.choice([0,65513,65525,65529,65530,65531,65532,65533,65534,65535,rng.randrange(65536)])
                game=bytearray(rng.randbytes(8060));active=trial%3
                struct.pack_into('<I',game,0x910-0x350+40*active,items)
                game[0x7e5]=active;count=rng.choice([0,1,2,99,199,200,255]);game[0x7e6]=count
                struct.pack_into('<H',game,0x7f4,position);struct.pack_into('<I',game,0x7f8,code)
                game[0x40c]=rng.choice([0,0,0,7]);kind=trial%8;item=trial%31
                quantity=rng.choice([0,1,98,99,100,255]);target=rng.randrange(65536);above=rng.randrange(65536)
                data=bytearray(rng.randbytes(768))
                if count and trial%3:
                    at=3*(trial%count);data[at:at+3]=bytes([kind,item,(quantity+(-1,0,1)[trial%3])&255])
                bytecode=bytearray(rng.randbytes(65580))
                def operand(at,value,n=2):
                    at&=65535;bytecode[at:at+n]=value.to_bytes(n,'little')
                operand(position+1,kind);operand(position+3,item)
                if offset in (0x11df2,0x1206a):operand(position+5,quantity);operand(position+7,target);operand(position+9,above)
                else:operand(position+5,target)
                if offset==0x115e0:
                    words=[rng.choice([0,1,256,255,rng.randrange(65536)]) for _ in range(11)]
                    operand(position+1,int.from_bytes(struct.pack('<11H',*words),'little'),22)
                outputs=[];stack=rng.randbytes(256)
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.write(base+0x02716350,bytes(game));self.write(code,bytes(bytecode));self.write(items,bytes(data));self.write(c.sp-128,stack)
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                    self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4)
                    self.assertEqual(self.read(c.sp,128),stack[128:])
                    outputs.append((self.read(base+0x02716350,8060),self.read(items,768)))
                self.assertEqual(*outputs,(hex(offset),trial,position))
                found=next((i for i in range(count) if data[3*i:3*i+2]==bytes([kind,item])),None)
                expected=(position+({0x115e0:23,0x11df2:9,0x1206a:11}.get(offset,7)))&65535
                if offset==0x11df2 and (found is None or data[3*found+2]<quantity):expected=target
                elif offset==0x1206a and found is not None:
                    if data[3*found+2]==quantity:expected=target
                    elif data[3*found+2]>quantity:expected=above
                elif offset in (0x1339c,0x1345e) and found is None:expected=target
                self.assertEqual(int.from_bytes(outputs[1][0][0x7f4:0x7f6],'little'),expected)
                if offset==0x115e0 and not game[0x40c]:
                    values=bytes(word&255 for word in words[:8] if word)
                    self.assertEqual(outputs[1][0][0x158:0x158+len(values)],values)
                    self.assertEqual(outputs[1][0][0x150:0x153],bytes([words[8]&255,words[10]&255,words[9]&255]))

    def test_equipment_levels_cleanup_and_text_padding_batch(self):
        rng=random.Random(0xb640fbd0);arena=0x02810000;levels=0x02820000;list_address=0x02830000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for offset in (0xb640,0xfbd0,0xff38,0xf74a):
            for trial in range(500):
                base=4*rng.randrange(16);c=self.random_context(rng);c.r[15]=base
                game=bytearray(initial);game[:0xa00]=rng.randbytes(0xa00)
                data=bytearray(rng.randbytes(2048));table=bytearray(rng.randbytes(5120))
                game[0x40c]=rng.choice([0]*7+[7]);stats=arena+512;old=arena;new=arena+256
                if trial%5==0:old=stats+rng.randrange(3)
                if trial%7==0:new=stats+rng.randrange(3)
                for slot in range(3):
                    struct.pack_into('<I',game,0x5b4+40*slot,stats)
                    game[0x89+56*slot]=rng.choice([0,1,7])
                    struct.pack_into('<I',game,0xbc+56*slot,rng.choice([0,arena+1024+64*slot]))
                data[512]=rng.choice([0,1,98,99,254,255])
                struct.pack_into('<H',data,512+18,rng.choice([0,1,99,100,65535,rng.randrange(65536)]))
                for i in range(256):struct.pack_into('<H',table,20*i+14,rng.choice([0,1,2,99,100,65535]))
                for i in range(4):struct.pack_into('<I',game,0xa38+4*i,list_address+8*i)
                lists=bytes(rng.choice([0,1,2,3,4,5,6,7,9,255]) for _ in range(32))
                struct.pack_into('<I',game,0x38,0x02878000)
                if offset==0xb640:c.r[6:10]=(trial%6|0x123400,old,new,stats);c.r[11]=arena+1200
                elif offset==0xfbd0:
                    out=rng.choice([arena+1500,stats+18,levels+14]);c.r[6:10]=(trial%3|0x123400,rng.randrange(256)|0xabcd00,levels,out)
                elif offset==0xf74a:
                    length=rng.choice([0,1,254,255,256,257,511,700]);data[:length]=b'a'*length;data[length]=0
                    c.r[6:8]=(arena,rng.randrange(256)|0x123400)
                stack=rng.randbytes(256);outputs=[];free_result=rng.choice([0,1,MASK])
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.lib.test_configure_heap(64)
                    C.c_uint32.in_dll(self.lib,'test_free_result').value=free_result
                    self.write(0x02878000,struct.pack('<II',0,0x02100004));self.write(base+0x02716350,bytes(game))
                    self.write(arena,bytes(data));self.write(levels,bytes(table));self.write(list_address,lists);self.write(c.sp-128,stack)
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                    self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4)
                    self.assertEqual(self.read(c.sp,128),stack[128:])
                    count=C.c_uint32.in_dll(self.lib,'test_free_count').value;log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_free_log')
                    outputs.append((ctx.r[4] if offset==0xfbd0 else None,self.read(base+0x02716350,8060),self.read(arena,2048),self.read(levels,5120),tuple(log[24*i+7] for i in range(count))))
                self.assertEqual(*outputs,(hex(offset),trial))
                if offset==0xf74a and not game[0x40c] and c.r[7]&255:
                    start=length&255;n=c.r[7]&255
                    self.assertEqual(outputs[1][2][start:start+n+1],b' '*n+b'\0')

    def test_resource_directory_and_sprite_frame_batch(self):
        rng=random.Random(0x10a4210e18);resource=0x02860000;start=resource-0x8000;request=0x02890000
        for offset in (0x10a42,0x109ea,0x10bd8):
            for trial in range(500):
                n=rng.choice([1,2,3,4,7,8,15,16,31,32,99,200,300])
                keys=sorted(set((rng.randrange(1,32),rng.randrange(64),rng.randrange(16)) for _ in range(n)))
                n=len(keys);data=bytearray(b'\xff'*0x22000);at=0x8000
                data[at:at+16]=bytes(16);struct.pack_into('<H',data,at+12,3*n+trial%3)
                for i,key in enumerate(keys):
                    data[at+16+3*i:at+19+3*i]=bytes(key);data[at+0x2000+3*i:at+0x2003+3*i]=rng.randbytes(3)
                key=keys[trial%n] if trial%3 else (keys[trial%n][0],254,254)
                if trial%11==0:key=(0,0,0)
                elif trial%13==0:key=(32,0,0)
                base=4*rng.randrange(16);c=self.random_context(rng);c.r[15]=base
                game=rng.randbytes(8060);error=rng.choice([0]*9+[7]);query=bytes(key)+rng.randbytes(5)
                query_address=request
                if offset!=0x109ea and trial%7==0:
                    query_address=resource+0x2000+3*(trial%n)-4
                    index=query_address-start;data[index:index+8]=query
                c.r[6]=query_address
                if offset==0x109ea:c.r[6:9]=tuple(x|0x123400 for x in key)
                stack=rng.randbytes(256);outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.write(base+0x02716350,game);self.write(base+0x027167c0,struct.pack('<I',resource))
                    self.write(base+0x0271675c,bytes([error]));self.write(start,bytes(data));self.write(request,query);self.write(c.sp-128,stack)
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset)
                    self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4)
                    self.assertEqual(self.read(c.sp,128),stack[128:])
                    outputs.append((ctx.r[4] if offset==0x109ea else None,self.read(base+0x02716350,8060),self.read(start,len(data)),self.read(request,8)))
                for region,(a,b) in enumerate(zip(*outputs)):
                    if isinstance(a,bytes):self.assertTrue(a==b,(hex(offset),trial,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:8]))
                    else:self.assertEqual(a,b,(hex(offset),trial,region))
                if not error and query_address==request and key in keys:
                    i=keys.index(key);expected=int.from_bytes(data[at+0x2000+3*i:at+0x2003+3*i],'little')+2
                    self.assertEqual(outputs[1][1][0x40c],0)
                    if offset==0x109ea:self.assertEqual(outputs[1][0],resource+expected)
                    else:self.assertEqual(int.from_bytes(outputs[1][3][4:8],'little'),expected)
        npc=0x02840000;out=0x02841000
        for trial in range(500):
            base=4*rng.randrange(16);c=self.random_context(rng);c.r[15]=base;slot=trial%64
            game=rng.randbytes(8060);state=bytearray(rng.randbytes(34));sprite=resource+256
            struct.pack_into('<I',state,24,256)
            header=bytes([0,0,rng.choice([0,1,3,4,5,7,8,255]),rng.randrange(256),0,rng.randrange(256)])
            c.r[6:10]=(slot|0xabcd00,out+trial%4,out+(trial//4)%4,out+(trial//16)%4)
            stack=bytearray(rng.randbytes(256));struct.pack_into('<I',stack,132,out+(trial//64)%4)
            outputs=[]
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                self.write(base+0x02716350,game);self.write(base+0x027167c0,struct.pack('<I',resource))
                self.write(base+0x02716964+4*slot,struct.pack('<I',npc));self.write(npc,bytes(state));self.write(sprite,header)
                self.write(out,b'\xcc'*16);self.write(c.sp-128,bytes(stack));ctx=Context.from_buffer_copy(c)
                method(C.byref(ctx),BASE+0x10e18)
                self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4)
                self.assertEqual(self.read(c.sp,128),bytes(stack[128:]))
                outputs.append((ctx.r[4],self.read(out,16),self.read(npc,34),self.read(sprite,6)))
            self.assertEqual(*outputs,trial)
            stride=(((header[2]>>2)+bool(header[2]&4))*header[3]*(header[5]-2))&65535
            frame_offset=((((stride*(state[2]-1))&65535)*3)&65535)
            frame_offset=(frame_offset+stride*(1 if state[3]==3 else state[3]))&65535
            self.assertEqual(outputs[1][0],sprite+6+frame_offset)

    def test_integer_and_decimal_formatting_batch(self):
        rng=random.Random(0x154ae14e98);state=0x02840000;arena=0x02841000;specifier=0x02842000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for trial in range(500):
            base=4*rng.randrange(16);c=self.random_context(rng);c.r[15]=base
            fields=[rng.getrandbits(32) for _ in range(17)]
            fields[1]=rng.choice([ord('L'),ord('R'),0]);fields[3]=rng.choice([ord('H'),0])
            fields[6]=rng.choice([0,1,15,16,24,99,MASK,0x80000000]);fields[7]=rng.choice([0,1,2,15,24,99,MASK,0x80000000])
            fields[8]=arena+64;fields[14]=rng.choice([0,1,2,24,MASK])
            number=rng.choice([0,1,8,9,10,15,16,0x7fffffff,0x80000000,MASK,rng.getrandbits(32)])
            radix=rng.choice([1,2,3,8,10,16]);spec=rng.choice([b'X',b'x',b'o',b'u',b'?'])
            c.r[6:10]=(state,number,radix,specifier);buffers=rng.randbytes(256);stack=rng.randbytes(256);outputs=[]
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                self.write(base+0x02716350,initial);self.write(state,struct.pack('<17I',*fields));self.write(arena,buffers)
                self.write(specifier,spec);self.write(c.sp-128,stack);ctx=Context.from_buffer_copy(c)
                method(C.byref(ctx),BASE+0x14e98)
                self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(ctx.sp,c.sp+4)
                self.assertEqual(self.read(c.sp,128),stack[128:]);outputs.append((self.read(state,68),self.read(arena,256)))
            self.assertEqual(*outputs,(trial,number,radix))
            alphabet='0123456789ABCDEF' if spec==b'X' else '0123456789abcdef';expected='';value=number
            if radix==1:expected='0'*(24 if number else 1)
            else:
                while True:
                    expected=alphabet[value%radix]+expected;value//=radix
                    if not value or len(expected)==24:break
            self.assertEqual(outputs[1][1][64:64+len(expected)],expected.encode())
        output=arena+64;exponent_address=state
        values=[struct.unpack('<Q',struct.pack('<d',x))[0] for x in [0.0,-0.0,1.0,1.25,1.5,2.5,9.5,9.99,0.001,-1.25,1e-300,1e300]]
        values += [1,0x0010000000000000,0x7ff0000000000000,0xfff0000000000000,0x7ff8000000000001]
        for trial in range(2000):
            bits=rng.choice(values) if trial%3 else rng.getrandbits(64)
            precision=rng.choice([0,1,2,3,6,14,15,16,17,24,MASK,0x80000000,0x7fffffff])
            exponent=rng.choice([0,1,14,15,16,99,MASK,0x80000000,rng.getrandbits(32)])
            c=self.random_context(rng);c.r[6:10]=(bits&MASK,bits>>32,exponent_address,precision)
            buffers=b'!'*64+rng.randbytes(192);stack=bytearray(rng.randbytes(256));struct.pack_into('<I',stack,132,output)
            outputs=[]
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                self.write(arena,buffers);self.write(exponent_address,struct.pack('<I',exponent));self.write(c.sp-128,bytes(stack))
                ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+0x154ae)
                self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[c.r[15]]);self.assertEqual(ctx.sp,c.sp+4)
                self.assertEqual(self.read(c.sp,128),bytes(stack[128:]));outputs.append((ctx.r[4],self.read(exponent_address,4),self.read(arena,256)))
            self.assertEqual(*outputs,(trial,hex(bits),precision,exponent))
        for value,precision,want,exponent in [(0.0,0,b'0',0),(1.25,2,b'13',0),(1.5,1,b'2',0),(2.5,1,b'3',0),(9.5,1,b'1',1),(1.0,6,b'1',0)]:
            bits=struct.unpack('<Q',struct.pack('<d',value))[0]
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                c=self.random_context(rng);c.r[6:10]=(bits&MASK,bits>>32,exponent_address,precision)
                self.write(arena,b'!'*256);self.write(exponent_address,bytes(4));self.write(c.sp+4,struct.pack('<I',output))
                method(C.byref(c),BASE+0x154ae);self.assertEqual(c.r[4],len(want))
                self.assertEqual(self.read(output,len(want)),want);self.assertEqual(self.read(exponent_address,4),struct.pack('<I',exponent))

    def test_script_counter_batch_wrap_and_clamps(self):
        rng=random.Random(0x11912);code=0x02820000
        for trial in range(400):
            base=4*rng.randrange(8);position=rng.choice([0,65531,65532,65533,65534,65535,rng.randrange(65536)])
            operand=rng.choice([0,1,99998,99999,100000,MASK,rng.getrandbits(32)])
            counter=rng.choice([0,1,operand,rng.getrandbits(32)])
            c=self.random_context(rng);c.r[15]=base;stack=rng.randbytes(16)
            self.write(code+((position+1)&65535),operand.to_bytes(4,'little'))
            for address in [0x02711912,0x02711956]:
                outputs=[]
                for method in [self.lib.test_run_oracle,self.lib.test_run]:
                    self.write(base+0x02716b44,position.to_bytes(2,'little'));self.write(base+0x02716b48,code.to_bytes(4,'little'))
                    self.write(base+0x02716b30,counter.to_bytes(4,'little'));self.write(c.sp-16,stack)
                    local=Context.from_buffer_copy(c);method(C.byref(local),address)
                    outputs.append((bytes(local),self.read(base+0x02716b44,2),self.read(base+0x02716b30,4),self.read(c.sp-16,16)))
                self.assertEqual(*outputs,(hex(address),position,operand,counter))
                expected=min(operand,99999) if address==0x02711956 else max(counter-operand,0)
                self.assertEqual(int.from_bytes(outputs[1][2],'little'),expected)
                self.assertEqual(int.from_bytes(outputs[1][1],'little'),(position+5)&65535)

    def test_script_party_commands_and_end_game_batch(self):
        rng=random.Random(0x11444);code=0x02820000
        for trial in range(180):
            c=self.random_context(rng);c.r[15]=base=4*rng.randrange(8);position=rng.choice([0,65534,65535,rng.randrange(65536)])
            identity=rng.randrange(6);party=bytearray(rng.randbytes(120));blocks=[]
            for slot in range(3):
                party[40*slot+1]=rng.randrange(5)
                for block,size in enumerate([12,26,8,100]):
                    pointer=0x02850000+slot*0x400+block*0x100
                    party[40*slot+20+4*block:40*slot+24+4*block]=pointer.to_bytes(4,'little');blocks.append((pointer,rng.randbytes(size)))
            npcs=b''.join(rng.choice([0,rng.getrandbits(32)]).to_bytes(4,'little') for _ in range(40))
            quit=rng.choice([0,0,1,7]);active=rng.randrange(256);stack=rng.randbytes(512);saved=rng.randbytes(164)
            self.write(code+((position+1)&65535),bytes([identity]))
            for address in [0x02711444,0x0271146e,0x02711bb0,0x0270ac78]:
                outputs=[]
                for method in [self.lib.test_run_oracle,self.lib.test_run]:
                    self.prepare_actor_file_services(base);self.configure_fs([0,0] if trial%4==0 else [])
                    self.configure_actor_heap(MASK,base+0x027168ec)
                    self.write(base+0x027168ec,bytes(party));self.write(base+0x02716964,npcs)
                    self.write(base+0x0271675c,bytes([quit]));self.write(base+0x02716b35,bytes([active]))
                    self.write(base+0x02716b44,position.to_bytes(2,'little'));self.write(base+0x02716b48,code.to_bytes(4,'little'))
                    self.write(base+0x027167d4,saved);self.write(c.sp-512,stack)
                    for pointer,data in blocks:self.write(pointer,data)
                    local=Context.from_buffer_copy(c);method(C.byref(local),address)
                    outputs.append((bytes(local),self.read(base+0x027168ec,280),self.read(base+0x0271675c,1),
                        self.read(base+0x02716b35,1),self.read(base+0x02716b44,2),self.read(base+0x027167d4,164),
                        self.read(c.sp-512,512),self.fs_log(),self.actor_free_log()))
                self.assertEqual(*outputs,(hex(address),trial,position,identity,quit))
                expected_position=position if address==0x0270ac78 else (position+(1 if address==0x02711bb0 else 3))&65535
                self.assertEqual(int.from_bytes(outputs[1][4],'little'),expected_position)
                if address==0x0270ac78:self.assertEqual(outputs[1][2],bytes([253]))
                if address==0x02711bb0 and not quit:self.assertEqual(outputs[1][1][120:],bytes(160))

    def test_small_numeric_helpers_batch(self):
        rng=random.Random(0x162a4)
        for trial in range(600):
            c=self.random_context(rng);stack=rng.randbytes(16)
            for address in [0x0270bbba,0x027162a4]:
                if address==0x0270bbba:c.r[8]=rng.choice([45,43,rng.getrandbits(32)])
                else:
                    value=(1<<rng.randrange(64)) if trial%2 else rng.getrandbits(64) or 1
                    c.r[12]=value>>32;c.r[13]=value&MASK
                outputs=[]
                for method in [self.lib.test_run_oracle,self.lib.test_run]:
                    self.write(c.sp-16,stack);local=Context.from_buffer_copy(c);method(C.byref(local),address)
                    outputs.append((bytes(local),self.read(c.sp-16,16)))
                self.assertEqual(*outputs,(hex(address),trial))
                after=Context.from_buffer_copy(outputs[1][0])
                expected=((-(c.r[6]&65535)) if (c.r[8]&255)==45 else c.r[6])&65535 if address==0x0270bbba else 64-value.bit_length()
                self.assertEqual(after.r[4] if address==0x0270bbba else after.r[13],expected)
        self.assertEqual(self.lib.fumu_leading_zeros64(0,0),40)

    def archive_log(self):
        count=C.c_uint32.in_dll(self.lib,'test_archive_count').value
        words=(C.c_uint32*(512*24)).in_dll(self.lib,'test_archive_log')
        paths=(C.c_ubyte*(512*64)).in_dll(self.lib,'test_archive_paths')
        files=(ArchiveFile*16).in_dll(self.lib,'test_archive_files')
        handles=(C.c_uint32*(64*3)).in_dll(self.lib,'test_archive_handles')
        return (list(words[:count*24]),bytes(paths[:count*64]),
                [(bytes(f.name).split(b'\0')[0],f.length,f.linked,bytes(f.data[:f.length])) for f in files],bytes(handles))

    def test_actor_archive_merge_priority_and_failure_paths(self):
        rng=random.Random(0xd2b2);directory=b'a:/save/data/';prefix=directory+b'actor';scratch_address=0x02840001
        for trial in range(100):
            base=4*rng.randrange(8);target=trial%3;last=rng.choice([255,0,1,2])
            c=self.random_context(rng,r6=target|0xabc100,r7=scratch_address);c.r[15]=base
            party=bytearray(rng.randbytes(120));ids=[rng.choice([0,1,2,3,10,25]) for _ in range(3)];packed=[];blocks=[]
            for actor,identity in enumerate(ids):
                party[40*actor+1]=identity
                pointers=[0x02850001+actor*0x400+block*0x100 for block in range(4)]
                party[40*actor+20:40*actor+36]=b''.join(p.to_bytes(4,'little') for p in pointers)
                data=[rng.randbytes(size) for size in [12,26,8,100]];blocks.extend(zip(pointers,data))
                record=party[40*actor:40*actor+40];packed.append(bytes(record[:11])+bytes(record[12:18])+b''.join(data))
            old=bytearray(rng.randbytes(25*163))
            for index in range(25):old[163*index:163*index+2]=bytes([1,index+1])
            temporary=[]
            for index in range(trial%4):
                data=bytearray(rng.randbytes(163));data[0]=rng.choice([1,1,224,255]);data[1]=rng.choice([1,2,10,24,25])
                temporary.append((f'char{index}.gamt'.encode(),bytes(data)))
            old_name=b'actor'+bytes([2*last+49])+b'.game' if last!=255 else b''
            target_name=b'actor'+bytes([2*target+49])+b'.game'
            files=[];groups=[]
            if last!=255:files.append((directory+old_name,bytes(old)));groups.append([old_name])
            if last!=target:
                files.append((directory+target_name,rng.randbytes(4096)));groups.append([target_name])
            files+=temporary;groups.append([name for name,_ in temporary])
            scratch=rng.randbytes(256);stack=rng.randbytes(2000);heap=rng.randbytes(5000);quit=rng.randrange(256)
            def execute(method,overrides=()):
                self.prepare_actor_file_services(base);self.configure_actor_heap(0 if trial%13==0 else MASK,base+0x027168ec)
                self.configure_archive(files,groups,overrides)
                self.write(base+0x02716764,prefix+b'\0');self.write(base+0x02717b48,directory+b'\0')
                self.write(base+0x02717b28,b'.game\0');self.write(base+0x02717af0,directory+b'*.gamt\0')
                self.write(base+0x02717b04,b'r\0');self.write(base+0x02717b30,b'w\0');self.write(base+0x02717b34,b'svtm.game\0')
                self.write(base+0x027168ec,bytes(party));self.write(base+0x0271678b,bytes([last]));self.write(base+0x0271675c,bytes([quit]))
                self.write(scratch_address,scratch);self.write(c.sp-2000,stack);self.write(0x028a0000,heap)
                for pointer,data in blocks:self.write(pointer,data)
                local=Context.from_buffer_copy(c);method(C.byref(local),0x0270d2b2)
                return (bytes(local),self.read(c.sp-2000,2000),self.read(scratch_address,256),self.read(0x028a0000,5000),
                    self.read(base+0x0271678b,1),self.read(base+0x0271675c,1),self.archive_log(),self.actor_heap_log(),self.actor_free_log())
            outputs=[execute(self.lib.test_run_oracle),execute(self.lib.test_run)]
            for part,(expected,actual) in enumerate(zip(*outputs)):
                self.assertEqual(expected,actual,(trial,last,target,ids,part))
            succeeded=trial%13!=0
            self.assertEqual(Context.from_buffer_copy(outputs[1][0]).r[4],int(succeeded))
            self.assertEqual(outputs[1][4],bytes([target]));self.assertEqual(outputs[1][5],bytes([quit]))
            if succeeded:
                image=next(f[3] for f in outputs[1][6][2] if f[0]==directory+target_name and f[2])
                expected=bytearray(old if last!=255 else bytes(4075));used=set()
                for identity,record in zip(ids,packed):
                    if identity:expected[(identity-1)*163:identity*163]=record;used.add(identity)
                for _,record in temporary:
                    identity=record[1]
                    if record[0] not in (224,255) and identity not in used:
                        expected[(identity-1)*163:identity*163]=record;used.add(identity)
                self.assertEqual(image,bytes(expected)+bytes(21),(trial,last,target,ids))
            candidates=[];log=outputs[0][6][0]
            wanted=[0x0270d370,0x0270d310,0x0270d45e,0x02713e26,0x02713e0e,0x02713dec,
                    0x02713dca,0x0270d42c,0x0270d4e2,0x0270d4fa,0x0270d668,0x0270d682,
                    0x0270d6b0,0x0270d6e8,0x0270d714,0x0270dcc2]
            for index in range(len(log)//24):
                if log[index*24+21] in wanted:candidates.append(index)
            if candidates:
                preferred=wanted[trial%len(wanted)]
                matches=[i for i in candidates if log[i*24+21]==preferred]
                selected=matches or candidates;index=selected[trial%len(selected)];method=log[index*24]-0x02200000
                # Successful seek results are positions, not injected status codes.
                # Forward clamping is covered by the actor-order round trips.
                raw=0 if method==0 else MASK if method==16 else rng.choice([0,1,MASK])
                failures=[execute(self.lib.test_run_oracle,[(index,raw)]),execute(self.lib.test_run,[(index,raw)])]
                for part,(expected,actual) in enumerate(zip(*failures)):
                    self.assertEqual(expected,actual,(trial,last,target,ids,hex(log[index*24+21]),raw,part))

    def prepare_actor_file_services(self,base):
        table=0x02860000;heap_table=0x02878000
        self.write(base+0x0271638c,table.to_bytes(4,'little'))
        for method in [0,4,8,12,16,36,60,64,68]:self.write(table+method,(0x02200000+method).to_bytes(4,'little'))
        self.write(base+0x02716388,heap_table.to_bytes(4,'little'));self.write(heap_table,(0x02100000).to_bytes(4,'little'))
        self.write(heap_table+4,(0x02100004).to_bytes(4,'little'))
        for address,data in [(0x02716764,b'actor*\0'),(0x02717438,b'.gamt\0'),(0x02717440,b'w\0'),
                (0x02717b28,b'.game\0'),(0x02717b40,b'.gamt\0'),(0x02717b48,b'a:\\system\\data\\\0'),(0x02717b04,b'r\0')]:
            self.write(base+address,data)

    def test_actor_file_save_and_identity_retry(self):
        rng=random.Random(0x65a0)
        blocks=[0x02850001,0x02850101,0x02850201,0x02850301]
        for trial in range(300):
            base=4*rng.randrange(8);party=bytearray(rng.randbytes(120));block_data=[rng.randbytes(n) for n in [12,26,8,100]]
            for actor in range(3):
                party[40*actor+1]=rng.randrange(5)
                party[40*actor+20:40*actor+36]=b''.join(p.to_bytes(4,'little') for p in blocks)
            quit=rng.choice([0,0,0,1,7,16,255]);slot=rng.randrange(3);identity=rng.randrange(6)
            overrides=[None]*8;scenario=trial%5
            if scenario==0:overrides[0]=0
            elif scenario==1:overrides[0]=0;overrides[1]=0
            elif scenario==2:overrides[1]=MASK
            elif scenario==3:overrides[2]=rng.choice([0,1,100,MASK])
            elif scenario==4:overrides[3]=MASK
            for offset,arg in [(0x65a0,slot),(0x667c,identity)]:
                c=self.random_context(rng,r6=arg|0x567800);c.r[15]=base
                stack=rng.randbytes(512);scratch=rng.randbytes(164);results=[]
                for method in [self.lib.test_run_oracle,self.lib.test_run]:
                    self.prepare_actor_file_services(base);self.configure_fs(overrides)
                    self.write(base+0x027168ec,bytes(party));self.write(base+0x0271675c,bytes([quit]))
                    self.write(base+0x027167d4,scratch);self.write(c.sp-512,stack)
                    for pointer,data in zip(blocks,block_data):self.write(pointer,data)
                    local=Context.from_buffer_copy(c);method(C.byref(local),BASE+offset)
                    results.append((bytes(local),self.read(base+0x027167d4,164),self.read(base+0x0271675c,1),
                                    self.read(c.sp-512,512),self.fs_log()))
                self.assertEqual(*results,(trial,hex(offset),quit,scenario))
                selected=slot if offset==0x65a0 else next((i for i in range(3) if party[40*i+1]==identity),3)
                success=selected<3 and not quit and party[40*selected+1]!=0 and (scenario not in (0,1) if offset==0x65a0 else scenario!=1)
                self.assertEqual(Context.from_buffer_copy(results[1][0]).r[4],int(success))
                expected_quit=quit if offset==0x65a0 or success else 7 if selected==3 else 16
                self.assertEqual(results[1][2],bytes([expected_quit]))
                if success:
                    record=party[40*selected:40*(selected+1)]
                    expected=bytes(record[:11])+bytes(record[12:18])+b''.join(block_data)
                    self.assertEqual(results[1][1],expected+scratch[-1:])

    def test_party_snapshot_load_allocation_failures_and_short_reads(self):
        rng=random.Random(0xd730);scratch_address=0x02840001
        for trial in range(360):
            c=self.random_context(rng,r7=scratch_address);c.r[15]=base=4*rng.randrange(8)
            party=bytearray(rng.randbytes(120));identities=[rng.randrange(4) for _ in range(3)]
            for actor,identity in enumerate(identities):party[40*actor+1]=identity
            record=bytearray(rng.randbytes(544));record[18:31]=b'actors1.game\0'
            file_data=rng.randbytes(rng.choice([0,1,80,163,164,326,489]))
            scratch=rng.randbytes(164);stack=rng.randbytes(1400);heap=rng.randbytes(2048)
            quit=rng.randrange(256);fail_after=rng.choice([0,1,2,3,4,5,7,8,11,12,MASK])
            scenario=trial%7;overrides=[None]*16
            if scenario==0:overrides[0]=MASK
            elif scenario==1:overrides[2]=0
            elif scenario==2:overrides[3]=MASK
            elif scenario==3:overrides[4]=rng.choice([0,1,80,MASK])
            elif scenario==4:overrides[5]=MASK
            results=[]
            for method in [self.lib.test_run_oracle,self.lib.test_run]:
                self.prepare_actor_file_services(base);self.configure_fs(overrides,[bytes(record)],file_data)
                self.configure_actor_heap(fail_after,base+0x027168ec)
                self.write(base+0x027168ec,bytes(party));self.write(base+0x0271675c,bytes([quit]))
                self.write(scratch_address,scratch);self.write(c.sp-1400,stack);self.write(0x028a0000,heap)
                local=Context.from_buffer_copy(c);method(C.byref(local),0x0270d730)
                results.append((bytes(local),self.read(base+0x027168ec,120),self.read(scratch_address,164),
                    self.read(base+0x0271675c,1),self.read(c.sp-1400,1400),self.read(0x028a0000,2048),
                    self.fs_log(),self.actor_heap_log()))
            self.assertEqual(*results,(trial,scenario,identities,fail_after))
            allocations=4*sum(identity!=0 for identity in identities)
            success=scenario not in (0,1) and fail_after>=allocations
            self.assertEqual(Context.from_buffer_copy(results[1][0]).r[4],int(success))
            expected_quit=1 if scenario not in (0,1) and fail_after<allocations else quit
            self.assertEqual(results[1][3],bytes([expected_quit]))

    def test_actor_identity_load_temporary_and_snapshot_fallback(self):
        rng=random.Random(0xcf4a)
        for trial in range(480):
            identity=rng.randrange(5);c=self.random_context(rng,r6=identity|0xabc100);c.r[15]=base=4*rng.randrange(8)
            party=bytearray(rng.randbytes(120));identities=[rng.randrange(4) for _ in range(3)]
            for actor,value in enumerate(identities):party[40*actor+1]=value
            empty=next((i for i,value in enumerate(identities) if not value),3)
            record=bytearray(rng.randbytes(544));record[18:31]=b'actors1.game\0'
            file_data=rng.randbytes(rng.choice([0,1,80,163,164,326,489]))
            if file_data and trial%4==0:file_data=bytes([0])+file_data[1:]
            scratch=rng.randbytes(164);stack=rng.randbytes(1400);heap=rng.randbytes(2048)
            quit=rng.choice([0,0,0,0,1,7,16]);last=rng.choice([0,1,2,255]);fail_after=rng.choice([0,1,2,3,4,MASK])
            scenario=trial%8;overrides=[None]*16
            if scenario in (0,1,2,3):overrides[0]=MASK
            if scenario==1:overrides[2]=MASK
            elif scenario==2:overrides[4]=0
            elif scenario==4:overrides[2]=0
            elif scenario==5:overrides[3]=MASK
            elif scenario==6:overrides[4]=rng.choice([0,1,80,MASK])
            elif scenario==7:overrides[5]=MASK
            results=[]
            for method in [self.lib.test_run_oracle,self.lib.test_run]:
                self.prepare_actor_file_services(base);self.configure_fs(overrides,[bytes(record)],file_data)
                self.configure_actor_heap(fail_after,base+0x027168ec)
                self.write(base+0x027168ec,bytes(party));self.write(base+0x0271675c,bytes([quit]))
                self.write(base+0x0271678b,bytes([last]));self.write(base+0x027167d4,scratch)
                self.write(c.sp-1400,stack);self.write(0x028a0000,heap)
                local=Context.from_buffer_copy(c);method(C.byref(local),0x0270cf4a)
                results.append((bytes(local),self.read(base+0x027168ec,120),self.read(base+0x027167d4,164),
                    self.read(base+0x0271675c,1),self.read(c.sp-1400,1400),self.read(0x028a0000,2048),
                    self.fs_log(),self.actor_heap_log()))
            for part,(expected,actual) in enumerate(zip(*results)):
                self.assertEqual(expected,actual,(trial,scenario,identities,identity,last,quit,fail_after,part))
            opened=not quit and (scenario not in (0,1,2,3,4) or (scenario in (0,3) and last!=255))
            allocated=opened and empty<3 and fail_after>=4
            fallback=scenario in (0,1,2,3)
            success=allocated and (not fallback or results[1][2][0]!=0)
            self.assertEqual(Context.from_buffer_copy(results[1][0]).r[4],int(success))
            expected_quit=7 if opened and empty==3 else 1 if opened and fail_after<4 else quit
            self.assertEqual(results[1][3],bytes([expected_quit]))

    def actor_heap_log(self):
        count=C.c_uint32.in_dll(self.lib,'test_allocation_count').value
        words=(C.c_uint32*(64*24)).in_dll(self.lib,'test_allocation_log')
        data=(C.c_ubyte*(64*40)).in_dll(self.lib,'test_allocation_snapshots')
        return (list(words[:count*24]),bytes(data[:count*40]))

    def actor_free_log(self):
        count=C.c_uint32.in_dll(self.lib,'test_free_count').value
        words=(C.c_uint32*(64*24)).in_dll(self.lib,'test_free_log')
        data=(C.c_ubyte*(64*40)).in_dll(self.lib,'test_free_snapshots')
        return (list(words[:count*24]),bytes(data[:count*40]))

    def test_actor_and_npc_release_preserve_original_pointer_rules(self):
        rng=random.Random(0x59da);heap_table=0x02878000
        for trial in range(500):
            base=4*rng.randrange(8);party=bytearray(rng.randbytes(120));identities=[rng.randrange(5) for _ in range(3)]
            for actor,identity in enumerate(identities):
                party[40*actor+1]=identity
                pointers=[rng.choice([0,0,rng.getrandbits(32)]) for _ in range(4)]
                party[40*actor+20:40*actor+36]=b''.join(p.to_bytes(4,'little') for p in pointers)
            identity=rng.randrange(6);slot=rng.choice([0,1,39,40,41,255])
            npc_words=bytearray(rng.randbytes(172));npc_pointer=rng.choice([0,0,rng.getrandbits(32)])
            if slot<41:npc_words[4*slot:4*slot+4]=npc_pointer.to_bytes(4,'little')
            quit=rng.randrange(256);free_result=rng.getrandbits(32);stack=rng.randbytes(64)
            for offset,arg in [(0x59da,identity),(0x5acc,slot),(0x13656,rng.getrandbits(32))]:
                c=self.random_context(rng,r6=arg if offset==0x13656 else arg|0x123400);c.r[15]=base;results=[]
                free_function=rng.choice([0x02100004,0xc2100005])
                selected=next((i for i,value in enumerate(identities) if value==identity),3)
                for method in [self.lib.test_run_oracle,self.lib.test_run]:
                    self.configure_actor_heap(MASK,base+0x027168ec+40*min(selected,2))
                    C.c_uint32.in_dll(self.lib,'test_free_result').value=free_result
                    self.write(base+0x02716388,heap_table.to_bytes(4,'little'))
                    self.write(heap_table+4,free_function.to_bytes(4,'little'))
                    self.write(base+0x027168ec,bytes(party));self.write(base+0x02716964,bytes(npc_words))
                    self.write(base+0x0271675c,bytes([quit]));self.write(c.sp-64,stack)
                    local=Context.from_buffer_copy(c);method(C.byref(local),BASE+offset)
                    results.append((bytes(local),self.read(base+0x027168ec,120),self.read(base+0x02716964,172),
                                    self.read(base+0x0271675c,1),self.read(c.sp-64,64),self.actor_free_log()))
                for part,(expected,actual) in enumerate(zip(*results)):
                    self.assertEqual(expected,actual,(trial,hex(offset),identity,slot,selected,part))
                if offset==0x59da:
                    expected=bytearray(party)
                    if selected<3:expected[40*selected+1]=0
                    self.assertEqual(results[1][1],bytes(expected))
                    self.assertEqual(results[1][3],bytes([7 if selected==3 else quit]))
                    pointers=[int.from_bytes(party[40*selected+20+4*i:40*selected+24+4*i],'little') for i in range(4)] if selected<3 else []
                    log,snapshots=results[1][-1]
                    self.assertEqual([log[i+7] for i in range(0,len(log),24)],[p for p in pointers if p])
                    self.assertTrue(all(snapshots[i+1]==0 for i in range(0,len(snapshots),40)))
                elif offset==0x5acc:
                    expected=bytearray(npc_words)
                    if slot<40 and npc_pointer:expected[4*slot:4*slot+4]=bytes(4)
                    self.assertEqual(results[1][2],bytes(expected))
                    self.assertEqual(results[1][3],bytes([7 if slot>=40 else 11 if not npc_pointer else quit]))
                else:self.assertEqual(Context.from_buffer_copy(results[1][0]).r[4],1)

    def cleanup_gui_log(self):
        count=C.c_uint32.in_dll(self.lib,'test_cleanup_gui_count').value
        return list((C.c_uint32*48).in_dll(self.lib,'test_cleanup_gui_log')[:count*24])

    def test_complete_snapshot_load_sections_party_and_failure_paths(self):
        import struct
        rng=random.Random(0xd0d8)
        lengths=bytes.fromhex('ff ff ff ff 2d ff ff 5a fc fc fc fc 70')
        unpack_targets=[0x270dd24,0x270deb4,0x270debc,0x270dec4,0x270deda,0x270def4,0x270df3e,0x270dfa0]+[0x270dffc]*5
        for trial in range(220):
            c=self.random_context(rng);c.r[15]=base=4*rng.randrange(8)
            game=bytearray(rng.randbytes(0x1400));scenario=trial%11
            quit=rng.randrange(1,256) if scenario==0 else 0;game[0x675c-0x6300]=quit
            def put(address,value):struct.pack_into('<I',game,address-0x02716300,value)
            put(0x02716b54,0x028b0000);put(0x02716b58,0x028b1000)
            for actor in range(3):
                game[0x68ed-0x6300+40*actor]=rng.randrange(4)
                for block in range(4):put(0x02716900+40*actor+4*block,rng.choice([0,rng.getrandbits(32)]))
            for slot in range(40):put(0x02716964+4*slot,rng.choice([0,rng.getrandbits(32)]))
            payloads=[bytearray(rng.randbytes(length)) for length in lengths]
            identities=[rng.randrange(4) for _ in range(3)];payloads[0][12:15]=bytes(identities)
            for section in range(8,13):
                for position in range(0,len(payloads[section]),28):payloads[section][position]=rng.choice([0,1])
            global_data=b''.join(payloads)
            if scenario==10:global_data=global_data[:rng.randrange(len(global_data))]
            actor_data=rng.randbytes(3*163);stack=rng.randbytes(2048);heap=rng.randbytes(8192)
            flags=rng.randbytes(255);events=rng.randbytes(300);scratch=rng.randbytes(256)
            fail_after=rng.choice([0,1,4,8,16,24,36,45,56,MASK]) if scenario in (4,5,10) else MASK
            overrides=[None]*40
            if scenario==1:overrides[0]=MASK
            elif scenario==2:overrides[2]=0
            elif scenario==3:overrides[3]=MASK
            elif scenario==4:overrides[3]=rng.choice([0,1,80])
            elif scenario==6:overrides[17]=MASK
            elif scenario==7:overrides[19]=0
            elif scenario==8:overrides[16]=MASK
            elif scenario==9:overrides[20]=MASK
            record=bytearray(rng.randbytes(544));record[18:32]=b'snapshot.game\0'
            results=[]
            for method in [self.lib.test_run_oracle,self.lib.test_run]:
                self.write(base+0x02716300,bytes(game));self.prepare_actor_file_services(base)
                self.configure_fs(overrides,[bytes(record)],global_data);self.configure_actor_heap(fail_after,base+0x027168ec)
                C.c_uint32.in_dll(self.lib,'test_fs_use_second_stream').value=1
                C.c_uint32.in_dll(self.lib,'test_fs_second_read_length').value=len(actor_data)
                (C.c_ubyte*8192).in_dll(self.lib,'test_fs_second_read_data')[:len(actor_data)]=actor_data
                self.write(base+0x02717b08,lengths);self.write(base+0x02717b58,struct.pack('<13I',*unpack_targets))
                self.write(base+0x027167d4,scratch);self.write(c.sp-2048,stack);self.write(0x028a0000,heap)
                self.write(0x028b0000,flags);self.write(0x028b1000,events)
                local=Context.from_buffer_copy(c);method(C.byref(local),0x0270d0d8)
                results.append((bytes(local),self.read(base+0x02716300,0x1400),self.read(c.sp-2048,2048),
                    self.read(0x028a0000,8192),self.read(0x028b0000,255),self.read(0x028b1000,300),
                    self.actor_free_log(),self.actor_heap_log(),self.fs_log()))
            for part,(expected,actual) in enumerate(zip(*results)):
                self.assertEqual(expected,actual,(trial,scenario,identities,fail_after,part))
            result=Context.from_buffer_copy(results[1][0]).r[4]
            if scenario in (0,1,6,7):self.assertEqual(result,0)
            if scenario==2:
                self.assertEqual(result,1)
                self.assertTrue(all(results[1][1][0x68ed-0x6300+40*i]==0 for i in range(3)))

    def test_complete_snapshot_save_files_payload_and_failure_paths(self):
        self.check_snapshot_save_chain((0xd192,))

    def test_actor_snapshot_roundtrip_all_party_orders(self):
        self.check_actor_snapshot_orders(False)

    def test_actor_archive_clamped_temporary_records_and_padding_failure(self):
        directory=b'a:/save/data/';prefix=directory+b'actor';scratch=0x02840000
        temporary=[(b'actorI.gamt',bytes([1,25])+bytes([25])*161),
                   (b'actor3.gamt',bytes([1,3])+bytes([3])*161)]
        old=bytearray(4096)
        for identity in (1,2,3):old[(identity-1)*163:identity*163]=bytes([1,identity])+bytes([100+identity])*161
        for has_previous in (False,True):
            with self.subTest(has_previous=has_previous):
                last=0 if has_previous else 255;target=1 if has_previous else 0
                files=[(directory+b'actor1.game',bytes(old))] if has_previous else []
                groups=([[b'actor1.game']] if has_previous else [])+[[],[name for name,_ in temporary]]
                files+=temporary
                def execute(overrides=()):
                    self.prepare_actor_file_services(0);self.configure_actor_heap(MASK)
                    self.configure_archive(files,groups,overrides)
                    C.c_uint32.in_dll(self.lib,'test_archive_clamp_seek').value=1
                    for address,data in ((0x16764,prefix+b'\0'),(0x17b48,directory+b'\0'),
                                         (0x17af0,directory+b'*.gamt\0'),(0x17b30,b'w\0'),
                                         (0x17b34,b'svtm.game\0')):
                        self.write(BASE+address,data)
                    self.write(BASE+0x168ec,bytes(120));self.write(BASE+0x1678b,bytes([last]))
                    self.write(BASE+0x1675c,b'\0');self.write(scratch,bytes(256))
                    self.write(0x028a0000,bytes(8192))
                    c=self.random_context(random.Random(0x253),r6=target,r7=scratch)
                    self.write(c.sp-2048,bytes(2304));self.lib.test_run(C.byref(c),BASE+0xd2b2)
                    return c.r[4],self.archive_log()
                result,log=execute();self.assertEqual(result,1)
                images={name:data for name,size,linked,data in log[2] if linked}
                expected=old.copy() if has_previous else bytearray(4096)
                for name,data in temporary:expected[(data[1]-1)*163:data[1]*163]=data
                destination=prefix+bytes([2*target+49])+b'.game'
                self.assertEqual(images[destination],bytes(expected))
                if has_previous:self.assertEqual(images[prefix+b'1.game'],bytes(old))
                words=log[0]
                padding=next(i for i in range(len(words)//24)
                             if words[24*i]==0x0220000c and words[24*i+9]==250)
                for short_write in (0,249,MASK):
                    result,failed=execute([(padding,short_write)])
                    self.assertEqual(result,0)
                    self.assertFalse(any(linked and name==destination for name,size,linked,data in failed[2]))
                    handles=struct.unpack('<192I',failed[3])
                    self.assertFalse(any(handles[2::3]))

    def test_actor_snapshot_order_with_firmware_seek_clamp(self):
        self.check_actor_snapshot_orders(True)

    def check_actor_snapshot_orders(self,clamp_seek):
        from itertools import permutations
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        directory=b'a:/save/data/';prefix=directory+b'actor'
        resource=0x02940000;gui=0x02a80000
        blob,_=resource_fixture({(11,2,8):bytes([11,2,8,8,8,3])+bytes(256),
                                (11,2,15):bytes([11,2,160,128,1,3])+bytes(5376)})
        orders=list(permutations((1,2,3)))+[(2,0,0),(3,0,0),(1,0,3)]
        # Independent expected records after the firmware clamps out-of-file seeks.
        physical_records={(1,2,3):(1,2,3),(1,3,2):(1,2,0),(2,1,3):(1,3,0),
                          (2,3,1):(1,3,0),(3,1,2):(1,2,0),(3,2,1):(1,2,0),
                          (2,0,0):(2,0,0),(3,0,0):(3,0,0),(1,0,3):(1,3,0)}
        loaded_orders={(1,2,3):(1,2,3),(1,3,2):(1,0,2),(2,1,3):(3,1,0),
                       (2,3,1):(3,0,1),(3,1,2):(0,1,2),(3,2,1):(0,2,1),
                       (2,0,0):(0,0,0),(3,0,0):(0,0,0),(1,0,3):(1,0,0)}
        for order in orders:
            with self.subTest(order=order):
                results=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    game=bytearray(initial);game[0x40c]=0;game[0x43b]=255;game[0x7e5]=0
                    struct.pack_into('<I',game,0x34,gui)
                    struct.pack_into('<I',game,0x410,0x02880000)
                    struct.pack_into('<I',game,0x470,resource)
                    struct.pack_into('<II',game,0x804,0x028b0000,0x028b1000)
                    struct.pack_into('<II',game,0xa24,0x5678,0x1234)
                    game[0x59c:0x6b4]=bytes(280)
                    blocks=[];expected={}
                    for slot,identity in enumerate(order):
                        if not identity:continue
                        actor=bytearray(40);actor[:4]=bytes([1,identity,1,0])
                        pointers=[0x02850000+1024*slot+256*i for i in range(4)]
                        struct.pack_into('<4I',actor,20,*pointers)
                        data=[bytes([identity*16+i])*size for i,size in enumerate((12,26,8,100))]
                        blocks.extend(zip(pointers,data));game[0x59c+40*slot:0x5c4+40*slot]=actor
                        expected[identity]=bytes(actor[:11])+bytes(actor[12:18])+b''.join(data)
                    self.lib.test_configure_graphics();self.lib.test_configure_input()
                    self.configure_actor_heap(MASK);self.configure_archive([], [[],[],[]])
                    C.c_uint32.in_dll(self.lib,'test_archive_clamp_seek').value=clamp_seek
                    self.write(BASE+0x16350,bytes(game));self.prepare_actor_file_services(0)
                    self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)))
                    for address,data in ((0x16764,prefix+b'\0'),(0x17b48,directory+b'\0'),
                                         (0x17af0,directory+b'*.gamt\0'),(0x17b30,b'w\0'),
                                         (0x17b34,b'svtm.game\0')):
                        self.write(BASE+address,data)
                    self.write(resource,blob);self.write(0x02880000,bytes(65536))
                    self.write(0x028b0000,bytes(256));self.write(0x028b1000,bytes(300))
                    self.write(0x028a0000,bytes(16384))
                    for pointer,data in blocks:self.write(pointer,data)
                    events=[(1,0x144,0)]*6+[(1,0x10,28)]
                    C.c_uint32.in_dll(self.lib,'test_input_length').value=len(events)
                    (C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')[:3*len(events)]=[v for e in events for v in e]
                    c=self.random_context(random.Random(0x132),r6=0);self.write(c.sp-4096,bytes(6144))
                    method(C.byref(c),BASE+0xd192);self.assertEqual(c.r[4],1)
                    files=[(name,data) for name,size,linked,data in self.archive_log()[2] if linked]
                    images=dict(files);snapshot=images[prefix+b'0.game'];archive=images[prefix+b'1.game']
                    self.assertEqual(snapshot[12:15],bytes(order))
                    original_bug=clamp_seek and method==self.lib.test_run_oracle
                    if original_bug:
                        for record,identity in enumerate(physical_records[order]):
                            self.assertEqual(archive[record*163:(record+1)*163],expected[identity] if identity else bytes(163))
                    else:
                        for identity,packed in expected.items():
                            self.assertEqual(archive[(identity-1)*163:identity*163],packed)
                    # Reload the bytes actually produced above through the full loader.
                    self.configure_archive(files,[[b'actor0.game'],[b'actor1.game']])
                    C.c_uint32.in_dll(self.lib,'test_archive_clamp_seek').value=clamp_seek
                    self.configure_actor_heap(MASK)
                    c=self.random_context(random.Random(0x132),r6=0);self.write(c.sp-4096,bytes(6144))
                    method(C.byref(c),BASE+0xd0d8);self.assertEqual(c.r[4],1)
                    self.assertEqual(self.read(BASE+0x1675c,1),b'\0')
                    party=self.read(BASE+0x168ec,120)
                    loaded=loaded_orders[order] if original_bug else order
                    self.assertEqual(tuple(party[40*i+1] for i in range(3)),loaded)
                    restored=[]
                    for slot,identity in enumerate(loaded):
                        if not identity:continue
                        actor=party[40*slot:40*slot+40];pointers=struct.unpack_from('<4I',actor,20)
                        packed=actor[:11]+actor[12:18]+b''.join(self.read(p,size) for p,size in zip(pointers,(12,26,8,100)))
                        self.assertEqual(packed,expected[identity]);restored.append(packed)
                    results.append((snapshot,archive,restored))
                if not clamp_seek or order==(1,2,3):self.assertEqual(*results)

    def test_optional_request_and_empty_platform_hooks(self):
        from tools.restore_c import PLATFORM_SEMANTICS,PLATFORM_STUB_SEMANTICS
        rng=random.Random(0x6358acfc);code=0x02900000
        for address in PLATFORM_SEMANTICS:
            for trial in range(400):
                base=4*rng.randrange(32);c=self.random_context(rng);c.r[15]=base
                state=bytearray(rng.randbytes(8060));stream=bytearray(rng.randbytes(65538));stack=rng.randbytes(272)
                error=[1,7,254][trial%3] if trial&1 else 0
                enabled=255 if (trial>>1)&1 else 0;started=(trial>>2)&1
                identifier=[1,255][trial%2] if (trial>>3)&1 else 0;remaining=[0,1,2,255][(trial>>4)%4]
                state[0x40c]=error;state[0x7e8:0x7ea]=bytes([identifier,remaining]);state[0x810:0x812]=bytes([started,enabled])
                position=[0,65533,65534,65535][trial%4];struct.pack_into('<HI',state,0x7f4,position,0)
                struct.pack_into('<I',state,0x7f8,code)
                at=(position+1)&65535;first=identifier|0xa500;second=remaining|0x5a00
                struct.pack_into('<H',stream,at,first);struct.pack_into('<H',stream,(at+2)&65535,second)
                outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.write(BASE+base+0x16350,bytes(state));self.write(code,bytes(stream));self.write(c.sp-16,stack)
                    local=Context.from_buffer_copy(c);method(C.byref(local),address)
                    self.assertEqual((local.sp,tuple(local.r[:4]),local.r[15]),(c.sp+4,tuple(c.r[:4]),base))
                    outputs.append((bytes(local) if address in PLATFORM_STUB_SEMANTICS else None,
                        self.read(BASE+base+0x16350,8060),self.read(c.sp+4,252),self.read(code,65538),
                        self.read(c.sp-4,4) if address==BASE+0xacfc else None))
                self.assertEqual(*outputs,(hex(address),trial))
                expected=bytearray(state)
                if address==BASE+0x6358 and not error and enabled and remaining and identifier and not started:
                    expected[0x810]=1;expected[0x7e9]=remaining if remaining==255 else remaining-1
                elif address==BASE+0xacfc:
                    struct.pack_into('<H',expected,0x7f4,(position+5)&65535)
                    expected[0x7e8]=identifier;expected[0x7e9]=(remaining or 255) if identifier and enabled else 0
                    self.assertEqual(outputs[1][4],struct.pack('<2H',first,second))
                self.assertEqual(outputs[1][1],bytes(expected))
                if address in PLATFORM_STUB_SEMANTICS:
                    expected_context=Context.from_buffer_copy(c);expected_context.sp+=4
                    if address==BASE+0x13c02:expected_context.r[4]=0
                    self.assertEqual(outputs[1][0],bytes(expected_context))

    def test_save_menu_chain_batch(self):
        self.check_snapshot_save_chain((0xc8d4,0x12054))

    def check_snapshot_save_chain(self,entries):
        rng=random.Random(0xd192);directory=b'a:/save/data/';prefix=directory+b'actor'
        # Saving after an exit message reaches the stock border's unchecked
        # header read at addresses 2/3. Explicitly map only this test page.
        low_enabled=C.c_uint32.in_dll(self.lib,'test_low_memory_enabled');low_enabled.value=1
        self.addCleanup(lambda:setattr(low_enabled,'value',0))
        (C.c_ubyte*256).in_dll(self.lib,'test_low_memory')[:]=bytes(256)
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        resource=0x02940000;gui=0x02a80000
        picture=bytes([11,2,8,8,8,3])+rng.randbytes(256)
        blob,_=resource_fixture({(11,2,8):picture,(11,2,15):bytes([11,2,160,128,1,3])+rng.randbytes(5376)})
        for entry in entries:
            for trial in range(400):
                base=4*rng.randrange(16);slot=trial%3;existing=trial%4!=0;answer=trial%3
                c=self.random_context(rng,r6=slot|0x123400);c.r[15]=base
                game=bytearray(initial);struct.pack_into('<I',game,0x34,gui)
                struct.pack_into('<I',game,0x410,0x02880000);struct.pack_into('<I',game,0x470,resource)
                struct.pack_into('<II',game,0x7e0,rng.getrandbits(32),0)
                struct.pack_into('<II',game,0x804,0x028b0000,0x028b1000)
                struct.pack_into('<II',game,0xa24,0x5678,0x1234)
                game[0x40c]=7 if trial%19==0 else 0;game[0x43b]=255
                position=[0,65534,65535,rng.randrange(65536)][trial%4];struct.pack_into('<H',game,0x7f4,position)
                blocks=[];packed=[];identities=[]
                for actor in range(3):
                    start=0x59c+40*actor;record=bytearray(rng.randbytes(40));record[0]=1
                    record[1]=rng.choice([0,1,2,3]);identities.append(record[1])
                    data=[rng.randbytes(size) for size in [12,26,8,100]]
                    pointers=[0x02850000+actor*1024+block*256 for block in range(4)]
                    struct.pack_into('<4I',record,20,*pointers);blocks.extend(zip(pointers,data))
                    game[start:start+40]=record;packed.append(bytes(record[:11])+bytes(record[12:18])+b''.join(data))
                npc_data=bytearray(rng.randbytes(40*32));npc_packed=[]
                for npc in range(40):
                    present=bool(rng.randrange(2));struct.pack_into('<I',game,0x614+4*npc,0x028c0000+32*npc if present else 0)
                    npc_packed.append(bytes(npc_data[32*npc:32*npc+28]) if present else bytes(28))
                flags=rng.randbytes(255);events_data=rng.randbytes(300);stack=rng.randbytes(6144);heap=rng.randbytes(16384)
                snapshot_name=b'actor'+bytes([2*slot+48])+b'.game';actor_name=b'actor'+bytes([2*slot+49])+b'.game'
                old_data=b'previous-save-contents';files=[(directory+snapshot_name,old_data)] if existing else []
                groups=[[snapshot_name] if existing else [],[],[]]
                input_events=[]
                if existing:input_events=[(1,0x10,28)] if answer==0 else [(1,0x10,106),(1,0x10,28)] if answer==1 else [(1,0x7fe,0)]
                input_events += [(1,0x144,0)]*6+[(1,0x10,28)]
                failure=trial%11;fail_after=0 if failure==10 else MASK
                cancelled=entry!=0xd192 and trial%17==0
                free_fields=[999999,*[(131071,1,1),(131072,1,1),(0,1,512),(0x80000000,2,1),
                    (0xffffffff,2,65536),(100,1,512),(500,1,512)][trial%7]]
                available=free_fields[1]*free_fields[2]*free_fields[3]&MASK
                if entry!=0xd192:
                    groups=[[],[],[],[]]+groups
                    input_events=[(1,0x10,1)] if cancelled else [(1,0x10,108)]*slot+[(1,0x10,28)]+input_events
                def execute(method,overrides=()):
                    if os.environ.get('FUMU_TRACE_SAVE'):print(hex(entry),trial,method.__name__,overrides,flush=True)
                    (C.c_ubyte*256).in_dll(self.lib,'test_low_memory')[:]=bytes(256)
                    self.lib.test_configure_graphics();self.lib.test_configure_input();self.configure_actor_heap(fail_after)
                    self.prepare_actor_file_services(base);self.configure_archive(files,groups,overrides)
                    self.write(base+BASE+0x16350,bytes(game))
                    self.prepare_actor_file_services(base)
                    self.write(0x02860000+72,struct.pack('<I',0x02200000+72))
                    C.c_uint32.in_dll(self.lib,'test_fs_diskfree_result').value=[0,1,MASK][trial%3]
                    C.c_uint32.in_dll(self.lib,'test_fs_diskfree_write').value=1
                    (C.c_uint32*4).in_dll(self.lib,'test_fs_diskfree')[:]=free_fields
                    self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)))
                    self.write(base+BASE+0x16764,prefix+b'\0');self.write(base+BASE+0x17b48,directory+b'\0')
                    self.write(base+BASE+0x17b28,b'.game\0');self.write(base+BASE+0x17af0,directory+b'*.gamt\0')
                    self.write(base+BASE+0x17b04,b'r\0');self.write(base+BASE+0x17b30,b'w\0');self.write(base+BASE+0x17b34,b'svtm.game\0')
                    self.write(resource,blob);self.write(0x02880000,bytes(65536));self.write(0x028b0000,flags);self.write(0x028b1000,events_data)
                    self.write(0x028c0000,bytes(npc_data));self.write(0x028a0000,heap);self.write(c.sp-4096,stack)
                    for pointer,data in blocks:self.write(pointer,data)
                    C.c_uint32.in_dll(self.lib,'test_input_length').value=len(input_events)
                    (C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')[:3*len(input_events)]=[v for e in input_events for v in e]
                    local=Context.from_buffer_copy(c);method(C.byref(local),BASE+entry)
                    self.assertEqual((local.sp,tuple(local.r[:4]),local.r[15]),(c.sp+4,tuple(c.r[:4]),base))
                    words,paths,images,handles=self.archive_log();operations=[]
                    counts={0:2,4:1,8:4,12:4,16:3,20:1,36:1,60:3,64:1,68:1,72:2}
                    for i in range(len(words)//24):
                        row=words[24*i:24*i+24];op=row[0]-0x02200000
                        operations.append((op,tuple(row[7:7+counts[op]]),row[22]))
                    n=C.c_uint32.in_dll(self.lib,'test_graphics_count').value
                    trace=tuple((C.c_uint32*(n*12)).in_dll(self.lib,'test_graphics_log'))
                    pixels=bytes((C.c_ubyte*(n*64)).in_dll(self.lib,'test_graphics_data'))
                    alloc=C.c_uint32.in_dll(self.lib,'test_allocation_count').value
                    choices=C.c_uint32.in_dll(self.lib,'test_choose_save_count').value
                    frees=C.c_uint32.in_dll(self.lib,'test_free_count').value
                    free_log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_free_log')
                    return (local.r[4],self.read(local.sp,256),self.read(BASE+base+0x16350,8060),
                        self.read(0x028b0000,255),self.read(0x028b1000,300),self.read(0x028c0000,1280),
                        operations,paths,images,handles,trace,pixels,C.c_uint32.in_dll(self.lib,'test_input_head').value,
                        tuple((C.c_uint32*64).in_dll(self.lib,'test_allocation_sizes'))[:alloc],
                        tuple((C.c_uint32*(choices*3)).in_dll(self.lib,'test_choose_save_frames')),
                        tuple(free_log[24*i+7] for i in range(frees)))
                baseline=execute(self.lib.test_run_oracle)
                overrides=[]
                injected={4:(12,7),5:(0,0),6:(12,MASK),7:(4,MASK),8:(36,MASK)}.get(failure)
                if injected:
                    candidates=[i for i,(op,args,raw) in enumerate(baseline[6]) if op==injected[0]]
                    if candidates:overrides=[(candidates[0],injected[1])]
                expected=execute(self.lib.test_run_oracle,overrides) if overrides else baseline
                actual=execute(self.lib.test_run,overrides)
                for region,(old,new) in enumerate(zip(expected,actual)):
                    self.assertEqual(old,new,(hex(entry),trial,existing,answer,failure,overrides,region))
                if entry!=0xd192:
                    selection=actual[14][2]
                    self.assertEqual(actual[14][:2],(15,c.sp-(68 if entry==0x12054 else 64)))
                    self.assertEqual(struct.unpack_from('<H',actual[2],0x7f4)[0],(position+(entry==0x12054))&65535)
                    disk_queries=[args for op,args,raw in actual[6] if op==72]
                    self.assertEqual(len(disk_queries),int(selection!=254))
                    if selection!=254:
                        self.assertEqual(disk_queries[0][0],0);self.assertIn(16,actual[13])
                    if selection>2 or available<=0x1ffff:
                        self.assertEqual(actual[0],0);self.assertFalse(any(op==12 for op,args,raw in actual[6]))
                        if existing:self.assertIn((directory+snapshot_name,len(old_data),1,old_data),actual[8])
                        continue
                denied=existing and answer==1
                if overrides and injected[0]==12:
                    # An unsuccessful global write does not suppress later
                    # writes or a successful actor-archive commit.
                    self.assertEqual(actual[0],1)
                    handle=actual[6][overrides[0][0]][1][3]
                    self.assertEqual(sum(op==12 and args[3]==handle for op,args,raw in actual[6]),13)
                    snapshot=next(data for name,size,linked,data in actual[8] if linked and name==directory+snapshot_name)
                    self.assertEqual(len(snapshot),2785-255+(7 if injected[1]==7 else 0))
                if denied:
                    self.assertEqual(actual[0],0);self.assertFalse(any(op==12 for op,args,raw in actual[6]))
                    self.assertIn((directory+snapshot_name,len(old_data),1,old_data),actual[8])
                elif not overrides:
                    self.assertEqual(actual[0],int(fail_after!=0))
                    snapshot=next(data for name,size,linked,data in actual[8] if linked and name==directory+snapshot_name)
                    self.assertEqual(len(snapshot),2785);self.assertEqual(snapshot[:12],game[0x430:0x43c])
                    self.assertEqual(snapshot[12:15],bytes(identities))
                    self.assertEqual(snapshot[510:765],flags);self.assertEqual(snapshot[765:1065],events_data)
                    self.assertEqual(snapshot[1065:1665],game[0x1b0:0x408]);self.assertEqual(snapshot[1665:],b''.join(npc_packed))
                    if actual[0]:
                        archive=next(data for name,size,linked,data in actual[8] if linked and name==directory+actor_name)
                        for identity,record in zip(identities,packed):
                            if identity:
                                last=max(i for i,value in enumerate(identities) if value==identity)
                                self.assertEqual(archive[(identity-1)*163:identity*163],packed[last])

    def test_cleanup_masks_resource_order_and_existing_error(self):
        import struct
        rng=random.Random(0xc1ca);gui_table=0x02862000
        buffers=[0x02716760,0x027167c0,0x027167bc,0x027167c4,0x027167c8,0x027167cc]
        for trial in range(320):
            mask=trial%256;c=self.random_context(rng,r6=mask|0x981200);c.r[15]=base=4*rng.randrange(8)
            game=bytearray(rng.randbytes(0x1400));quit=0 if trial%5 else rng.randrange(1,256)
            def put(address,value):struct.pack_into('<I',game,address-0x02716300,value)
            npcs=[rng.choice([0,rng.getrandbits(32)]) for _ in range(40)]
            for slot,pointer in enumerate(npcs):put(0x02716964+4*slot,pointer)
            for slot in range(3):
                game[0x68ed-0x6300+40*slot]=rng.randrange(5)
                for block in range(4):put(0x02716900+40*slot+4*block,rng.choice([0,rng.getrandbits(32)]))
            for address in buffers+[0x0271640c+56*i for i in range(3)]+[0x02716b54,0x02716b58]:
                put(address,rng.choice([0,rng.getrandbits(32)]))
            game[0x675c-0x6300]=quit
            record=bytearray(rng.randbytes(544));record[18:30]=b'actor1.gamt\0'
            stack=rng.randbytes(1100);results=[]
            fs_returns=[None]*10
            if trial%3==0:fs_returns[0]=MASK
            elif trial%3==1:fs_returns[1]=1
            gui_results=[rng.getrandbits(32),rng.getrandbits(32)];free_result=rng.getrandbits(32)
            for method in [self.lib.test_run_oracle,self.lib.test_run]:
                self.write(base+0x02716300,bytes(game));self.prepare_actor_file_services(base)
                self.configure_fs(fs_returns,[bytes(record)]);self.configure_actor_heap(MASK,base+0x027168ec)
                self.write(base+0x02716384,gui_table.to_bytes(4,'little'))
                self.write(gui_table+0x1b0,(0xc23001b1).to_bytes(4,'little'))
                self.write(gui_table+0x30c,(0x0230030c).to_bytes(4,'little'))
                self.write(base+0x02717af0,b'a:\\system\\data\\*.gamt\0');self.write(c.sp-1100,stack)
                C.c_uint32.in_dll(self.lib,'test_free_result').value=free_result
                (C.c_uint32*2).in_dll(self.lib,'test_cleanup_gui_results')[:]=gui_results
                local=Context.from_buffer_copy(c);method(C.byref(local),0x0270c1ca)
                results.append((bytes(local),self.read(base+0x02716300,0x1400),self.read(c.sp-1100,1100),
                                self.actor_free_log(),self.fs_log(),self.cleanup_gui_log()))
            for part,(expected,actual) in enumerate(zip(*results)):
                self.assertEqual(expected,actual,(trial,mask,quit,part))
            output=results[1][1];free_calls=results[1][3][0]
            if quit:
                self.assertEqual(len(free_calls),0);self.assertEqual(len(results[1][4][0]),0)
                self.assertEqual(Context.from_buffer_copy(results[1][0]).r[4],mask)
            else:
                for slot in range(40):
                    pointer=struct.unpack_from('<I',output,0x6964-0x6300+4*slot)[0]
                    self.assertEqual(pointer,0 if mask&1 else npcs[slot])
                if mask&2:
                    self.assertTrue(all(output[0x68ed-0x6300+40*i]==0 for i in range(3)))
                self.assertEqual(len(results[1][5]),48 if mask&4 else 0)
                self.assertEqual(Context.from_buffer_copy(results[1][0]).r[4],gui_results[1] if mask&4 else 0)
                if mask&4:
                    retained=b''.join(output[a-0x02716300:a-0x02716300+4] for a in buffers)
                    before=b''.join(game[a-0x02716300:a-0x02716300+4] for a in buffers)
                    self.assertEqual(retained,before)

    def test_actor_block_allocation_and_first_empty_slot(self):
        import struct
        rng=random.Random(0x64ac);heap_table=0x02878000
        for trial in range(320):
            base=4*rng.randrange(8);party_address=base+0x027168ec
            party=bytearray(rng.randbytes(120))
            for i in range(3):party[40*i+1]=rng.choice([0,1,2,3])
            empty=next((i for i in range(3) if not party[i*40+1]),3)
            fail_after=rng.choice([0,1,2,3,4,MASK]);old_quit=rng.randrange(256)
            overrides=[MASK,0x80000000,1,rng.choice([0,0x028a0400])] if trial%7==0 else []
            for offset in [0x64ac,0x63ba]:
                slot=rng.choice([0,1,2,255]) if offset==0x64ac else empty
                actor_address=party_address+40*slot
                actor=bytes(party[slot*40:(slot+1)*40]) if slot<3 else rng.randbytes(40)
                c=self.random_context(rng,r6=slot|0x567800);c.r[15]=base
                self.write(base+0x02716388,heap_table.to_bytes(4,'little'))
                self.write(heap_table,rng.choice([0x02100000,0xc2100001]).to_bytes(4,'little'))
                stack=rng.randbytes(40);results=[]
                for method in [self.lib.test_run_oracle,self.lib.test_run]:
                    self.write(party_address,bytes(party));self.write(actor_address,actor)
                    self.write(base+0x0271675b,bytes([0xab,old_quit,0xcd]));self.write(c.sp-40,stack)
                    self.configure_actor_heap(fail_after,actor_address,overrides)
                    local=Context.from_buffer_copy(c);method(C.byref(local),BASE+offset)
                    results.append((bytes(local),self.read(party_address,120),self.read(actor_address,40),
                                    self.read(base+0x0271675b,3),self.read(c.sp-40,40),self.actor_heap_log()))
                self.assertEqual(*results,(trial,hex(offset),slot,fail_after))
                log=results[1][-1][0];count=len(log)//24
                success=count==4 and log[-2]!=0
                if offset==0x63ba and empty==3:
                    expected_return=255;expected_quit=7
                    self.assertEqual(count,0)
                else:
                    expected_return=int(success) if offset==0x64ac else slot if success else 255
                    expected_quit=old_quit if success else 1
                    updated=bytearray(actor)
                    for i in range(count):
                        self.assertEqual(log[i*24+7],[14,28,10,104][i])
                        struct.pack_into('<I',updated,20+4*i,log[i*24+22])
                    self.assertEqual(results[1][2],bytes(updated))
                self.assertEqual(Context.from_buffer_copy(results[1][0]).r[4],expected_return)
                self.assertEqual(results[1][3],bytes([0xab,expected_quit,0xcd]))

    def test_npc_creation_inclusive_boundary_and_occupied_slots(self):
        rng=random.Random(0x6416);heap_table=0x02878000
        for trial in range(320):
            base=4*rng.randrange(8);table=base+0x02716964
            slot=rng.choice([0,1,39,40,41,255]);existing=rng.choice([0,0,0x028a1000,MASK])
            words=bytearray(rng.randbytes(172))
            if slot<=40:words[4*slot:4*slot+4]=existing.to_bytes(4,'little')
            c=self.random_context(rng,r6=slot|0xabcd00);c.r[15]=base
            old_quit=rng.randrange(256);fail_after=rng.choice([0,1,MASK])
            self.write(base+0x02716388,heap_table.to_bytes(4,'little'));self.write(heap_table,(0x02100000).to_bytes(4,'little'))
            stack=rng.randbytes(24);results=[]
            for method in [self.lib.test_run_oracle,self.lib.test_run]:
                self.write(table,bytes(words));self.write(base+0x0271675b,bytes([0xab,old_quit,0xcd]))
                self.write(c.sp-24,stack);self.configure_actor_heap(fail_after,table)
                local=Context.from_buffer_copy(c);method(C.byref(local),0x02706416)
                results.append((bytes(local),self.read(table,172),self.read(base+0x0271675b,3),
                                self.read(c.sp-24,24),self.actor_heap_log()))
            self.assertEqual(*results,(trial,slot,existing,fail_after))
            expected_result=9 if slot>40 else 12 if existing else 1
            expected_quit=9 if slot>40 else 12 if existing else 1 if fail_after==0 else old_quit
            self.assertEqual(Context.from_buffer_copy(results[1][0]).r[4],expected_result)
            self.assertEqual(results[1][2],bytes([0xab,expected_quit,0xcd]))
            if slot<=40 and not existing:self.assertEqual(results[1][-1][0][7],34)

    def test_party_identity_selection_and_byte_size_alias(self):
        rng=random.Random(0x6462)
        for _ in range(600):
            base=4*rng.randrange(8);party=bytearray(rng.randbytes(120));identity=rng.randrange(5)
            for slot in range(3):party[slot*40+1]=rng.randrange(5)
            selected=next((i for i in range(3) if party[i*40+1]==identity),3)
            old_active,old_quit=rng.randrange(256),rng.randrange(256)
            c=self.random_context(rng,r6=identity|0xabc100);c.r[15]=base
            results=[]
            for method in [self.lib.test_run_oracle,self.lib.test_run]:
                self.write(base+0x027168ec,bytes(party));self.write(base+0x02716b35,bytes([old_active]))
                self.write(base+0x0271675c,bytes([old_quit]))
                local=Context.from_buffer_copy(c);method(C.byref(local),0x02706462)
                results.append((bytes(local),self.read(base+0x02716b35,1),self.read(base+0x0271675c,1)))
            self.assertEqual(*results)
            self.assertEqual(results[1][1],bytes([selected if selected<3 else old_active]))
            self.assertEqual(results[1][2],bytes([7 if selected==3 else old_quit]))
            outputs=[]
            for method in [self.lib.test_run_oracle,self.lib.test_run]:
                self.write(c.sp-16,b'\xcc'*16);local=Context.from_buffer_copy(c);method(C.byref(local),0x0270e40c)
                outputs.append((bytes(local),self.read(c.sp-16,16)))
            self.assertEqual(*outputs);self.assertEqual(Context.from_buffer_copy(outputs[1][0]).r[4],163)

    def test_front_interaction_borders_events_and_characters(self):
        rng=random.Random(0xeaec)
        tiles=0x02800000
        self.write(tiles,bytes(131072))
        self.write(0x027167c0,(tiles-18).to_bytes(4,'little'));self.write(0x027168e0,bytes(4))
        cases=[(x,y,facing,16,12) for x,y in [(249,251),(248,251),(249,250),(8,5),(8,6),(248,250),(255,255)]
               for facing in [0,1,2,3,4,255]]
        cases += [tuple(rng.randrange(256) for _ in range(5)) for _ in range(1200)]
        for cx,cy,facing,width,height in cases:
            x,y=(cx+7)&255,(cy+5)&255
            valid=True
            if facing==1:
                if y==0:valid=False
                else:y-=1
            elif facing==2:
                valid=x+1!=width;x=(x+1)&255
            elif facing==3:
                valid=y+1!=height
                if valid:y=(y+1)&255
            elif facing==4:
                if x==0:valid=False
                else:x-=1
            index_width=rng.randrange(256)
            self.write(0x027168d8,bytes([cx,cy,index_width]))
            self.write(0x027168e4,bytes([width,height]))
            self.write(0x02716b35,b'\1');self.write(0x02716916,bytes([facing]))
            event=rng.choice([0,1,40,41,215,216,217,255])
            self.write(tiles+2*((x+y*index_width)&65535)+1,bytes([event]))
            self.write(0x02716964,bytes(160))
            occupied=bool(rng.randrange(2));npc_slot=rng.randrange(40)
            if occupied:
                self.write(0x02716964+4*npc_slot,(0x02830000).to_bytes(4,'little'))
                self.write(0x02830000,bytes(5)+bytes([x,y]))
            c=self.random_context(rng)
            outputs=[]
            for method in (self.lib.test_run_oracle,self.lib.test_run):
                local=Context.from_buffer_copy(c)
                self.write(c.sp-32,b'\xcc'*32)
                method(C.byref(local),0x0270eaec)
                outputs.append((bytes(local),self.read(c.sp-12,12)))
            self.assertEqual(*outputs,(cx,cy,facing,width,height))
            mapped=(event+40)&255 if event else 0
            expected=(mapped if 1<=mapped<=80 else npc_slot+1 if occupied else 0) if valid else 0
            self.assertEqual(Context.from_buffer_copy(outputs[1][0]).r[4],expected)

    def test_message_services_and_window_descriptor(self):
        rng=random.Random(0x140e4)
        table=0x02860000;output=0x02861000
        self.write(0x02716384,table.to_bytes(4,'little'))
        for off in [0x30,0x50,0x54,0x2fc]:
            self.write(table+off,(0x02100000+off).to_bytes(4,'little'))
        self.lib.test_configure_services.argtypes=[C.c_uint32]*4
        for offset in [0x140e4,0x14172]:
            for _ in range(150):
                c=self.random_context(rng,r6=output,r7=output)
                data=rng.randbytes(64);globals_before=rng.randbytes(12)
                available=rng.choice([0,1,2,0x80000000,0xffffffff])
                message,key,color=(rng.getrandbits(32) for _ in range(3))
                outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.write(output,data);self.write(0x02716d6c,globals_before)
                    self.write(c.sp-96,b'\xcc'*96)
                    self.lib.test_configure_services(available,message,key,color)
                    local=Context.from_buffer_copy(c);method(C.byref(local),BASE+offset)
                    log=bytes((C.c_uint32*64).in_dll(self.lib,'test_service_log'))
                    outputs.append((bytes(local),self.read(output,64),self.read(0x02716d6c,12),
                                    self.read(c.sp-96,96),log))
                self.assertEqual(*outputs,hex(offset))
                if offset==0x140e4:
                    if available:
                        self.assertEqual(outputs[1][1][4:10],message.to_bytes(4,'little')+(key&65535).to_bytes(2,'little'))
                        self.assertEqual(outputs[1][2][:4],bytes(4))
                    else:self.assertEqual(outputs[1][1],data)
                else:
                    words=[int.from_bytes(outputs[1][1][i:i+4],'little') for i in range(0,52,4)]
                    self.assertEqual(words,[0x08000000,0,0x02718058,0,0,0,0x02713f22,0,0,240,160,color,0])

    def test_interaction_controllers_batch(self):
        rng=random.Random(0x13f22c642);arena=0x02810000;stats=0x02820000;prompt=0x02830000;resource=0x02840000
        gui=0x02a80000;crt=0x02a90000;fs=0x02aa0000;heap=0x028a0000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        records={(15,0,0):b'fixture'}
        for key,w,h,count in [((11,2,0),160,128,1),((11,2,15),160,128,1),((11,2,255),160,128,1),((11,2,11),160,128,1),((11,2,12),8,8,5),((11,2,5),5,7,10)]:
            records[key]=bytes([key[1],key[2],w,h,count,3])+rng.randbytes(((w+3)//4)*h*count+64)
        for identity in (1,2,3):records[(11,1,identity)]=bytes([1,identity,16,16,7,3])+rng.randbytes(7*64+64)
        blob,positions=resource_fixture(records)
        for key,data in records.items():self.assertEqual(blob[positions[key]:positions[key]+6],data[:6])
        events_buffer=(C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')
        for offset in (0x176,0x57c2,0x14622,0x3b2e,0xcc0a,0xc642,0x13f22,0x13c0a,0xf09a,0x3af2,0x13018):
            for trial in range(400):
                base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base;game=bytearray(initial);game[0x40c]=rng.choice([0]*7+[7])
                struct.pack_into('<III',game,0x34,gui,crt,fs);struct.pack_into('<I',game,0x410,arena);struct.pack_into('<I',game,0x470,resource)
                struct.pack_into('<II',game,0xa24,0x5678,0x1234)
                data=bytearray(rng.randbytes(65536));heap_data=rng.randbytes(0x30000);stat_data=bytearray(rng.randbytes(256));stack=bytearray(rng.randbytes(1280))
                for slot in range(3):
                    game[0x59d+40*slot]=slot+1 if trial%13 else 0
                    struct.pack_into('<I',game,0x5b4+40*slot,stats+64*slot)
                prefix=[(rng.choice([0,1,1]),rng.choice([0,0x12,0x144,0x1234]),rng.getrandbits(32)) for _ in range(rng.randrange(5))]
                events=prefix+[(1,0x10,1)];answer=rng.choice([6,7,MASK]);clock=[rng.getrandbits(32) for _ in range(6)]
                fail_after=0 if trial%11==1 else MASK
                if offset==0x176:events=prefix+[(1,0x10,rng.choice([1,28]))]
                elif offset==0x57c2:
                    ticks=rng.choice([0,1,2,5,254,255]);c.r[6:8]=(ticks|0x123400,rng.choice([0,1,255])|0x234500)
                    events=[(1,0x144,0)]*(ticks+1 if ticks<255 else 260)+[(1,0x7fe,0)]
                    if trial%3==0:events=[(0,0,0),(1,0x10,1),(1,0x10,77)]+events
                elif offset==0x14622:events=prefix+[(1,rng.choice([0x10,0x144,0x7fe]),rng.getrandbits(32))]
                elif offset==0x3b2e:
                    c.r[6]=trial%3|0x123400
                    events=prefix+[(1,0x10,key) for key in rng.choices([28,105,106,77],k=rng.randrange(3))]+[(1,rng.choice([0x10,0x7fe]),1)]
                elif offset==0xcc0a:
                    c.r[6:9]=(rng.choice([0,1,2,255])|0x123400,rng.getrandbits(32),prompt)
                    events=prefix+[(1,0x10,key) for key in rng.choices([105,106,77],k=rng.randrange(4))]+[(1,rng.choice([0x10,0x7fe]),28)]
                elif offset==0xc642:
                    game[0x40c]=0;c.r[6]=rng.choice([0,15,255])|0x123400
                    events=prefix+[(1,0x10,key) for key in rng.choices([103,108,77],k=rng.randrange(5))]+[(1,rng.choice([0x10,0x7fe]),rng.choice([1,28]))]
                    stack[964:980]=b'old\0'+bytes(12);stack[980:983]=bytes([1,2,0])
                elif offset==0x13f22:
                    c.r[6:10]=(rng.getrandbits(32),rng.choice([0x10,0x12,0x60,0x64,0x66,0x144,0x7fd,0x7fe,0,MASK]),rng.choice([1,65537,28,MASK,rng.getrandbits(32)]),rng.getrandbits(32))
                elif offset==0xf09a:events=[(1,0x144,0)]*21+[(1,0x7fe,0)]
                elif offset==0x3af2:c.r[6:8]=(rng.getrandbits(32),rng.getrandbits(32))
                elif offset==0x13018:
                    c.r[6:8]=(rng.choice([0,1,255])|0x123400,rng.choice([0,0,255])|0x234500)
                    for start in (0,1000):data[start:start+6]=bytes([0,0,rng.choice([0,1,16,255]),rng.choice([0,1,16,255]),1,3])
                outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.lib.test_configure_graphics();self.lib.test_configure_input();self.lib.test_configure_heap(fail_after);self.lib.test_configure_fs()
                    C.c_uint32.in_dll(self.lib,'test_allocation_stride').value=4096
                    C.c_uint32.in_dll(self.lib,'test_input_dialog_result').value=answer
                    for i,value in enumerate(clock):(C.c_uint32*6).in_dll(self.lib,'test_input_clock')[i]=value
                    C.c_uint32.in_dll(self.lib,'test_input_length').value=len(events)
                    events_buffer[:3*len(events)]=[value for event in events for value in event]
                    C.c_uint32.in_dll(self.lib,'test_fs_find_count').value=0 if trial%4==0 else 1
                    C.c_uint32.in_dll(self.lib,'test_fs_read_length').value=[0,5,12,13,15][trial%5]
                    (C.c_ubyte*8192).in_dll(self.lib,'test_fs_read_data')[:15]=b'saved\0'+bytes(6)+bytes([1,2,3])
                    (C.c_ubyte*(8*544)).in_dll(self.lib,'test_fs_records')[18:28]=b'slot.game\0'
                    if trial%9==1:
                        (C.c_uint32*64).in_dll(self.lib,'test_fs_override')[2]=1;(C.c_uint32*64).in_dll(self.lib,'test_fs_returns')[2]=0
                    self.write(BASE+base+0x16350,bytes(game));self.write(arena,bytes(data));self.write(stats,bytes(stat_data));self.write(prompt,b'continue?\0'+bytes(70));self.write(resource,blob);self.write(heap,heap_data)
                    self.write(c.sp-1024,bytes(stack));self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.write(crt,struct.pack('<II',0x02100000,0x02100004));self.write(fs,b''.join(struct.pack('<I',0x02200000+i) for i in range(0,0x80,4)))
                    ctx=Context.from_buffer_copy(c)
                    try:method(C.byref(ctx),BASE+offset)
                    except OSError as error:self.fail((hex(offset),trial,'fault',hex(C.c_uint32.in_dll(self.lib,'fumu_last_fault').value),str(error)))
                    self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base],(hex(offset),trial));self.assertEqual(ctx.sp,c.sp+4);self.assertEqual(self.read(c.sp,256),bytes(stack[1024:]))
                    count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;trace=tuple((C.c_uint32*(count*12)).in_dll(self.lib,'test_graphics_log'));captured=bytes((C.c_ubyte*(count*64)).in_dll(self.lib,'test_graphics_data'))
                    allocations=C.c_uint32.in_dll(self.lib,'test_allocation_count').value;frees=C.c_uint32.in_dll(self.lib,'test_free_count').value
                    alloc=tuple((C.c_uint32*64).in_dll(self.lib,'test_allocation_sizes'))[:allocations];free_log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_free_log');freed=tuple(free_log[24*i+7] for i in range(frees))
                    n=C.c_uint32.in_dll(self.lib,'test_fs_count').value;log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_fs_log');fs_trace=[]
                    sizes={0:2,4:1,8:4,12:4,16:3,20:1,36:1,60:3,64:1,68:1}
                    for i in range(n):fs_trace.append((log[24*i],tuple(log[24*i+7:24*i+7+sizes[log[24*i]-0x02200000]]),log[24*i+22]))
                    extra=self.read(c.sp-4,1) if offset==0x3b2e else self.read(c.sp-12,10) if offset==0x13c0a else b''
                    result=ctx.r[4] if offset in (0x14622,0xcc0a,0xc642,0x13f22,0x13c0a,0x3af2) else 0
                    outputs.append((result,trace,captured,self.read(BASE+base+0x16350,8060),self.read(arena,65536),self.read(heap,0x30000),self.read(stats,256),alloc,freed,fs_trace,C.c_uint32.in_dll(self.lib,'test_input_head').value,C.c_uint32.in_dll(self.lib,'test_input_adapter_count').value,extra))
                for region,(a,b) in enumerate(zip(*outputs)):
                    if a!=b:
                        detail=[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:12] if isinstance(a,(tuple,bytes,list)) else (a,b)
                        self.fail((hex(offset),trial,region,detail))

    def test_presentation_controllers_batch(self):
        rng=random.Random(0x05ce41383c);arena=0x02810000;stats=0x02820000;action=0x02821000;text=0x02830000;resource=0x02840000
        differences={}
        backup=0x02860000;script=0x02870000;heap=0x028a0000;gui=0x02a80000;crt=0x02a90000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        records={(15,0,0):b'fixture'}
        for key,w,h,n in [((11,4,3),160,128,1),((11,1,1),16,16,8),((11,3,1),16,16,8),((8,3,1),24,24,6)]:
            records[key]=bytes([key[1],key[2],w,h,n,3])+rng.randbytes(4096 if key[0]==8 else ((w+3)//4)*h*n+64)
        for offset in (0x5ce4,0x4cf2,0xa8c0,0x1383c,0x122fc,0xaed2):
            for trial in range(400):
                if os.environ.get('FUMU_TRACE_PRESENTATION'):print(hex(offset),trial,flush=True)
                base=4*rng.randrange(32);c=self.random_context(rng);c.r[15]=base;c.r[2]=rng.randrange(240)
                game=bytearray(initial);game[0x40c]=7 if trial%29==1 else 0
                struct.pack_into('<II',game,0x34,gui,crt);struct.pack_into('<I',game,0x410,arena);struct.pack_into('<I',game,0x46c,backup)
                struct.pack_into('<II',game,0xa24,0x5678,0x1234);struct.pack_into('<I',game,0x84,action)
                game[0x152]=1;acting=rng.choice([0,1,241,255])
                for slot in range(3):
                    game[0x59d+slot*40]=1 if slot==0 else 0;game[0x59e+slot*40]=0;game[0x59f+slot*40]=0
                    struct.pack_into('<I',game,0x5b4+slot*40,stats+64*slot);struct.pack_into('<I',game,0x78+slot*4,stats+64*slot)
                    game[0x89+slot*56]=0;game[0x8d+slot*56]=1
                for i in range(12):game[0x1000+i]=rng.randrange(3);game[0x100c+i]=rng.randrange(4)
                for i in range(168):game[0x1018+i]=rng.randrange(80)
                game[0xee0:0xee3]=bytes(3)
                stack=bytearray(b'\x5a'*2304);data=rng.randbytes(65536);old_backup=rng.randbytes(65536);heap_data=bytearray(rng.randbytes(0x20000))
                for start in (0,4096):heap_data[start:start+32]=bytes(rng.randrange(4) for _ in range(32))
                prompt=bytes(rng.choice([65,66,67,0xa1,0xb2]) for _ in range(rng.randrange(1,90)))+b'\0'+bytes(400)
                events=[(0,0,0),(1,0x12,0),(1,0x1234,0)]+[(1,0x144,0)]*60+[(1,0x10,28)]*12+[(1,0x7fe,0)]
                fail=rng.choice([0,1,3]) if trial%17==0 else MASK;record_copy=dict(records)
                count=rng.randrange(1,6);first=rng.randrange(count);last=rng.choice([count-1,255])
                steps=b''.join(bytes([rng.randrange(80),rng.randrange(80),rng.randrange(1,6),rng.randrange(1,6),rng.randrange(2)]) for _ in range(count))
                pictures=b''.join(bytes([0,0,w,h,1,e])+rng.randbytes(((w+3)//4)*h*(e-2)) for w,h,e in [(8,8,3),(12,10,4)])
                record_copy[(5,7,1)]=bytes([7,1,count,2,first,last])+steps+pictures
                blob,positions=resource_fixture(record_copy);blob=bytearray(blob);blob[positions[(8,3,1)]+4]=rng.choice([0,1,2,3,6])
                struct.pack_into('<I',game,0x470,resource);stream=bytearray(rng.randbytes(65536+512));position=rng.choice([0,19,65532,65534,65535]);struct.pack_into('<H',game,0x7f4,position);struct.pack_into('<I',game,0x7f8,script)
                if offset==0x5ce4:
                    c.r[6:10]=(rng.choice([7]*7+[8])|0x123400,rng.choice([1,2])|0x234500,rng.randrange(8)|0x345600,rng.randrange(240)|0x456700)
                    struct.pack_into('<I',stack,2052,rng.randrange(160)|0x567800)
                    if trial%7==0:events=[(1,0x10,77)]+events
                    if trial%11==0:events=[(1,0x7fe,0)]+events
                elif offset==0x4cf2:
                    c.r[6:8]=(rng.choice([1,2])|0x123400,rng.choice([0,1,2,3,4,5,6,255])|0x234500)
                    events=[(1,0x144,0)]*200+[(1,0x7fe,0)]
                    if trial%9==0:events=[(1,0x7fe,0)]+events
                elif offset==0xa8c0:
                    left=rng.randrange(40);top=rng.randrange(40);c.r[6:10]=(left|0x123400,top|0x234500,left+rng.choice([0,7,31,79,119])|0x345600,top+rng.choice([0,15,31,63])|0x456700)
                    prompt=bytes(rng.choice([65,66,0xa1,0xb2]) for _ in range(rng.randrange(25)))+bytes(128)
                    struct.pack_into('<II',stack,2052,rng.randrange(14),text)
                elif offset==0x1383c:
                    length=rng.choice([0,1,2,15,16,17,29,30,31,59,60,119,120,239,240,299,300,301,302])
                    prompt=b'Q'*length+bytes(100);c.r[6:8]=(text,rng.choice([0,1,2,3,100]))
                    events=[(0,0,0),(1,0x1234,0),(1,0x7fe,0)]+[(1,0x144,0)]*4+[(1,0x10,rng.getrandbits(32))]
                elif offset==0x122fc:
                    who=rng.choice([0,1]);p=(position+1)&65535;struct.pack_into('<H',stream,p,who);p=(p+2)&65535
                    line=bytes(rng.choice([65,66,0xa1,0xb2]) for _ in range(rng.randrange(90)));stream[p:p+len(line)+1]=line+b'\0'
                    events=[(0,0,0),(1,0x12,0),(1,0x144,0)]+[(1,0x10,rng.choice([1,28,77]))]*12
                    if trial%9==0:events=[(1,0x7fe,0)]
                else:
                    p=(position+1)&65535
                    for line in (b'A'*rng.randrange(20),b'B'*rng.randrange(20)):
                        for value in line+b'\0':stream[p]=value;p=(p+1)&65535
                    stream[p]=0x45;stream[(p+1)&65535]=0x23
                    events=[(0,0,0),(1,0x12,0),(1,0x10,1)]+[(1,0x10,k) for k in rng.choices([103,105,106,108,77],k=rng.randrange(5))]+[(1,0x10,28)]
                    if trial%9==0:events=[(1,0x7fe,0)]
                outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.lib.test_configure_graphics();self.lib.test_configure_input();self.lib.test_configure_heap(fail)
                    C.c_uint32.in_dll(self.lib,'test_allocation_stride').value=4096
                    C.c_uint32.in_dll(self.lib,'test_graphics_rasterize').value=1
                    C.c_uint32.in_dll(self.lib,'test_input_length').value=len(events);(C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')[:3*len(events)]=[v for e in events for v in e]
                    self.write(BASE+base+0x16350,bytes(game)+bytes(32768-len(game)));self.write(arena,data);self.write(backup,old_backup);self.write(heap,bytes(heap_data));self.write(text,prompt);self.write(resource,bytes(blob));self.write(script,bytes(stream));self.write(c.sp-2048,bytes(stack));self.write(stats,bytes(256));self.write(action,bytes([0,acting]))
                    self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.write(crt,struct.pack('<II',0x02100000,0x02100004))
                    ctx=Context.from_buffer_copy(c)
                    try:method(C.byref(ctx),BASE+offset)
                    except OSError as error:self.fail((hex(offset),trial,'fault',str(error)))
                    self.assertEqual(ctx.sp,c.sp+4,(hex(offset),trial));self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base],(hex(offset),trial));self.assertEqual(self.read(c.sp,256),bytes(stack[2048:]))
                    n=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;trace=tuple((C.c_uint32*(n*12)).in_dll(self.lib,'test_graphics_log'));captured=bytes((C.c_ubyte*(n*64)).in_dll(self.lib,'test_graphics_data'))
                    allocations=C.c_uint32.in_dll(self.lib,'test_allocation_count').value;frees=C.c_uint32.in_dll(self.lib,'test_free_count').value
                    alloc=tuple((C.c_uint32*64).in_dll(self.lib,'test_allocation_sizes'))[:allocations];free_log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_free_log');freed=tuple(free_log[24*i+7] for i in range(frees))
                    outputs.append((ctx.r[4] if offset in (0x5ce4,0xa8c0,0x1383c) else 0,trace,captured,self.read(BASE+base+0x16350,32768),self.read(arena,65536),self.read(backup,65536),self.read(heap,0x20000),alloc,freed,C.c_uint32.in_dll(self.lib,'test_input_head').value))
                for region,(a,b) in enumerate(zip(*outputs)):
                    if a!=b:
                        detail=[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:10] if isinstance(a,(tuple,bytes)) else (a,b)
                        if region==1:detail=(detail,[tuple(a[i:i+9]) for i in range(0,min(len(a),120),12)],[tuple(b[i:i+9]) for i in range(0,min(len(b),120),12)],list(c.r[6:10]),acting)
                        differences.setdefault(hex(offset),(trial,region,detail));break
        self.assertEqual(differences,{})

    def test_battle_menu_chain_batch(self):
        from tools.restore_c import BATTLE_MENU_CHAIN_SEMANTICS
        self.check_battle_menu_chain(BATTLE_MENU_CHAIN_SEMANTICS,True)

    def test_scene_script_chain_batch(self):
        from tools.restore_c import SCENE_SCRIPT_CHAIN_SEMANTICS
        self.check_map_and_message({BASE+0x1135a:'script_change_map'})
        self.check_battle_menu_chain({a:n for a,n in SCENE_SCRIPT_CHAIN_SEMANTICS.items() if a!=BASE+0x1135a})

    def test_progression_chain_batch(self):
        from tools.restore_c import PROGRESSION_CHAIN_SEMANTICS
        self.check_battle_menu_chain(PROGRESSION_CHAIN_SEMANTICS)

    def test_entity_creation_chain_batch(self):
        from tools.restore_c import ENTITY_CHAIN_SEMANTICS
        self.check_battle_menu_chain(ENTITY_CHAIN_SEMANTICS)

    def test_actor_creation_order_with_original_resources(self):
        """Party identities and script NPC slots can start above one in 9288T."""
        original=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()
        initial=original[0x248+0x16350:0x248+0x16350+8060]
        resource=0x02900000;arena=0x028d0000;script=0x02b00000
        gui=0x02a80000;crt=0x02a90000;fs=0x02aa0000
        # Execute the original script handlers, including their operand decoding.
        cases=[('party-2',[(2,(2,7,5))],[2,0,0],[]),
               ('party-3',[(2,(3,7,5))],[3,0,0],[]),
               ('party-3-1-2',[(2,(i,7,5)) for i in (3,1,2)],[3,1,2],[]),
               ('npc-2',[(38,(2,1,2,3))],[0,0,0],[2]),
               ('npc-3-1-2',[(38,(i,1,2+i,3)) for i in (3,1,2)],[0,0,0],[1,2,3]),
               ('npc-40',[(38,(40,1,2,3))],[0,0,0],[40])]
        handlers={2:0x12154,38:0x121ac}
        for label,commands,party_ids,npc_ids in cases:
            with self.subTest(case=label):
                results=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    rng=random.Random(0x121542)
                    game=bytearray(initial)
                    struct.pack_into('<III',game,0x34,gui,crt,fs)
                    struct.pack_into('<I',game,0x410,arena)
                    struct.pack_into('<I',game,0x470,resource)
                    game[0x40c]=0;game[0x43b]=255;game[0x7e5]=0
                    game[0x59c:0x614]=bytes(120);game[0x614:0x6b4]=bytes(160)
                    game[0x588:0x58c]=bytes([0,0,40,30]);game[0x594:0x596]=bytes([16,16])
                    struct.pack_into('<H',game,0x7f4,0)
                    struct.pack_into('<I',game,0x7f8,script)
                    self.write(BASE+0x16350,bytes(game))
                    self.write(resource,original[0x18514:-4]+bytes(4))
                    self.write(arena,bytes(65536));self.write(0x028a0000,bytes(0x20000))
                    self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)))
                    self.write(crt,struct.pack('<II',0x02100000,0x02100004))
                    self.write(fs,b''.join(struct.pack('<I',0x02200000+i) for i in range(0,0x80,4)))
                    self.lib.test_configure_graphics();self.lib.test_configure_input()
                    self.lib.test_configure_heap(MASK);self.configure_fs(records=[])
                    C.c_uint32.in_dll(self.lib,'test_graphics_rasterize').value=1
                    C.c_uint32.in_dll(self.lib,'test_allocation_stride').value=4096
                    trace=[]
                    for opcode,args in commands:
                        stream=bytes([opcode])+b''.join(struct.pack('<H',arg) for arg in args)
                        self.write(script,stream);self.write(BASE+0x16b44,bytes(2))
                        c=self.random_context(rng);self.write(c.sp-1024,bytes(1280))
                        method(C.byref(c),BASE+handlers[opcode])
                        self.assertEqual(self.read(BASE+0x1675c,1),b'\0',label)
                        self.assertEqual(int.from_bytes(self.read(BASE+0x16b44,2),'little'),len(stream))
                        party=self.read(BASE+0x168ec,120)
                        slots=struct.unpack('<40I',self.read(BASE+0x16964,160))
                        trace.append(([party[40*i+1] for i in range(3)],
                                      [i+1 for i,pointer in enumerate(slots) if pointer]))
                    self.assertEqual(trace[-1],(party_ids,npc_ids))
                    # Later party lookup and map hit testing must also cross holes.
                    if party_ids[0]:
                        c=self.random_context(rng,r6=party_ids[0]);self.write(c.sp-1024,bytes(1280))
                        method(C.byref(c),BASE+0x06462)
                        self.assertEqual(self.read(BASE+0x16b35,1),b'\0')
                    if npc_ids:
                        pointer=slots[npc_ids[-1]-1];xy=self.read(pointer+5,2)
                        c=self.random_context(rng,r6=xy[0],r7=xy[1])
                        self.write(c.sp-1024,bytes(1280));method(C.byref(c),BASE+0x0eba0)
                        self.assertEqual(c.r[4],npc_ids[-1])
                    count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value
                    results.append((trace,self.read(BASE+0x16350,8060),
                                    self.read(0x028a0000,0x20000),self.read(arena,65536),
                                    tuple((C.c_uint32*(count*12)).in_dll(self.lib,'test_graphics_log'))))
                self.assertEqual(*results,label)

    def test_scene_restart_chain_batch(self):
        from tools.restore_c import SCENE_RESTART_SEMANTICS
        self.check_map_and_message(SCENE_RESTART_SEMANTICS)

    def test_spell_selection_chain_batch(self):
        from tools.restore_c import SPELL_MENU_SEMANTICS
        self.check_battle_menu_chain(SPELL_MENU_SEMANTICS)

    def test_actor_stats_pages_batch(self):
        from tools.restore_c import STATS_MENU_SEMANTICS
        self.check_battle_menu_chain(STATS_MENU_SEMANTICS)

    def test_map_ability_chain_batch(self):
        from tools.restore_c import MAP_ABILITY_SEMANTICS
        self.check_battle_menu_chain(MAP_ABILITY_SEMANTICS)

    def test_party_status_chain_batch(self):
        from tools.restore_c import PARTY_STATUS_SEMANTICS
        self.check_battle_menu_chain(PARTY_STATUS_SEMANTICS)

    def test_item_menu_chain_batch(self):
        from tools.restore_c import ITEM_MENU_SEMANTICS
        self.check_battle_menu_chain(ITEM_MENU_SEMANTICS)

    def test_shop_menu_chain_batch(self):
        from tools.restore_c import SHOP_MENU_SEMANTICS
        self.check_battle_menu_chain(SHOP_MENU_SEMANTICS)

    def test_shop_script_chain_batch(self):
        from tools.restore_c import SHOP_SCRIPT_SEMANTICS
        self.check_battle_menu_chain(SHOP_SCRIPT_SEMANTICS)

    def test_command_menu_chain_batch(self):
        from tools.restore_c import COMMAND_MENU_SEMANTICS
        self.check_battle_menu_chain(COMMAND_MENU_SEMANTICS)

    def test_map_equipment_chain_batch(self):
        from tools.restore_c import MAP_EQUIPMENT_SEMANTICS
        self.check_battle_menu_chain(MAP_EQUIPMENT_SEMANTICS)

    def test_external_resource_loading(self):
        from resource_loading_checks import check_external_resource_loading
        check_external_resource_loading(self)

    def test_walking_speed_menu(self):
        from movement_checks import check_speed_menu
        check_speed_menu(self)

    def test_separate_movement_clock(self):
        from movement_checks import check_separate_movement_clock
        check_separate_movement_clock(self)

    def test_fast_walking_batch_stops(self):
        from movement_checks import check_fast_batch_stops
        check_fast_batch_stops(self)

    def test_end_game_below_speed(self):
        from movement_checks import check_end_game_below_speed
        check_end_game_below_speed(self)

    def test_resource_initialization_batch(self):
        rng=random.Random(0xbd22);gui=0x02a80000;crt=0x02a90000;fs=0x02aa0000;heap=0x028a0000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for trial in range(400):
            c=self.random_context(rng);c.r[15]=base=4*rng.randrange(32)
            game=bytearray(initial);struct.pack_into('<III',game,0x34,gui,crt,fs);game[0x40c]=rng.getrandbits(8)
            length=rng.choice([4,5,1023,1024,1025,2048,4097,8192]);offset=rng.choice([0,1,length-4])
            payload=rng.randbytes(length-4)+struct.pack('<I',offset)
            memory=rng.randbytes(0x80000);stack=rng.randbytes(4608);screen=rng.randbytes(65536);low=rng.randbytes(256)
            clock=[rng.randrange(256) for _ in range(3)]+[2026,11,30]
            failure=trial%13;outputs=[]
            for method in (self.lib.test_run_oracle_entry,self.lib.test_run_entry):
                self.lib.test_configure_graphics();self.lib.test_configure_input();self.lib.test_configure_heap(MASK)
                self.configure_fs([0] if failure==1 else (),read_data=payload)
                C.c_uint32.in_dll(self.lib,'test_allocation_stride').value=65536
                fail_index={2:1,3:2,4:6,5:7}.get(failure)
                if fail_index is not None:
                    (C.c_uint32*64).in_dll(self.lib,'test_allocation_override')[fail_index]=1
                    (C.c_uint32*64).in_dll(self.lib,'test_allocation_returns')[fail_index]=0
                C.c_uint32.in_dll(self.lib,'test_low_memory_enabled').value=1
                (C.c_ubyte*256).in_dll(self.lib,'test_low_memory')[:]=low
                (C.c_uint32*6).in_dll(self.lib,'test_input_clock')[:]=clock
                C.c_uint32.in_dll(self.lib,'test_graphics_rasterize').value=1
                self.write(BASE+base+0x16350,bytes(game)+bytes(32768-len(game)))
                self.write(gui,b''.join(struct.pack('<I',0x02400000+j) for j in range(0,0x800,4)))
                self.write(crt,struct.pack('<II',0x02100000,0x02100004));self.write(fs,b''.join(struct.pack('<I',0x02200000+j) for j in range(0,0x80,4)))
                self.write(heap,memory);self.write(c.sp-4096,stack);self.write(0x02870000,bytes(1024))
                self.write(0x02810000,screen);struct.pack_into('<I',game,0x410,0x02810000);self.write(BASE+base+0x16760,struct.pack('<I',0x02810000))
                ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+0xbd22,BASE+0xbd22)
                self.assertEqual((ctx.sp,ctx.r[15],tuple(ctx.r[:4])),(c.sp+4,base,tuple(c.r[:4])))
                words,paths,file_data=self.fs_log();operations=tuple((words[j],tuple(words[j+7:j+11]),words[j+22]) for j in range(0,len(words),24))
                count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value
                allocated=C.c_uint32.in_dll(self.lib,'test_allocation_count').value
                outputs.append((self.read(BASE+base+0x16350,32768),self.read(heap,len(memory)),self.read(ctx.sp,256),
                    operations,paths,file_data,tuple((C.c_uint32*(count*12)).in_dll(self.lib,'test_graphics_log')),
                    bytes((C.c_ubyte*(count*64)).in_dll(self.lib,'test_graphics_data')),
                    tuple((C.c_uint32*64).in_dll(self.lib,'test_allocation_sizes'))[:allocated],
                    bytes((C.c_ubyte*256).in_dll(self.lib,'test_low_memory'))))
                C.c_uint32.in_dll(self.lib,'test_low_memory_enabled').value=0
            for region,(old,new) in enumerate(zip(*outputs)):
                self.assertEqual(old,new,(trial,region))
            actual=outputs[1]
            if failure==1:
                self.assertEqual(actual[0][:8060],bytes(game));self.assertEqual(actual[8],());continue
            self.assertEqual(actual[8],(length+1024,302,256,19220,19220,19220,1500) if failure==4 else (length+1024,302,256,19220,19220,19220,1500,216))
            self.assertEqual(actual[0][0x40c],1 if failure in (2,3) else 0)
            self.assertEqual(struct.unpack_from('<I',actual[0],0)[0],sum(clock[:3])&255)
            self.assertEqual(actual[1][:length-offset],payload[offset:])
            self.assertEqual(actual[1][length-offset:65536],memory[length-offset:65536])
            if failure!=2:
                self.assertEqual(actual[1][65536:65536+300],bytes(300))
                self.assertEqual(actual[1][65536+300:65536+302],memory[65536+300:65536+302])
            if failure!=3:self.assertEqual(actual[1][2*65536:2*65536+256],bytes(256))
            for buffer in (3,4,5):self.assertEqual(actual[1][buffer*65536:buffer*65536+19220],bytes(19220))
            self.assertEqual(actual[0][0x59c:0x614],bytes(120))
            if failure!=4:
                self.assertEqual(actual[0][0x80c:0x80e],bytes([1,1]))
                self.assertEqual(actual[9][:216],bytes(216)) if failure==5 else self.assertEqual(actual[1][7*65536:7*65536+216],bytes(216))

    def test_game_control_chain_batch(self):
        from game_chain_checks import check_game_control_chain
        check_game_control_chain(self)

    def test_script_execution_chain_batch(self):
        from tools.restore_c import SCRIPT_EXECUTION_SEMANTICS,decode,read_listing
        rng=random.Random(0x10efc);resource=0x02840000;stream=0x02900000;gui=0x02a80000;crt=0x02a90000
        original=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes();initial=original[0x248+0x16350:0x248+0x16350+8060]
        decoded=decode(read_listing(ROOT/'reference/原版反汇编.txt'))
        table=struct.unpack_from('<80I',original,0x248+0x17d88)
        handlers={op:decoded[target].target() for op,target in enumerate(table) if 0x1c00<=decoded[target].word<=0x1dff}
        for address in SCRIPT_EXECUTION_SEMANTICS:
            offset=address-BASE
            for trial in range(400):
                if os.environ.get('FUMU_TRACE_SCRIPT'):print(hex(offset),trial,flush=True)
                c=self.random_context(rng);c.r[15]=base=4*rng.randrange(32);game=bytearray(initial)
                struct.pack_into('<II',game,0x34,gui,crt);struct.pack_into('<II',game,0xa24,0x1234,0x5678)
                struct.pack_into('<I',game,0x470,resource);struct.pack_into('<I',game,0x7f8,stream)
                game[0x40c]=7 if trial%29==0 else 0;game[0x80c:0x80e]=bytes([1,1])
                previous=rng.choice([0,1,3,511,65531,65533,65535]);struct.pack_into('<H',game,0x7f4,previous);game[0x7fc]=rng.choice([0,1,2,3,255])
                current_count=rng.choice([0,1,2,3,255]);game[0x816]=current_count
                for event in range(1,256):struct.pack_into('<H',game,0x816+2*event,rng.choice([0,3,5,65531,65534]))
                current=bytearray(66000);other=bytearray(66000);external=bytearray(rng.randbytes(66000))
                current[:3]=struct.pack('<HB',16,0);other[:3]=struct.pack('<HB',16,0)
                current[3:]=bytes([68])*(len(current)-3);other[3:16]=bytes([68])*13
                program_start=3;program=bytes(rng.choices(list(handlers),k=12))
                behavior=bytearray(256);steps=bytes([1])*256;real=trial>=384
                if offset==0x10efc:
                    program_start=rng.choice([0,3,10,65531,65534,65535]);c.r[6]=program_start|0x12340000
                    length=min(65535,program_start+len(program));struct.pack_into('<H',game,0x814,length)
                    if trial<256:
                        program_start=3;c.r[6]=3;program=bytes([trial]);struct.pack_into('<H',game,0x814,4);game[0x40c]=0;behavior[trial]=1
                    elif trial<384:behavior[program[trial%12]]=rng.choice([1,2,4,12])
                elif offset==0x1126c:
                    event=rng.choice([0,1,2,3,255]);c.r[6]=event|0x123400;struct.pack_into('<H',game,0x814,65535)
                    behavior[68]=rng.choice([1,2,4,12])
                elif offset in (0x13552,0xce66):
                    group,code=rng.choice([(2,2),(2,2),(99,99),(1,1)]);c.r[6:8]=(group|0x123400,code|0x234500)
                    behavior[68]=rng.choice([0,1,2,4,12]);struct.pack_into('<H',game,0x814,65535)
                elif offset==0x135e8:
                    c.r[6]=rng.choice([2,2,99])|0x123400;behavior[68]=rng.choice([0,1,2,4,12])
                else:
                    at=(previous+1)&65535;external[at]=rng.choice([2,2,99]);external[((previous+3)&65535)]=2
                    behavior[68]=rng.choice([0,1,2,4,12])
                if real:
                    program_start=3;program=bytes([36,37,70,71,74,75,68]);game[0x40c]=0
                    if offset==0x10efc:c.r[6]=3;struct.pack_into('<H',game,0x814,10)
                    elif offset==0x1126c:
                        c.r[6]=1;game[0x816]=1;struct.pack_into('<H',game,0x818,3);struct.pack_into('<H',game,0x814,10)
                    elif offset in (0x13552,0xce66):c.r[6:8]=(2,2)
                    elif offset==0x135e8:c.r[6]=2
                    else:external[(previous+1)&65535]=2;external[(previous+3)&65535]=2
                    other[:3]=struct.pack('<HB',10,0);other[3:10]=program
                if program_start+len(program)<=len(current):current[program_start:program_start+len(program)]=program
                records={(15,0,0):b'fixture',(1,1,1):bytes(24)+current,(1,2,2):bytes(24)+other,(1,0,2):bytes(24)+other}
                if trial%31==0 and offset==0x13552:records.pop((1,1,1))
                blob,positions=resource_fixture(records);stack=rng.randbytes(4608);outputs=[]
                for method in (self.lib.test_run_oracle_entry,self.lib.test_run_entry):
                    self.lib.test_configure_graphics();self.lib.test_configure_input();self.lib.test_configure_heap(MASK);self.lib.test_configure_script()
                    C.c_uint32.in_dll(self.lib,'test_script_enabled').value=0 if real else 1
                    (C.c_ubyte*256).in_dll(self.lib,'test_script_behavior')[:]=behavior;(C.c_ubyte*256).in_dll(self.lib,'test_script_steps')[:]=steps
                    self.write(BASE+base+0x16350,bytes(game)+bytes(32768-len(game)));self.write(resource,blob);self.write(stream,bytes(external));self.write(c.sp-4096,stack)
                    self.write(gui,b''.join(struct.pack('<I',0x02400000+j) for j in range(0,0x800,4)));self.write(crt,struct.pack('<II',0x02100000,0x02100004))
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),address,address)
                    self.assertEqual((ctx.sp,ctx.r[15],tuple(ctx.r[:2 if offset==0x1126c or offset==0xce66 else 3 if offset==0x13552 else 1 if offset==0x10efc else 0])),
                        (c.sp+4,base,tuple(c.r[:2 if offset==0x1126c or offset==0xce66 else 3 if offset==0x13552 else 1 if offset==0x10efc else 0])))
                    n=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;calls=C.c_uint32.in_dll(self.lib,'test_script_count').value
                    outputs.append((ctx.r[4],self.read(BASE+base+0x16350,32768),self.read(ctx.sp,256),
                        tuple((C.c_uint32*(n*12)).in_dll(self.lib,'test_graphics_log')),bytes((C.c_ubyte*(n*64)).in_dll(self.lib,'test_graphics_data')),
                        tuple((C.c_uint32*(calls*9)).in_dll(self.lib,'test_script_log'))))
                    C.c_uint32.in_dll(self.lib,'test_script_enabled').value=0
                for region,(expected,actual) in enumerate(zip(*outputs)):
                    if expected!=actual:
                        detail=[(j,a,b) for j,(a,b) in enumerate(zip(expected,actual)) if a!=b][:12] if isinstance(expected,(bytes,tuple)) else (expected,actual)
                        self.fail((hex(offset),trial,region,detail))
                actual=outputs[1]
                if offset==0x10efc and trial<256:
                    self.assertEqual(actual[0],0 if trial in handlers else 1)
                    self.assertEqual(actual[-1][::9],(handlers[trial],) if trial in handlers else ())
                    self.assertEqual(struct.unpack_from('<H',actual[1],0x7f4)[0],4 if trial in handlers else 3)
                    if trial in handlers:self.assertEqual(actual[-1][1::9],(c.sp-8,))
                if offset==0x135e8:self.assertEqual(actual[0],0)

    def check_battle_menu_chain(self,entries,partials=False):
        rng=random.Random(0x3cc050c4);arena=0x02810000;stats=0x02820000;actions=0x02821000;npcs=0x02822000
        items=0x02827000;item_record=0x02829000;text=0x02830000;resource=0x02840000;backup=0x02860000
        tiles=0x02880000;heap=0x028a0000;cache=0x028f0000;script=0x02900000;abilities=0x02920000;names=0x02924000;gui=0x02a80000;crt=0x02a90000
        progression=any(address-BASE in (0xfe04,0xfd5e,0xac0e,0xf342) for address in entries)
        entities=any(address-BASE in (0x587a,0x774,0x114ac,0x12154,0x121ac) for address in entries)
        spell_menu=any(address-BASE in (0x78d0,0x93a,0x8b8,0xcb8,0x9712,0x9624) for address in entries)
        map_ability=any(address-BASE in (0x9712,0x9624) for address in entries)
        trade_menu=any(address-BASE in (0x998c,0x9c60,0xa6a0,0x11a2e,0x13258) for address in entries)
        map_equipment=any(address-BASE in (0x6f68,0x6742) for address in entries)
        equipment_menu=map_equipment or any(address-BASE in (0x71bc,0x8d8a) for address in entries)
        item_menu=trade_menu or equipment_menu or any(address-BASE in (0x9f0a,0x8254) for address in entries)
        fs=0x02aa0000
        scratch_bytes=131072 if progression else 256
        if progression:item_record=0x02940000
        original=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes();initial=original[0x248+0x16350:0x248+0x16350+8060]
        records={(15,0,0):b'fixture',(2,1,1):bytes(18)+bytes(rng.choice([0,128,129,130]) for _ in range(2400))}
        for key,w,h,n in [((11,4,3),160,128,1),((8,2,1),16,16,12),((8,3,2),16,16,12),((9,1,1),16,16,129),
                          ((11,2,1),38,34,4),((11,2,2),80,25,1),((11,2,3),16,16,2),((11,2,4),16,16,4),
                          ((11,2,5),5,7,10),((11,2,6),8,8,1),((11,2,7),8,8,1),((11,2,8),5,8,2),((11,2,10),120,80,1),
                          ((11,2,11),120,80,1),((11,2,12),8,8,5),((11,2,18),16,8,1),((11,2,19),64,32,1)]:
            records[key]=bytes([key[1],key[2],w,h,n,3])+rng.randbytes(((w+3)//4)*h*n+256)
        for identity in range(1,4):
            for group in (1,3):records[(11,group,identity)]=bytes([group,identity,16,16,12,3])+rng.randbytes(2048)
        for code,name in [(1,b'Herb'),(2,b'Tonic')]:
            record=bytearray(134);record[:6]=bytes([1,code,0,0,0,0]);record[6:6+len(name)]=name;records[(6,1,code)]=bytes(record)
            records[(4,code,1)]=bytes(6)+b'Ability\0'+bytes(20)
        records[(11,5,1)]=bytes([0,0,160,12,1,3])+rng.randbytes(634)
        picture=bytes([0,0,8,8,1,3])+rng.randbytes(16);timeline=bytes([1,1,1,1,0,0])+bytes([0,0,2,2,0])+picture
        for variant in [1,2,*range(240,247),248]:records[(5,1,variant)]=timeline
        if BASE+0xfe8a in entries or progression:
            records[(12,1,1)]=bytes([1,1,4])+bytes([1,1,2,1,1,1,2,1])+bytes(192)
        if progression:
            records[(11,2,9)]=bytes([2,9,120,100,1,3])+rng.randbytes(3200)
            for identity in range(5):
                payload=bytearray(1500);payload[2]=5
                for level in range(8):
                    struct.pack_into('<8H4B',payload,4+20*level,100+20*level,100+20*level,50+10*level,50+10*level,
                        20+level,10+level,0,3+5*level,5+level,8+level,4+level,min(level,4))
                records[(12,2,identity)]=bytes(payload)
        if spell_menu:
            for kind in (1,2):
                ability=bytearray(128);ability[:6]=bytes([kind,1,1,0,7*kind,1])
                name=f'Ability {kind}'.encode();ability[6:6+len(name)]=name
                description=(b'ABCDEFGHIJKLMNO'*6) if kind==1 else b'Short description.'
                ability[26:26+len(description)]=description;records[(4,kind,1)]=bytes(ability)
            if map_ability:
                for kind in (3,4):
                    ability=bytearray(128);ability[:6]=bytes([kind,1,1,0,7,1]);ability[6:14]=b'Restore\0'
                    struct.pack_into('<H',ability,18,20 if kind==3 else 50);ability[26:45]=b'Restores HP safely.'
                    records[(4,kind,1)]=bytes(ability)
        if item_menu:
            for kind in (range(1,13) if equipment_menu else (1,2,9)):
                for code in range(1,5):
                    record=bytearray(134);record[:6]=bytes([kind,code,0,0,0,1]);name=f'Item {kind}-{code}'.encode()
                    record[6:6+len(name)]=name;struct.pack_into('<2H',record,18,100+code,500+code)
                    record[30:126]=(b'ABCDE '*16);records[(6,kind,code)]=bytes(record)
                width,height={1:(8,12),2:(16,20),9:(32,28)}.get(kind,(16,16))
                records[(9,kind,1)]=bytes([9,kind,width,height,1,3])+rng.randbytes(2048)
        if entities:
            for kind in (1,2,3,4):records[(8,kind,1)]=bytes([kind,1,16,16,12,3])+rng.randbytes(2048)
            for identity in range(1,4):
                actor=bytearray(58);actor[:4]=bytes([1,identity,1,0]);actor[10:22]=b'Actor\0'+bytes(6);actor[22]=1;actor[32]=1
                struct.pack_into('<6H',actor,38,200,200,100,100,35,32);records[(3,1,identity)]=bytes(actor)
                for kind in (2,4):
                    npc=bytearray(23);npc[:4]=bytes([kind,identity,1,0]);npc[22]=1;records[(3,kind,identity)]=bytes(npc)
                enemy=bytearray(48);enemy[:2]=bytes([3,identity]);enemy[46]=1
                struct.pack_into('<6H',enemy,24,35,35,0,0,25,18);records[(3,3,identity)]=bytes(enemy)
        blob,positions=resource_fixture(records);differences={}
        command_entries=[0x512,0x528,0x53e,0x56a,0x58a,0x5a2,0x5a6,0x5e0];npc_entries=[0xec74,0xec80,0xec8e,0xec96]
        jobs=[(address,address,400) for address in entries]
        if partials:
            jobs.extend((BASE+0x3cc,BASE+entry,20) for entry in command_entries);jobs.extend((BASE+0xec2c,BASE+entry,20) for entry in npc_entries)
        for owner,address,trials in jobs:
            offset=owner-BASE;partial=owner!=address
            shop_offset={0x11a2e:0x9c60,0x13258:0xa6a0}.get(offset,offset)
            for trial in range(trials):
                if os.environ.get('FUMU_TRACE_BATTLE_MENU'):print(hex(address-BASE),trial,flush=True)
                c=self.random_context(rng);c.r[15]=base=4*rng.randrange(32);c.r[2]=rng.randrange(240)
                game=bytearray(initial);game[0x40c]=7 if trial%13==1 else 0;struct.pack_into('<II',game,0x34,gui,crt)
                struct.pack_into('<I',game,0x410,arena);struct.pack_into('<II',game,0x46c,backup,resource);struct.pack_into('<I',game,0x474,cache);struct.pack_into('<I',game,0x47c,item_record)
                struct.pack_into('<II',game,0xa24,0x5678,0x1234);game[0x588:0x58c]=bytes([0,0,40,30]);game[0x594:0x596]=bytes([16,16]);struct.pack_into('<I',game,0x598,positions[(9,1,1)]);struct.pack_into('<I',game,0x590,positions[(2,1,1)])
                game[0x6b4:0x90c]=bytes(600);game[0x7e5]=rng.randrange(3);game[0x7e6]=rng.choice([0,1,99,100,255]);game[0x197]=0;game[0x1a4]=rng.choice([0,1,2,3]);game[0x1a5]=1 if trial%19==2 else 0
                game[0x160:0x175]=bytes([255])*21;game[0x178:0x18d]=bytes([255])*21
                stat_data=bytearray(rng.randbytes(256));action_data=bytearray(rng.randbytes(256));npc_data=bytearray(rng.randbytes(256*64));game[0x614:0x6b4]=bytes(160)
                for slot in range(3):
                    game[0x59d+40*slot]=slot+1 if (trial+slot)%7 else 0;game[0x59e+40*slot]=rng.randrange(1,5);game[0x59f+40*slot]=rng.randrange(4);game[0x5ad+40*slot]=rng.choice([0,1,49,50,127,255])
                    struct.pack_into('<I',game,0x5a8+40*slot,positions[(11,1,slot+1)]);struct.pack_into('<I',game,0x5b0+40*slot,names+64*slot);struct.pack_into('<I',game,0x5b4+40*slot,stats+64*slot)
                    struct.pack_into('<I',game,0x5bc+40*slot,abilities+1024*slot);struct.pack_into('<I',game,0x5c0+40*slot,items);struct.pack_into('<I',game,0x78+4*slot,actions+64*slot)
                    struct.pack_into('<H',stat_data,64*slot+8,rng.choice([0,150,150,65535]));stat_data[64*slot+1]=rng.getrandbits(8);stat_data[64*slot+2]=rng.randrange(16);stat_data[64*slot+24]=rng.choice([0,1,20,99,255]);stat_data[64*slot+25]=rng.getrandbits(8)
                    action_data[64*slot:64*slot+10]=bytes([rng.choice([0,1,5,6]),rng.choice([0,1,2,170]),rng.randrange(12),0,1,rng.choice([0,1,2]),0,0,0,0])
                    game[0x89+56*slot]=2 if (trial+slot)%5 else 0;game[0x8b+56*slot]=rng.getrandbits(8);game[0x8d+56*slot]=2;struct.pack_into('<I',game,0xb8+56*slot,positions[(8,3,2)])
                    game[0x9e+56*slot]=rng.choice([0,1,20,99,255]);game[0xb0+56*slot:0xb3+56*slot]=bytes([1,rng.choice([1,2]),rng.choice([0,1,2,255])])
                    game[0x160+7*slot+4]=0 if trial%11==2 else 255;game[0x160+7*slot+5]=rng.choice([0,255]);game[0x160+7*slot+6]=0 if trial%11==3 else 255
                for slot in (0,1,2,39,255):
                    struct.pack_into('<I',game,0x614+slot*4,npcs+slot*64);i=slot*64
                    npc_data[i:i+9]=bytes([2,1,rng.randrange(1,6),rng.choice([0,1,2,3,255]),rng.randrange(7),rng.randrange(16),rng.randrange(11),rng.randrange(256),rng.randrange(256)])
                    if trial%3==0:npc_data[i+7:i+9]=npc_data[i+5:i+7]
                    npc_data[i+21:i+23]=bytes([rng.randrange(256),rng.choice([0,1,2,255])]);struct.pack_into('<I',npc_data,i+24,positions[(8,2,1)])
                position=rng.choice([0,9,65531,65533,65535]);stream=bytearray(rng.randbytes(65536+512));struct.pack_into('<H',game,0x7f4,position);struct.pack_into('<I',game,0x7f8,script)
                stack=bytearray(rng.randbytes(4608));frame=rng.randbytes(65536);old_backup=rng.randbytes(65536);cache_data=rng.randbytes(65536);heap_data=rng.randbytes(0x40000);collision=rng.randbytes(0x20000)
                prompt=b'First line'+bytes(400);effect_data=bytes(rng.choice([0,1,20,255]) for _ in range(3));fail=MASK
                scratch_initial=bytes(scratch_bytes)
                ability_data=bytearray(8192)
                item_entries=bytearray(1024)
                resource_data=blob
                events=[(0,0,0),(1,0x1234,0),(1,0x144,0)]+[(1,0x10,k) for k in rng.choices([103,105,106,108,77,19,82,114],k=trial%5)]+[(1,0x144,0),(1,0x10,rng.choice([1,28]))]
                c.r[6]=rng.randrange(3)|0x123400
                if offset==0x998c:
                    mode=rng.choice([0,1,2,255]);held=rng.choice([0,1,2,98,99,100,254,255]);price=rng.choice([0,1,100,100000,0x80000000,MASK])
                    cash=rng.choice([0,1,500,99999,100000,MASK]);keys=rng.choices([103,108,105,106,77],k=trial%11)
                    events=[(0,0,0),(1,0x12,0),(1,0x1234,0)]+[(1,0x10,k) for k in keys]+[(1,0x10,28)]+[(1,0x10,1)]*5
                    if trial%17==0:events=[(1,0x7fe,0)]
                    if trial<17:
                        mode,held,cash,price,keys=[(0,0,500,100,[28]),(0,0,500,100,[103,28]),(0,0,500,100,[103,103,108,28]),
                            (0,98,500,100,[103,103,28]),(0,99,500,100,[103,28]),(0,0,0,100,[103,28,1]),
                            (0,0,0,0,[103,103,28]),(1,3,500,100,[108,28]),(1,1,99999,100,[108,28]),
                            (1,3,500,100,[108,108,103,28]),(1,0,500,100,[108,28]),(1,255,0,0,[108,108,28]),
                            (2,0,500,100,[103,28]),(0,0,500,100,[106,105,28]),(0,0,500,100,[]),
                            (1,1,MASK,1,[108,28]),(1,1,0,MASK,[108,103,28])][trial]
                        game[0x40c]=0;events=[(1,0x7fe,0)] if trial==14 else [(1,0x10,k) for k in keys]+[(1,0x10,1)]*3
                    c.r[6:10]=(mode|0x123400,held|0x234500,text,price);struct.pack_into('<I',game,0x7e0,cash)
                elif offset in (0x9c60,0xa6a0,0x11a2e,0x13258):
                    inventory_count=rng.choice([0,1,2,3,5,200,255]);game[0x7e5]=0;game[0x7e6]=inventory_count
                    cash=rng.choice([0,100,500,99999,100000,MASK]);struct.pack_into('<I',game,0x7e0,cash)
                    for i in range(256):
                        item_entries[3*i:3*i+3]=bytes([(1,2,9)[i%3],1+i%4,rng.choice([0,1,2,5,99,255])])
                        ability_data[3*i:3*i+3]=bytes([(1,2,9)[i%3],1+i%4,1])
                    events=[(1,0x10,k) for k in (28,108 if shop_offset==0x9c60 else 103,28,1)]+[(1,0x10,1)]*6
                    if trial%17==0:events=[(1,0x7fe,0)]+[(1,0x10,1)]*5
                    goods_count=rng.choice([0,1,2,5,200]);mode=rng.choice([0,1,2,3])
                    if trial<12:
                        game[0x40c]=0;inventory_count=1;item_entries[:3]=bytes([1,1,5]);cash=500;mode=0;goods_count=1
                        ability_data[:3]=bytes([1,1,1]);fail=MASK
                        events=[(1,0x10,k) for k in (28,108 if shop_offset==0x9c60 else 103,28,1)]+[(1,0x10,1)]*5
                        if shop_offset==0x9c60:
                            if trial==1:item_entries[2]=1
                            elif trial==2:cash=99999
                            elif trial==3:
                                resource_data=bytearray(blob);struct.pack_into('<H',resource_data,positions[(6,1,1)]+132,1)
                                events=[(1,0x10,k) for k in (28,28,1)]+[(1,0x10,1)]*4
                            elif trial==4:events=[(1,0x10,k) for k in (28,1,1)]
                            elif trial==5:events=[(1,0x10,28),(1,0x7fe,0)]
                            elif trial==6:inventory_count=0
                            elif trial==7:events=[(1,0x10,k) for k in (28,108,108,28,1)]
                            elif trial==8:game[0x40c]=7
                            elif trial==9:
                                item_entries[2]=0;events=[(1,0x10,k) for k in (28,108,28,1)]
                            elif trial==10:cash=MASK
                            elif trial==11:
                                item_entries[2]=255;events=[(1,0x10,k) for k in (28,108,108,28,1)]
                        else:
                            if trial==1:inventory_count=0
                            elif trial==2:
                                cash=0;events=[(1,0x10,k) for k in (28,28,1)]+[(1,0x10,1)]*4
                            elif trial==3:
                                inventory_count=200
                                for i in range(200):item_entries[3*i:3*i+3]=bytes([2,1,1])
                                events=[(1,0x10,k) for k in (28,28,1)]+[(1,0x10,1)]*4
                            elif trial==4:item_entries[2]=99
                            elif trial==5:events=[(1,0x10,k) for k in (28,1,1)]
                            elif trial==6:events=[(1,0x10,28),(1,0x7fe,0)]
                            elif trial==7:events=[(1,0x10,k) for k in (28,103,103,28,1)]
                            elif trial==8:mode=1
                            elif trial==9:goods_count=0
                            elif trial==10:game[0x40c]=7
                            elif trial==11:inventory_count=200
                        struct.pack_into('<I',game,0x7e0,cash);game[0x7e6]=inventory_count
                    if offset==0xa6a0:c.r[6:9]=(mode|0x123400,goods_count|0x234500,abilities)
                    if offset==0x13258:
                        goods_count=min(goods_count,31)
                        if trial==12:goods_count=31
                        at=(position+1)&65535
                        for i in range(goods_count):
                            stream[at]=ability_data[3*i+1];at=(at+1)&65535
                            stream[at]=ability_data[3*i];at=(at+1)&65535
                        stream[at]=0
                elif offset in (0x9f0a,0x8254):
                    count=rng.choice([0,1,2,3,4,5,8,49,200,255]);initial_selection=rng.choice([0,1,3,4,199,254,255])
                    first=rng.choice([0,1,3,4,198,254,255]);mode=rng.choice([0,1,2,3,254,255])
                    for i in range(256):item_entries[3*i:3*i+3]=bytes([(1,2,9)[i%3],1+i%4,(i+10)&255])
                    events=[(0,0,0),(1,0x12,0),(1,0x1234,0)]+[(1,0x10,k) for k in rng.choices([103,108,104,109,105,106,77],k=trial%11)]+[(1,0x10,rng.choice([1,28]))]
                    if trial%17==0:events=[(1,0x7fe,0)]
                    if offset==0x9f0a:
                        if trial<20:
                            count,initial_selection,first,keys=[(0,255,255,[]),(1,255,255,[28]),(4,3,255,[28]),(5,4,255,[28]),
                                (8,0,6,[28]),(8,7,0,[28]),(5,3,0,[108,28]),(5,1,1,[103,28]),
                                (5,2,0,[106,105,28]),(5,0,0,[103,28]),(5,4,1,[108,28]),(5,3,0,[108,1]),
                                (5,3,0,[108]),(4,1,255,[]),(4,0,0,[109,109,104,28]),(4,0,0,[104,28]),
                                (4,0,0,[28]),(4,0,0,[28]),(4,0,0,[28]),(4,0,0,[28])][trial]
                            game[0x40c]=7 if trial==13 else 0;mode=trial-16 if trial>=16 else 3
                            events=[(1,0x10,k) for k in keys]+([(1,0x7fe,0)] if trial==12 else [])
                        c.r[6:10]=(mode|0x123400,count|0x234500,items,initial_selection|0x345600)
                        struct.pack_into('<I',stack,4100,text+240)
                    else:
                        kinds=rng.choices([0,1,2,9,10],k=rng.choice([0,1,2,3,5]));previous=initial_selection
                        if trial<12:
                            count=4;item_entries[:12]=bytes([1,1,0,2,1,7,1,2,9,9,1,3]);kinds=[1,9];previous=2;first=0
                            game[0x40c]=0;events=[(1,0x10,28)];fail=MASK
                            if trial==1:kinds=[]
                            elif trial==2:kinds=[1,1]
                            elif trial==3:previous=1
                            elif trial==4:previous=255
                            elif trial==5:previous=0
                            elif trial==6:fail=0
                            elif trial==7:fail=1
                            elif trial==8:events=[(1,0x7fe,0)]
                            elif trial==9:events=[(1,0x10,1)]
                            elif trial==10:game[0x40c]=7
                            elif trial==11:first=255
                        ability_data[:len(kinds)]=bytes(kinds)
                        c.r[6:10]=(items,count|0x123400,abilities,len(kinds)|0x234500)
                        struct.pack_into('<II',stack,4100,previous|0x345600,text+240)
                    prompt=bytearray(prompt);prompt[240]=first;prompt=bytes(prompt)
                elif offset==0x78d0:
                    ability_count=rng.choice([0,1,2,3,4,8,49,50,255]);initial_selection=rng.choice([0,1,2,48,49,254,255])
                    c.r[6:9]=(abilities,ability_count|0x123400,initial_selection|0x234500)
                    for i in range(256):ability_data[2*i:2*i+2]=bytes([1+i%2,1])
                    events=[(0,0,0),(1,0x12,0),(1,0x1234,0)]+[(1,0x10,k) for k in rng.choices([103,105,106,108,104,109,77],k=trial%11)]+[(1,0x10,rng.choice([1,28]))]
                    if trial%13==0:events=[(1,0x7fe,0)]
                    if trial%17==0 and ability_count:ability_data[:2]=bytes([99,99])
                    if trial<10:
                        game[0x40c]=0;ability_data[:512]=bytes([1,1])*256
                        ability_count,initial_selection,keys=[(0,255,[]),(1,255,[28]),(3,255,[28]),(3,0,[108,28]),
                            (3,2,[103,28]),(3,0,[103,28]),(3,2,[108,28]),(3,1,[1]),(3,0,[]),(3,0,[109,109,104,28])][trial]
                        c.r[6:9]=(abilities,ability_count,initial_selection)
                        events=[(1,0x7fe,0)] if trial==8 else [(1,0x10,k) for k in keys]
                elif offset in (0x93a,0x8b8):
                    for who in range(3):
                        game[0x5ad+40*who]=rng.choice([0,1,2,3,49,50])
                        for i in range(256):ability_data[1024*who+2*i:1024*who+2*i+2]=bytes([1+i%2,1])
                        struct.pack_into('<H',stat_data,64*who+12,rng.choice([0,7,14,100,65535]))
                        stat_data[64*who+2]=rng.choice([0,1,16,17,255])
                    events=[(0,0,0),(1,0x12,0)]+[(1,0x10,28)]*4+[(1,0x10,1)]*4
                    resource_data=bytearray(blob)
                    resource_data[positions[(4,1,1)]+3]=255 if trial%5==0 else 0
                    resource_data[positions[(4,2,1)]+3]=255 if trial%7==0 else 0
                    if offset==0x93a and trial<10:
                        c.r[6]=0;game[0x40c]=0;game[0x5ad]=1;ability_data[:2]=bytes([1,1]);struct.pack_into('<H',stat_data,12,100)
                        resource_data[positions[(4,1,1)]+3]=0
                        events=[(1,0x10,28)]*4+[(1,0x10,1)]*4
                        if trial==0:game[0x40c]=7
                        elif trial==1:game[0x5ad]=0
                        elif trial==2:resource_data[positions[(4,1,1)]+3]=255
                        elif trial==3:
                            for enemy in range(3):game[0x89+56*enemy]=2 if enemy==0 else 0
                        elif trial==4:
                            ability_data[:2]=bytes([2,1])
                            for who in range(3):game[0x59d+40*who]=who+1;struct.pack_into('<H',stat_data,64*who+8,150)
                        elif trial==5:struct.pack_into('<H',stat_data,12,0);events=[(1,0x10,k) for k in (28,28,1)]
                        elif trial==6:
                            for enemy in range(3):game[0x89+56*enemy]=2
                            events=[(1,0x10,k) for k in (28,1,1)]
                        elif trial==7:events=[(1,0x7fe,0)]
                        elif trial==8:events=[(1,0x10,1)]
                        elif trial==9:struct.pack_into('<H',stat_data,12,0);fail=0;events=[(1,0x10,k) for k in (28,1)]
                    elif offset==0x8b8 and trial<5:
                        c.r[6]=0;game[0x40c]=0;stat_data[2]=0
                        for enemy in range(3):game[0x89+56*enemy]=2 if enemy<2 else 0
                        if trial==0:game[0x40c]=7
                        elif trial==1:stat_data[2]=16
                        elif trial==2:
                            game[0x89]=0;events=[]
                        elif trial==3:events=[(1,0x10,1)]
                        elif trial==4:events=[(1,0x7fe,0)]
                elif offset in (0x6f68,0x6742):
                    for field in range(0xa38,0xa48,4):struct.pack_into('<I',game,field,struct.unpack_from('<I',initial,field)[0]+base)
                    resource_data=bytearray(blob);game[0x7e5]=rng.randrange(3);game[0x7e6]=rng.choice([0,1,8,40,255])
                    struct.pack_into('<I',game,0x808,names+1024)
                    for j in range(256):item_entries[3*j:3*j+3]=bytes([1+j%7,1+j%4,1+j%5])
                    for who in range(3):
                        struct.pack_into('<I',game,0x5b8+40*who,abilities+4096+16*who)
                        ability_data[4096+16*who:4104+16*who]=bytes(rng.choice([0,1,2,3,4]) for _ in range(8))
                        game[0x59d+40*who]=who+1
                    for key in positions:
                        if key[0]==6:
                            at=positions[key];resource_data[at+3]=rng.choice([0,1,2,3,7]);resource_data[at+4]=7
                            resource_data[at+22:at+30]=rng.randbytes(8);struct.pack_into('<H',resource_data,at+132,rng.choice([0,1,9,32]))
                    events=[(0,0,0),(1,0x12,0)]+[(1,0x10,k) for k in rng.choices([103,108,104,109,105,106,28,1],k=trial%17)]+[(1,0x10,1)]*30
                    if offset==0x6f68:
                        gear_slot=rng.randrange(8);c.r[7]=gear_slot|0x234500
                        if trial<12:
                            c.r[6]=0;gear_slot=4 if trial==8 else 7;c.r[7]=gear_slot;game[0x40c]=7 if trial==6 else 0
                            game[0x7e5]=0;game[0x7e6]=0 if trial==0 else 1
                            item_kind=[6,6,5,3,7,2,4,1][gear_slot];item_entries[:3]=bytes([item_kind,2,2])
                            ability_data[4096:4104]=bytes(8);ability_data[4096+(4 if trial==8 else 0)]=1
                            stat_data[:26]=bytes([1,0,0,0,0,0])+struct.pack('<8H',200,150,100,70,35,32,0,99)+bytes([20,10,9,6])
                            for key in positions:
                                if key[0]==6:
                                    at=positions[key];resource_data[at+3]=0 if trial==5 else 1;resource_data[at+22:at+30]=bytes(8)
                                    struct.pack_into('<H',resource_data,at+132,9 if key[2]==1 else 1)
                            if trial==4:item_entries[1]=1
                            events=[(1,0x10,k) for k in ([1] if trial==2 else [28,1] if trial==3 else [28,28])]+[(1,0x10,1)]*6
                            if trial==9:events=[(1,0x7fe,0)]
                            if trial==10:events=[(1,0x10,28),(1,0x7fe,0)]
                            if trial==11:c.r[6]=2
                    else:
                        # Preserve the EXE's unchecked slot-zero access when the party is empty.
                        stack[4096-508+12]=0
                        if trial<12:
                            game[0x40c]=7 if trial==9 else 0;game[0x7e5]=0;game[0x7e6]=1
                            item_entries[:3]=bytes([6,2,2]);ability_data[4096:4144]=bytes(48)
                            for who in range(3):
                                game[0x59d+40*who]=who+1 if (trial in (3,10) and who!=1) or who==0 else 0
                                ability_data[4096+16*who+6]=1
                            if trial==0:
                                for who in range(3):game[0x59d+40*who]=0
                            if trial==6:ability_data[4102]=0
                            if trial==8:ability_data[4102]=99
                            keys={0:[1],1:[1],2:[108,103,1],3:[106,105,105,106,1],4:[28,109,109,104,1],
                                5:[28,28,1,1],6:[28,28,1,1],7:[],8:[1],9:[1],10:[28,106,105,1],11:[108,28,1]}[trial]
                            events=[(1,0x7fe,0)] if trial==7 else [(1,0x10,k) for k in keys]+[(1,0x10,1)]*8
                elif offset==0x2f2:
                    game[0x197]=rng.randrange(2);game[0x1a5]=0
                    for who in range(3):
                        stat_data[64*who+3]=0;game[0x5ad+40*who]=1
                        ability_data[1024*who:1024*who+2]=bytes([1,1])
                    events=[(1,0x10,k) for k in rng.choices([103,105,106,108,28,19,1],k=trial%19)]+[(1,0x7fe,0)]
                    if trial<8:
                        game[0x40c]=7 if trial==0 else 0;game[0x197]=1
                        for who in range(3):
                            game[0x59d+40*who]=0 if trial==2 else who+1
                            stat_data[64*who+2]=16;struct.pack_into('<H',stat_data,64*who+8,150)
                            game[0x160+7*who+4]=game[0x160+7*who+6]=255
                        events=[(1,0x10,28)]*3
                        if trial==1:game[0x197]=0;action_data[0]=6;events=[]
                        if trial==4:events=[(1,0x10,19)]
                        if trial==5:events=[(1,0x7fe,0)]
                        if trial==6:events=[(1,0x10,k) for k in (106,28)]
                        if trial==7:events=[(1,0x10,k) for k in (1,19)]
                elif offset in (0x11ea,0xb48):
                    for field in range(0xa38,0xa48,4):struct.pack_into('<I',game,field,struct.unpack_from('<I',initial,field)[0]+base)
                    resource_data=bytearray(blob);game[0x7e5]=0;game[0x7e6]=rng.choice([0,1,3,8]);game[0x1a6]=rng.randrange(2)
                    for i in range(256):item_entries[3*i:3*i+3]=bytes([1+i%12,1+i%4,1+i%5])
                    for who in range(3):
                        struct.pack_into('<I',game,0x5b8+40*who,abilities+4096+16*who)
                        ability_data[4096+16*who:4104+16*who]=bytes(8);game[0x59d+40*who]=who+1
                    events=[(1,0x10,k) for k in rng.choices([103,108,104,109,28,1],k=trial%13)]+[(1,0x10,1)]*50
                    if offset==0x11ea and trial<14:
                        c.r[6]=0;game[0x40c]=7 if trial==10 else 0;game[0x7e6]=0 if trial==0 else 1
                        item_kind=9 if trial in (4,11,12,13) else 7 if trial in (5,6) else 8
                        item_entries[:3]=bytes([item_kind,1,2]);game[0x1a6]=int(trial==5)
                        for enemy in range(3):game[0x89+56*enemy]=2 if enemy==0 else 0
                        if trial in (8,9):game[0xc1]=2
                        at=positions[(6,item_kind,1)];resource_data[at+28]=16 if trial==11 else 0
                        keys=[1] if trial in (1,10) else [28,1] if trial==2 else [108,28,1] if trial==7 else [108,28,28,1,1] if trial==8 else [108,108,28,28,28] if item_kind==9 else [108,28,28,28]
                        events=[(1,0x10,k) for k in keys]+[(1,0x10,1)]*10
                        if trial==9:events=[(1,0x10,k) for k in (108,28,28)]+[(1,0x7fe,0)]
                        if trial==12:item_entries[:3]=bytes([9,99,2])
                        if trial==13:game[0x7e5]=1;struct.pack_into('<I',game,0x5c0+40,items+512)
                    if offset==0xb48 and trial<10:
                        c.r[6]=0;game[0x40c]=7 if trial==0 else 0;game[0x7e6]=0;stat_data[2]=16
                        choice={0:0,1:0,2:2,3:3,4:4,5:1,6:0,7:3,8:0,9:0}[trial]
                        events=[(1,0x10,108)]*choice+[(1,0x10,28)]+[(1,0x10,1)]*12
                        if trial==8:events=[(1,0x10,1)]
                        if trial==9:events=[(1,0x7fe,0)]
                        if trial==6:game[0x59d+40]=0
                        if trial==7:c.r[6]=1
                elif offset==0x8d8a:
                    for field in range(0xa38,0xa48,4):struct.pack_into('<I',game,field,struct.unpack_from('<I',initial,field)[0]+base)
                    game[0x7e5]=0;game[0x7e6]=rng.choice([0,1,3,8]);resource_data=bytearray(blob)
                    for i in range(256):item_entries[3*i:3*i+3]=bytes([1+i%7,1+i%4,1+i%5])
                    for who in range(3):
                        struct.pack_into('<I',game,0x5b8+40*who,abilities+4096+16*who)
                        ability_data[4096+16*who:4104+16*who]=bytes(rng.choice([0,1,2,3,4]) for _ in range(8))
                        game[0x59d+40*who]=who+1
                    for key in positions:
                        if key[0]==6:
                            at=positions[key];resource_data[at+3]=rng.choice([0,1,2,3,7]);resource_data[at+22:at+30]=rng.randbytes(8)
                    events=[(1,0x10,k) for k in rng.choices([103,108,104,109,28,1],k=trial%11)]+[(1,0x10,1)]*30
                    if trial<13:
                        game[0x40c]=0;game[0x7e6]=0 if trial==0 else 1
                        item_entries[:3]=bytes([6 if trial==12 else 1,1,2]);ability_data[4096:4144]=bytes(48)
                        for key in positions:
                            if key[0]==6:
                                at=positions[key];resource_data[at+3]=0 if trial==1 else 3 if trial in (6,7) else 1
                                resource_data[at+22:at+30]=bytes(8)
                        if trial==4:ability_data[4096]=2
                        if trial==5:ability_data[4096]=1
                        if trial==12:ability_data[4103]=2
                        keys={0:[],1:[28,28,1],2:[28,28,1],3:[28,1,1],4:[28,103,28,1],5:[28,28,1],
                            6:[28,28,28,1],7:[28,1,1],8:[],9:[28],10:[28],11:[],12:[28,28,1]}[trial]
                        events=[(1,0x10,k) for k in keys]+[(1,0x10,1)]*8
                        if trial==8:events=[(1,0x7fe,0)]
                        if trial==9:events=[(1,0x10,28),(1,0x7fe,0)]
                        if trial==10:item_entries[:3]=bytes([1,99,2])
                        if trial==11:game[0x40c]=7
                elif offset==0x71bc:
                    for field in range(0xa38,0xa48,4):struct.pack_into('<I',game,field,struct.unpack_from('<I',initial,field)[0]+base)
                    slot=c.r[6]&255;equipment_slot=rng.randrange(8);new_kind=[6,6,5,3,7,2,4,1][equipment_slot]
                    c.r[7:9]=(equipment_slot|0x234500,text)
                    prompt=bytes([new_kind,rng.randrange(1,5),1])+bytes(403)
                    for who in range(3):
                        struct.pack_into('<I',game,0x5b8+40*who,abilities+4096+16*who)
                        ability_data[4096+16*who:4104+16*who]=bytes(rng.choice([0,1,2,3,4]) for _ in range(8))
                    resource_data=bytearray(blob)
                    for key in positions:
                        if key[0]==6:
                            at=positions[key];resource_data[at+22:at+30]=rng.randbytes(8)
                    events=[(0,0,0),(1,0x12,0)]+[(1,0x10,k) for k in rng.choices([103,108,104,109,105,106,77],k=trial%13)]+[(1,0x10,rng.choice([1,28]))]
                    if trial%17==0:events=[(1,0x7fe,0)]
                    if trial<12:
                        c.r[6]=slot=0;equipment_slot=trial%8;new_kind=[6,6,5,3,7,2,4,1][equipment_slot]
                        c.r[7]=equipment_slot;prompt=bytes([new_kind,1,1])+bytes(403);game[0x40c]=0
                        ability_data[4096:4104]=bytes(8)
                        stat_data[:26]=bytes([1,0,0,0,0,0])+struct.pack('<8H',200,150,100,70,35,32,0,99)+bytes([20,10,9,6])
                        for key in positions:
                            if key[0]==6:
                                at=positions[key];resource_data[at+22:at+30]=bytes(8)
                        events=[(1,0x10,28)]
                        if trial==8:events=[(1,0x10,1)]
                        if trial==9:events=[(1,0x7fe,0)]
                        if trial==10:events=[(1,0x10,k) for k in (104,109,103,108,28)]
                        if trial==11:prompt=bytes([99,99,1])+bytes(403)
                elif offset==0xcb8:
                    slot=c.r[6]&255;stat_data[64*slot+3]=rng.choice([0,1,99]);stat_data[64*slot+2]=rng.choice([0,16])
                    resource_data=bytearray(blob);definition=positions[(4,1,1)]
                    resource_data[definition]=rng.choice([1,2,5]);resource_data[definition+3]=rng.choice([0,255])
                    resource_data[definition+6]=100;resource_data[definition+18]=180
                    events=[(1,0x10,rng.choice([1,28]))]
                    if trial<12:
                        c.r[6]=slot=0;game[0x40c]=7 if trial==0 else 0
                        stat_data[3]=0 if trial<6 else 99 if trial==6 else 1;stat_data[2]=16 if trial==1 else 0
                        for enemy in range(3):game[0x89+56*enemy]=2 if enemy<2 else 0
                        for who in range(3):game[0x59d+40*who]=who+1;struct.pack_into('<H',stat_data,64*who+8,150)
                        resource_data[definition]=2 if trial==10 else 5 if trial==11 else 1
                        resource_data[definition+3]=255 if trial==7 else 0
                        events=[(1,0x7fe,0)] if trial in (5,9) else [(1,0x10,1 if trial in (3,8) else 28)]
                        if trial==4:game[0x89]=0;game[0xc1]=0
                elif offset==0x8872:
                    events=[(0,0,0),(1,0x12,0)]+[(1,0x10,k) for k in rng.choices([103,104,105,106,108,109,28,77],k=trial%13)]+[(1,0x10,1)]
                    if trial%17==0:events=[(1,0x7fe,0)]
                    if trial<12:
                        mask,keys=[(0,[]),(1,[1]),(2,[1]),(4,[1]),(5,[106,1]),(5,[105,1]),
                            (7,[106,106,106,1]),(7,[104,109,1]),(1,[103,105,106,108,104,109,1]),
                            (7,[]),(1,[28,1]),(5,[106,1])][trial]
                        game[0x40c]=7 if trial==11 else 0
                        for who in range(3):
                            game[0x59d+40*who]=who+1 if mask&(1<<who) else 0
                            stat_data[64*who]=who+1;struct.pack_into('<H',stat_data,64*who+8,0)
                        events=[(1,0x7fe,0)] if trial==9 else [(1,0x10,k) for k in keys]
                elif offset==0x8386:
                    c.r[6:8]=(stats,rng.choice([0,1,2,3,254,255])|0x123400)
                    stat_data[0]=rng.choice([0,1,239,240,243,255]);stat_data[1]=rng.randrange(256)
                    struct.pack_into('<H',stat_data,18,rng.choice([0,1,9,10,99,100,999,1000,65535]))
                    if trial<32:
                        c.r[7]=trial&1;stat_data[0]=7;stat_data[1]=trial>>1
                        struct.pack_into('<8H',stat_data,6,456,123,90,78,35,32,13,8);stat_data[22:25]=bytes([22,10,9])
                elif offset in (0x9712,0x9624):
                    resource_data=bytearray(blob)
                    for kind in (1,2):
                        resource_data[positions[(4,kind,1)]+18:positions[(4,kind,1)]+26]=struct.pack('<4H',20 if kind==1 else 0,0,0,0)
                    for who in range(3):
                        game[0x5ad+40*who]=rng.choice([0,1,2,3]);stat_data[64*who]=1
                        struct.pack_into('<8H',stat_data,64*who+6,200,rng.choice([0,100,190,200]),100,rng.choice([0,7,100]),35,32,0,99)
                        for i in range(256):ability_data[1024*who+2*i:1024*who+2*i+2]=bytes([3,1])
                    if offset==0x9712:
                        kind=rng.choice([1,2,3,4]);ability_data[:2]=bytes([kind,1]);c.r[6]=abilities
                        resource_data[positions[(4,kind,1)]+3]=255 if trial%3==0 else 0
                        events=[(0,0,0),(1,0x12,0)]+[(1,0x10,k) for k in rng.choices([104,109,105,106,103,108],k=trial%9)]+[(1,0x10,rng.choice([1,28]))]
                        if trial%17==0:events=[(1,0x7fe,0)]
                    else:
                        selected_actor=c.r[6]&255;game[0x5ad+40*selected_actor]=1
                        if trial%4==1:ability_data[1024*selected_actor:1024*selected_actor+2]=bytes([1,1])
                        resource_data[positions[(4,3,1)]+3]=255 if trial%3==0 else 0
                        events=[(1,0x10,28),(1,0x10,28),(1,0x10,1)]
                    if trial<10:
                        game[0x40c]=0;fail=MASK;struct.pack_into('<I',game,0,0)
                        for who in range(3):
                            game[0x59d+40*who]=who+1;game[0x5ad+40*who]=1;stat_data[64*who+1]=0
                            struct.pack_into('<8H',stat_data,64*who+6,200,100,100,100,35,32,0,99)
                        if offset==0x9712:
                            ability_data[:2]=bytes([3,1]);resource_data[positions[(4,3,1)]+3]=0;events=[(1,0x10,28)]
                            if trial==0:game[0x40c]=7
                            elif trial==1:
                                for who in range(3):game[0x59d+40*who]=0
                            elif trial==3:events=[(1,0x10,k) for k in (106,28)]
                            elif trial==4:events=[(1,0x10,k) for k in (105,28)]
                            elif trial==5:resource_data[positions[(4,3,1)]+3]=255
                            elif trial==6:events=[(1,0x7fe,0)]
                            elif trial==7:events=[(1,0x10,k) for k in (104,109,1)]
                            elif trial==8:
                                ability_data[:2]=bytes([4,1]);struct.pack_into('<H',stat_data,8,0);game[0x1a4]=0
                            elif trial==9:ability_data[:2]=bytes([2,1])
                        else:
                            c.r[6]=0;resource_data[positions[(4,3,1)]+3]=0
                            if trial==1:struct.pack_into('<H',stat_data,12,0)
                            elif trial==2:events=[(1,0x10,k) for k in (28,1,1)]
                            elif trial==3:events=[(1,0x10,28),(1,0x7fe,0)]
                            elif trial==4:ability_data[:2]=bytes([1,1])
                            elif trial==5:resource_data[positions[(4,3,1)]+3]=255
                            elif trial==6:events=[(1,0x10,k) for k in (28,28,28,28,28,28,1)]
                            elif trial==7:events=[(1,0x10,k) for k in (28,104,106,28,1)]
                            elif trial==8:game[0x5ad]=0;events=[]
                            elif trial==9:game[0x40c]=7
                elif offset==0x3cc:
                    if partial:
                        c.r[0:3]=(rng.randrange(80),rng.randrange(160),rng.randrange(3));struct.pack_into('<III',stack,4096+20,rng.choice([0,1,7]),rng.choice([0,1,2,3,255,0x12345678]),cache+256)
                elif offset==0xe6c:c.r[6:9]=(rng.choice([0,1,2,255])|0x123400,rng.randrange(3)|0x234500,rng.randrange(4)|0x345600)
                elif offset==0x50c4:
                    c.r[6:10]=(rng.choice([0,43,45,255])|0x123400,text,rng.choice([0,1,2,170])|0x234500,rng.choice([0,1,2,255])|0x345600)
                    struct.pack_into('<I',stack,4100,rng.choice([0,1,255])|0x456700);prompt=struct.pack('<HHH',rng.choice([0,1,123,65535]),rng.choice([0,4,65535]),rng.choice([0,5,65535]))+bytes(400)
                    events=[(1,0x144,0)]*100+[(1,0x7fe,0)]
                    if trial%9==0:events=[(1,0x7fe,0)]
                elif offset==0x12e5a:
                    c.r[6:9]=(rng.choice([1,2])|0x123400,rng.choice([1,2])|0x234500,text)
                    prompt=b'ABCDEFGHIJKLMNOPQRST'+b'X'*rng.choice([60,80,100])+bytes(400);events=[(1,0x10,1)]
                    if trial<4:events=[(1,0x144,0)]*300+[(1,0x10,1)]
                elif offset in (0x3dfe,0xffaa):events=[(1,0x144,0)]*100+[(1,0x7fe,0)]
                elif offset==0xfc1c:c.r[6:9]=(rng.randrange(3)|0x123400,rng.choice([1,2])|0x234500,1|0x345600);events=[(1,0x10,28)]
                elif offset in (0x587a,0x774,0x114ac,0x12154,0x121ac):
                    game[0x43b]=255;struct.pack_into('<I',game,0x3c,fs)
                    if offset==0x587a:
                        kind=rng.choice([0,1,2,3,4,5,255]);slot=rng.randrange(3) if kind in (1,3) else rng.choice([0,1,2,39,40,41,255])
                        identity=rng.choice([1,2,3,99]);x,y=rng.randrange(256),rng.randrange(256)
                        c.r[6:10]=(slot|0x123400,kind|0x234500,identity|0x345600,x|0x456700);struct.pack_into('<I',stack,4100,y|0x567800)
                    elif offset!=0x774:
                        kind={0x114ac:4,0x12154:1,0x121ac:2}[offset]
                        slot=0 if kind==1 else rng.choice([0,1,2,39,40,41,255]);identity=rng.choice([1,2,3,99]);x,y=rng.randrange(256),rng.randrange(256)
                        values=[identity,x,y] if kind==1 else [(slot+1)&255,identity,x,y]
                        at=(position+1)&65535
                        for value in values:struct.pack_into('<H',stream,at,value|0xa500);at=(at+2)&65535
                    else:kind=3;slot=0;identity=1;x=y=0
                    if offset==0x587a and trial<8:
                        kind,slot=[(2,40),(2,41),(2,0),(0,0),(1,0),(1,0),(1,0),(3,0)][trial]
                        identity=1;x=7;y=8;game[0x40c]=0
                        c.r[6:10]=(slot,kind,identity,x);struct.pack_into('<I',stack,4100,y)
                        if trial==4:fail=0
                    if kind in (2,4) and slot<=40 and trial%2==0 and not (offset==0x587a and trial==2):
                        struct.pack_into('<I',game,0x614+4*slot,0)
                    if kind==1:
                        for who in range(3):game[0x59d+40*who]=0 if who==trial%4 else who+1
                        if offset==0x587a and trial==5:
                            for who in range(3):game[0x59d+40*who]=who+1
                    file_record=bytearray(544);file_record[18:31]=b'actors1.game\0'
                    saved_actor=bytearray(163);saved_actor[:4]=bytes([1,identity,1,0]);saved_actor[11:15]=positions[(8,1,1)].to_bytes(4,'little')
                    saved_actor[17:29]=b'Restored\0'+bytes(3);saved_actor[29]=1
                    struct.pack_into('<6H',saved_actor,35,200,200,100,100,35,32)
                elif offset in (0x1199e,0x12254,0x11d8c):
                    at=(position+1)&65535
                    if offset==0x1199e:
                        values=[rng.choice([0,1,2,3,4,255]),rng.choice([1,2]),1];events=[(1,0x10,28)]
                    elif offset==0x12254:values=[rng.choice([0,1,2,3,40,41,255]),rng.randrange(16),rng.randrange(11)]
                    else:values=[rng.choice([1,2]),rng.choice([1,2])];events=[(1,0x10,1)]
                    for value in values:struct.pack_into('<H',stream,at,value|0xa500);at=(at+2)&65535
                    if offset==0x11d8c:
                        prompt=b'ABCDEFGHIJKLMNOPQRST'+b'X'*rng.choice([60,80,100])+bytes(400)
                        stream[at:at+len(prompt)]=prompt
                elif offset==0xfe8a:
                    c.r[6:9]=(rng.randrange(3)|0x123400,rng.choice([0,1,2,3,4,5])|0x234500,rng.choice([0,1,2,3,4,5])|0x345600)
                    for slot in range(3):game[0x5ac+40*slot]=1
                    events=[(1,0x10,28)]*8
                elif offset in (0xfe04,0xfd5e,0xac0e,0xf342):
                    for slot in range(3):
                        game[0x5ac+40*slot]=1;game[0x5a5+40*slot]=rng.randrange(5)
                        stat_data[64*slot]=rng.choice([0,1,2,3,4,5,255])
                        struct.pack_into('<8H',stat_data,64*slot+6,200,rng.choice([0,10,100,200,65535]),100,rng.choice([0,50,100,65535]),35,32,
                            rng.choice([0,1,2,3,8,13,99,65535]),rng.choice([0,3,8,13,65535]))
                    struct.pack_into('<I',game,0x62c,stats+192) # Explicit original unchecked slot-three alias.
                    game[0x130:0x14e]=bytes(30)
                    events=[(1,0x144,0)]*3+[(1,0x10,28)]*30
                    if offset==0xfe04:
                        c.r[6]=rng.randrange(3)|0x123400
                        if trial==0:game[0x40c]=7
                        elif trial==1:game[0x40c]=0;struct.pack_into('<H',stat_data,64*(c.r[6]&255)+20,0)
                        elif trial==2:game[0x40c]=0;game[0x59d+40*(c.r[6]&255)]=250
                    elif offset==0xfd5e:
                        c.r[6:8]=(rng.choice([0,1,2,3,4])|0x123400,rng.choice([0,1,2,3,4,5,255])|0x234500)
                    elif offset==0xac0e:
                        at=(position+1)&65535
                        for value in [rng.choice([0,1,2,3,4]),rng.choice([0,1,2,3,4,5,255])]:
                            struct.pack_into('<H',stream,at,value|0xa500);at=(at+2)&65535
                    elif trial==0:
                        game[0x40c]=0;struct.pack_into('<I',game,0,0);struct.pack_into('<HH',game,0x154,2,3);struct.pack_into('<I',game,0x7e0,500)
                        for slot,hp,mp,xp in [(0,0,3,9),(1,100,50,0),(2,200,100,0)]:
                            game[0x59d+40*slot]=slot+1;stat_data[64*slot]=1
                            struct.pack_into('<8H',stat_data,64*slot+6,200,hp,100,mp,35,32,xp,65535)
                elif offset==0xec2c:
                    if partial:c.r[0]=rng.choice([0,1,2,39,255]);c.r[1]=tiles
                elif offset in (0xba1a,0xbadc):
                    c.r[6:10]=(rng.randrange(3)|0x123400,text+128,rng.choice([0,43,45,255])|0x234500,rng.getrandbits(8)|0x345600)
                    if trial%5==0:c.r[7]=BASE+base+(0x163a0 if offset==0xba1a else 0x163b4)+6*(c.r[6]&255)
                elif offset==0xadae:
                    at=(position+1)&65535
                    for value in [1,rng.choice([1,2,248]),rng.getrandbits(8),rng.getrandbits(8),rng.choice([0,1,2,3])]:
                        struct.pack_into('<H',stream,at,value|0xa500);at=(at+2)&65535
                    events=[(1,0x144,0),(1,0x10,28),(1,0x7fe,0)];fail=0 if trial%19==0 else MASK
                elif offset==0x11520:
                    at=(position+1)&65535
                    for value in [1,rng.choice([1,2,3])]:struct.pack_into('<H',stream,at,value|0xa500);at=(at+2)&65535
                    events=[(1,0x10,28)];fail=0 if trial%19==0 else MASK
                elif offset==0x11870:
                    at=(position+1)&65535;struct.pack_into('<I',stream,at,rng.choice([0,1,99999,100000,0x80000000,0xffffffff]));struct.pack_into('<I',game,0x7e0,rng.choice([0,1,99998,99999,100000,0xffffffff]));events=[(1,0x10,28)];fail=0 if trial%19==0 else MASK
                elif offset==0xbc9a:game[0x40c]=rng.choice([0,1,7,100,252,253,254,255]);events=[(1,0x7fe,0),(1,0x10,28)]
                if not partial and offset==0x3cc and trial<10:
                    c.r[6]=0;game[0x40c]=7 if trial==8 else 0;game[0x59d]=1;game[0x1a4]=2;game[0x1a5]=int(trial==9)
                    game[0x164:0x167]=bytes([255])*3;struct.pack_into('<H',stat_data,8,0 if trial==7 else 150)
                    action_data[0]=6;game[0x197]=1
                    events=[(1,0x10,[103,105,108,106,19,1,28,28,28,28][trial]),(1,0x10,28)]
                    if trial==6:events=[(1,0x7fe,0)]
                if offset==0xe6c and trial==0:
                    game[0x40c]=0;c.r[6:9]=(2,0,0);game[0x89]=game[0xf9]=0;game[0xc1]=2;events=[]
                if offset==0x50c4 and trial==0:
                    game[0x40c]=0;c.r[6:10]=(43,text,0,1);prompt=bytes(406);events=[(1,0x144,0)]*100
                if not partial and offset==0xec2c and trial==0:
                    game[0x40c]=0;game[0x614:0x6b4]=bytes(160);struct.pack_into('<I',game,0x614+39*4,npcs+39*64)
                    npc_data[39*64+3:39*64+5]=bytes([3,4])
                if offset in (0xba1a,0xbadc) and trial==0:
                    c.r[6:10]=(0,text+128,45,9);effect_data=bytes(3)
                    game[0x50:0x56]=game[0x64:0x6a]=bytes([10,0,20,0,30,99])
                if offset==0x11520 and trial==0:
                    game[0x40c]=0;game[0x7e5:0x7e7]=bytes(2);fail=MASK
                    at=(position+1)&65535;struct.pack_into('<H',stream,at,1);struct.pack_into('<H',stream,(at+2)&65535,1)
                if offset==0x11870 and trial<3:
                    game[0x40c]=0;fail=MASK;struct.pack_into('<I',game,0x7e0,[99998,0xffffffff,0][trial])
                    struct.pack_into('<I',stream,(position+1)&65535,[5,1,0xffffffff][trial])
                results=[]
                for method in (self.lib.test_run_oracle_entry,self.lib.test_run_entry):
                    self.lib.test_configure_graphics();self.lib.test_configure_input();self.lib.test_configure_heap(fail)
                    if offset==0xcb8:
                        C.c_uint32.in_dll(self.lib,'test_low_memory_enabled').value=1
                        (C.c_ubyte*256).in_dll(self.lib,'test_low_memory')[:]=bytes((i*7+3)&255 for i in range(256))
                    if trade_menu:
                        delta={0x998c:40,0x9c60:88,0xa6a0:112,0x11a2e:92,0x13258:212}.get(offset)
                        if delta:C.c_uint32.in_dll(self.lib,'test_trade_event').value=c.sp-delta
                    C.c_uint32.in_dll(self.lib,'test_graphics_rasterize').value=1;C.c_uint32.in_dll(self.lib,'test_allocation_stride').value=4096
                    if entities:
                        self.configure_fs(records=[bytes(file_record)] if trial%3==0 else [],read_data=bytes(saved_actor))
                        self.write(fs,b''.join(struct.pack('<I',0x02200000+i) for i in range(0,0x80,4)));self.write(0x02870000,bytes(256))
                    C.c_uint32.in_dll(self.lib,'test_input_length').value=len(events);(C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')[:len(events)*3]=[v for e in events for v in e]
                    self.write(BASE+base+0x16350,bytes(game)+bytes(32768-len(game)));self.write(arena,frame);self.write(backup,old_backup);self.write(cache,cache_data);self.write(stats,bytes(stat_data));self.write(actions,bytes(action_data));self.write(npcs,bytes(npc_data));self.write(items,bytes(item_entries));self.write(item_record,scratch_initial);self.write(text,prompt);self.write(text+128,effect_data)
                    self.write(resource,bytes(resource_data));self.write(script,bytes(stream));self.write(heap,heap_data);self.write(tiles,collision);self.write(abilities,bytes(ability_data));self.write(names,b'Hero\0'+bytes(59)+b'Partner\0'+bytes(56)+b'Third\0'+bytes(186));self.write(c.sp-4096,bytes(stack))
                    if map_equipment:self.write(names+1024,bytes([255])*512)
                    self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.write(crt,struct.pack('<II',0x02100000,0x02100004))
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),owner,address);expected_sp=c.sp+(52 if partial and offset==0x3cc else 12 if partial else 4)
                    self.assertEqual((ctx.sp,ctx.r[15]),(expected_sp,base),(hex(address),trial))
                    n=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;allocated=C.c_uint32.in_dll(self.lib,'test_allocation_count').value;frees=C.c_uint32.in_dll(self.lib,'test_free_count').value;free_log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_free_log')
                    results.append((ctx.r[4] if offset in (0x3cc,0xe6c,0x50c4,0x78d0,0x93a,0x8b8,0xcb8,0x71bc,0xb48,0x11ea,0x6f68,0x9712,0x9624,0x9f0a,0x8254,0x998c) else 0,tuple(ctx.r[:4]),self.read(ctx.sp,256),self.read(BASE+base+0x16350,32768),self.read(arena,65536),self.read(backup,65536),self.read(cache,65536),self.read(npcs,len(npc_data)),self.read(stats,256),self.read(items,1024),self.read(item_record,scratch_bytes),self.read(abilities,8192),self.read(heap,0x40000),tuple((C.c_uint32*(n*12)).in_dll(self.lib,'test_graphics_log')),bytes((C.c_ubyte*(n*64)).in_dll(self.lib,'test_graphics_data')),C.c_uint32.in_dll(self.lib,'test_input_head').value,tuple((C.c_uint32*64).in_dll(self.lib,'test_allocation_sizes'))[:allocated],tuple(free_log[24*i+7] for i in range(frees))))
                    if offset==0xcb8:C.c_uint32.in_dll(self.lib,'test_low_memory_enabled').value=0
                    if entities:
                        words,paths,file_data=self.fs_log()
                        operations=tuple((words[i],words[i+22]) for i in range(0,len(words),24))
                        results[-1]+=((operations,paths,file_data,self.read(0x02870000,256)),)
                    if spell_menu:
                        polls=C.c_uint32.in_dll(self.lib,'test_spell_count').value
                        descriptions=C.c_uint32.in_dll(self.lib,'test_description_count').value
                        choices=C.c_uint32.in_dll(self.lib,'test_choose_spell_count').value;targets=C.c_uint32.in_dll(self.lib,'test_target_count').value
                        results[-1]+=(tuple((C.c_uint32*(polls*4)).in_dll(self.lib,'test_spell_frames')),
                            tuple((C.c_uint32*(descriptions*8)).in_dll(self.lib,'test_description_frames')),
                            tuple((C.c_uint32*(choices*5)).in_dll(self.lib,'test_choose_spell_frames')),
                            tuple((C.c_uint32*(targets*5)).in_dll(self.lib,'test_target_frames')))
                    if map_ability:
                        calls=C.c_uint32.in_dll(self.lib,'test_map_spell_count').value
                        results[-1]+=(tuple((C.c_uint32*(calls*6)).in_dll(self.lib,'test_map_spell_frames')), )
                    if item_menu and offset!=0xcb8:
                        polls=C.c_uint32.in_dll(self.lib,'test_item_count').value
                        choices=C.c_uint32.in_dll(self.lib,'test_choose_item_count').value
                        descriptions=C.c_uint32.in_dll(self.lib,'test_description_count').value
                        results[-1]+=(self.read(text+240,1),tuple((C.c_uint32*(polls*9)).in_dll(self.lib,'test_item_frames')),
                            tuple((C.c_uint32*(choices*7)).in_dll(self.lib,'test_choose_item_frames')),
                            tuple((C.c_uint32*(descriptions*8)).in_dll(self.lib,'test_description_frames')))
                    if trade_menu:
                        polls=C.c_uint32.in_dll(self.lib,'test_trade_count').value
                        results[-1]+=(tuple((C.c_uint32*(polls*4)).in_dll(self.lib,'test_trade_frames')),)
                    if offset==0x13258:results[-1]+=(self.read(c.sp-96,93),)
                    if offset==0x2f2:
                        calls=C.c_uint32.in_dll(self.lib,'test_command_count').value
                        results[-1]+=(tuple((C.c_uint32*(calls*3)).in_dll(self.lib,'test_command_frames')),)
                    if map_equipment:
                        calls=C.c_uint32.in_dll(self.lib,'test_equipment_count').value
                        results[-1]+=(self.read(names+1024,512),tuple((C.c_uint32*(calls*9)).in_dll(self.lib,'test_equipment_frames')))
                    if offset==0x8872:
                        calls=C.c_uint32.in_dll(self.lib,'test_page_count').value
                        results[-1]+=(tuple((C.c_uint32*(calls*2)).in_dll(self.lib,'test_page_frames')),)
                actual=results[1]
                if offset==0x6f68 and trial<12:
                    self.assertEqual(actual[0],0)
                    changed=trial in (1,7,8)
                    self.assertEqual(actual[11][4096+(4 if trial==8 else 0)],2 if changed else ability_data[4096+(4 if trial==8 else 0)])
                    self.assertEqual(actual[9][2],1 if changed else 2)
                    self.assertEqual(actual[3][0x40c],7 if trial==6 else 254 if trial in (9,10) else 0)
                    if changed:
                        self.assertEqual(actual[-2][1]&2,0);self.assertEqual(actual[-2][0]&2,2)
                    expected=bytearray(stat_data)
                    if trial==8:expected[25]=7
                    self.assertEqual(actual[8],bytes(expected))
                if offset==0x6742 and trial<12:
                    self.assertEqual(actual[3][0x40c],254 if trial==7 else 3 if trial==8 else 7 if trial==9 else 0)
                    self.assertTrue(all(value==c.sp-60 for value in actual[-1][::9]))
                    if trial==4:self.assertEqual(actual[-3][4::8],(0,1,2,1))
                if offset==0x2f2 and trial<8:
                    self.assertEqual(actual[3][0x40c],7 if trial==0 else 254 if trial==5 else 0)
                    self.assertTrue(all(value==c.sp-8 for value in actual[-1][1::3]))
                    if trial==3:self.assertEqual([self.read(actions+64*i,2) for i in range(3)],[bytes([1,170])]*3)
                    if trial==6:self.assertEqual([self.read(actions+64*i,1)[0] for i in range(3)],[3,170,170])
                if offset==0x11ea and trial<14:
                    self.assertEqual(actual[0],[0,0,0,1,1,1,0,0,0,1,0,1,0,1][trial])
                    if trial in (3,4,5,9,11,13):
                        action_bytes=self.read(actions,54);at=positions[(6,item_kind,1)]
                        self.assertEqual(action_bytes[0],8 if item_kind==9 else 9)
                        self.assertEqual(action_bytes[30:33],bytes([item_kind,1,resource_data[at+4]]))
                        self.assertEqual(action_bytes[33:45],resource_data[at+6:at+18])
                        self.assertEqual(action_bytes[46:54],resource_data[at+22:at+30])
                    if trial in (1,6,7,8,10):self.assertEqual(self.read(actions,1),bytes(1))
                if offset==0xb48 and trial<10:
                    self.assertEqual(actual[0],255 if trial in (0,4,5,8,9) else 0)
                    values=self.read(actions,256)
                    if trial in (1,6):
                        for who in range(3):
                            self.assertEqual(values[64*who],6 if game[0x59d+40*who] else action_data[64*who])
                        self.assertEqual(values[1],170)
                    if trial==2:self.assertEqual(values[:3],bytes([5,action_data[1],8]))
                    if trial in (3,7):self.assertEqual([values[64*who] for who in range(3) if who>=(c.r[6]&255)],[7]*(3-(c.r[6]&255)))
                if offset==0x8d8a and trial<13:
                    self.assertEqual(actual[3][0x40c],254 if trial in (8,9) else 3 if trial==10 else 7 if trial==11 else 0)
                    changed=trial in (2,6,12)
                    self.assertEqual(actual[9][2],1 if changed else 2)
                    self.assertEqual(actual[11][4096+(6 if trial==12 else 0)],1 if changed else ability_data[4096+(6 if trial==12 else 0)])
                if offset==0x71bc and trial<12:
                    self.assertEqual(actual[0],254 if trial==9 else 255 if trial in (8,11) else 0)
                    self.assertEqual(actual[3][0x40c],254 if trial==9 else 3 if trial==11 else 0)
                    expected_stats=bytearray(stat_data)
                    if trial==4:expected_stats[25]=0
                    self.assertEqual(actual[8],bytes(expected_stats))
                    self.assertEqual(actual[11],bytes(ability_data))
                if offset==0xcb8 and trial<12:
                    expected=[255,0,0,255,0,0,255,0,255,0,0,0][trial]
                    self.assertEqual(actual[0],expected)
                    self.assertEqual(actual[3][0x40c],7 if trial==0 else 3 if trial==6 else 254 if trial in (5,9) else 0)
                    action_bytes=self.read(actions,256)
                    if expected==0:
                        self.assertEqual(action_bytes[0],3 if trial<6 else 4)
                        self.assertEqual([action_bytes[64],action_bytes[128]],[170,170])
                    elif trial not in (0,6):self.assertEqual([action_bytes[64],action_bytes[128]],[action_data[64],action_data[128]])
                    if trial>=7:
                        self.assertEqual(action_bytes[10:22],bytes((i*7+3)&255 for i in range(100,112)))
                        self.assertEqual(action_bytes[22:30],bytes((i*7+3)&255 for i in range(180,188)))
                    if trial in (2,3,5):self.assertEqual(actual[-1][:3],(2,0,3))
                    if trial in (8,9,10,11):self.assertEqual(actual[-1][:3],(1 if trial==10 else 2,0,1))
                if offset==0x998c:
                    self.assertEqual(struct.unpack_from('<I',actual[3],0x7e0)[0],cash)
                    if trial<17:
                        self.assertEqual(actual[0],[255,1,1,1,255,255,2,1,1,1,255,2,1,255,254,1,255][trial])
                        self.assertEqual(actual[3][0x40c],254 if trial==14 else 0)
                        if trial==8:self.assertEqual(actual[-1][-1],100099)
                        if trial==15:self.assertEqual(actual[-1][-1],0)
                if offset in (0x11a2e,0x13258):
                    advance=1 if offset==0x11a2e else 2+2*goods_count
                    self.assertEqual(struct.unpack_from('<H',actual[3],0x7f4)[0],(position+advance)&65535)
                    if offset==0x13258:
                        for i in range(goods_count):
                            self.assertEqual(actual[-1][3*i:3*i+2],bytes(ability_data[3*i:3*i+2]))
                            self.assertEqual(actual[-1][3*i+2],(c.r[0]&255) if i==30 else stack[4000+3*i+2])
                if shop_offset==0x9c60 and trial<12:
                    self.assertEqual(struct.unpack_from('<I',actual[3],0x7e0)[0],[1001,1001,99999,500,500,99999,500,1502,500,500,500,1502][trial])
                    self.assertEqual(actual[3][0x7e6],[1,0,1,1,1,0,0,1,1,1,1,1][trial])
                    if trial in (0,2):self.assertEqual(actual[9][2],4)
                    if trial==7:self.assertEqual(actual[9][2],3)
                    if trial==11:self.assertEqual(actual[9][2],253)
                if shop_offset==0xa6a0 and trial<12:
                    self.assertEqual(struct.unpack_from('<I',actual[3],0x7e0)[0],[399,399,0,500,500,500,(500-101*254)&MASK,298,399,500,500,399][trial])
                    self.assertEqual(actual[3][0x7e6],[1,1,1,200,1,1,1,1,1,1,1,200][trial])
                    if trial in (0,8,11):self.assertEqual(actual[9][:3],bytes([1,1,6]))
                    if trial==1:self.assertEqual(actual[9][:3],bytes([1,1,1]))
                    if trial==6:self.assertEqual((actual[9][2],actual[3][0x40c]),(99,254))
                    if trial==7:self.assertEqual(actual[9][:3],bytes([1,1,7]))
                if offset==0x9f0a and trial<20:
                    expected_selection=[255,0,3,4,4,7,4,0,2,0,4,255,254,255,0,0,0,0,0,0][trial]
                    expected_first=[255,0,0,1,4,0,1,0,0,0,1,1,0,0,0,0,0,0,0,0][trial]
                    self.assertEqual((actual[0],actual[3][0x40c]),(expected_selection,254 if trial==12 else 7 if trial==13 else 0))
                    # The external cursor is deliberately not committed on exit.
                    self.assertEqual(self.read(text+240,1),bytes([expected_first]))
                    if trial not in (0,13):
                        self.assertTrue(all(event==c.sp-148 for event in actual[-3][::9]))
                    if trial==14:self.assertEqual(actual[-1][4::8],(0,1,2,1))
                    if trial==15:self.assertEqual(actual[-1][4::8],(0,0))
                    if trial>=16:
                        trace,pixels=actual[13:15]
                        texts=[(trace[i+3],trace[i+4],pixels[(i//12)*64:(i//12+1)*64].split(b'\0')[0])
                            for i in range(0,len(trace),12) if trace[i]==0x4f0][::2]
                        price=b''.join(t for x,y,t in texts if y==73)
                        self.assertEqual(price,b'501' if (trial-16)&1 else b'101')
                        self.assertEqual(any(t=='数量：'.encode('gbk') for x,y,t in texts),bool((trial-16)&2))
                if offset==0x8254 and trial<12:
                    self.assertEqual(actual[0],[2,255,2,0,3,0,255,255,255,255,255,2][trial])
                    self.assertEqual(actual[3][0x40c],1 if trial in (6,7) else 254 if trial==8 else 7 if trial==10 else 0)
                    self.assertEqual(len(actual[17]),0 if trial in (6,7,8,10) else 2)
                    if trial not in (6,7):self.assertEqual(actual[-2][:2],(3,0 if trial==1 else 2 if trial==2 else 3))
                if offset==0x8872 and trial<12:
                    trace,pixels=actual[13:15]
                    levels=[pixels[(i//12)*64:(i//12+1)*64].split(b'\0')[0] for i in range(0,len(trace),12)
                        if trace[i]==0x4f0 and trace[i+3:i+5]==(138,37)][::2]
                    self.assertEqual(levels,[[],[b'1'],[b'2'],[b'3'],[b'1',b'3'],[b'1',b'3'],
                        [b'1',b'2',b'3',b'1'],[b'1',b'1'],[b'1',b'1'],[b'1'],[b'1'],[b'1',b'3']][trial])
                    self.assertEqual(actual[3][0x40c],254 if trial==9 else game[0x40c])
                    self.assertEqual(actual[8],bytes(stat_data));self.assertEqual(actual[15],len(events))
                    self.assertTrue(all(frame==c.sp-28 for frame in actual[-1][::2]))
                if offset==0x8386 and trial<32:
                    trace,pixels=actual[13:15]
                    texts=[(trace[i+3],trace[i+4],pixels[(i//12)*64:(i//12+1)*64].split(b'\0')[0]) for i in range(0,len(trace),12) if trace[i]==0x4f0][::2]
                    if trial&1:
                        expected_x=[(138,),(138,),(138,157),(138,157,176),(124,143,162,181)][(trial>>1).bit_count()]
                        states=[(x,t) for x,y,t in texts if y==109 and x>=100]
                        self.assertEqual(tuple(x for x,t in states),expected_x)
                        expected_names=[name.encode('gbk') for bit,name in [(8,'毒'),(4,'乱'),(2,'封'),(1,'眠')] if (trial>>1)&bit] or ['无'.encode('gbk')]
                        self.assertEqual([t for x,t in states],expected_names)
                    else:
                        for expected in [(138,37,b'7'),(138,55,b'1'),(146,55,b'2'),(154,55,b'3'),(173,55,b'4'),(181,55,b'5'),(189,55,b'6'),(164,55,b'/')]:self.assertIn(expected,texts)
                if offset==0x9712 and trial<10:
                    self.assertEqual(actual[0],[255,255,0,0,0,0,254,255,0,0][trial])
                    self.assertEqual(actual[3][0x40c],7 if trial==0 else 254 if trial==6 else 0)
                    expected_hp=[[100,100,100],[100,100,100],[120,100,100],[100,120,100],[100,100,120],[120,120,120],[100,100,100],[100,100,100],[100,100,100],[100,100,100]][trial]
                    self.assertEqual([struct.unpack_from('<H',actual[8],64*i+8)[0] for i in range(3)],expected_hp)
                    if trial==7:self.assertEqual(actual[-1][1::6],(0,1,2))
                    if trial==8:self.assertEqual(actual[3][0x1a4],1)
                if offset==0x9624 and trial<10:
                    self.assertEqual(actual[0],255)
                    self.assertEqual(actual[3][0x40c],254 if trial==3 else 7 if trial==9 else 0)
                    expected_hp=[[120,100,100],[100,100,100],[100,100,100],[100,100,100],[100,100,100],[120,120,120],[160,100,100],[100,120,100],[100,100,100],[100,100,100]][trial]
                    self.assertEqual([struct.unpack_from('<H',actual[8],64*i+8)[0] for i in range(3)],expected_hp)
                    self.assertEqual(struct.unpack_from('<H',actual[8],12)[0],[93,0,100,93,100,93,79,93,100,100][trial])
                if offset==0x93a and trial<10:
                    self.assertEqual(actual[0],[255,255,0,0,0,255,255,255,255,255][trial])
                    self.assertEqual(actual[3][0x40c],254 if trial==7 else 7 if trial==0 else 0)
                    if trial in (2,3,4):
                        self.assertEqual(actual[0],0);self.assertEqual(actual[8][12:14],struct.pack('<H',100))
                        self.assertEqual(actual[3][0x78:0x7c],struct.pack('<I',actions))
                        action_bytes=self.read(actions,32)
                        self.assertEqual(action_bytes[0],2)
                        self.assertEqual(action_bytes[1],170 if trial==2 else 0)
                        key=2 if trial==4 else 1;definition=resource_data[positions[(4,key,1)]:positions[(4,key,1)]+128]
                        self.assertEqual(action_bytes[4:10],definition[:6]);self.assertEqual(action_bytes[10:22],definition[6:18]);self.assertEqual(action_bytes[22:30],definition[18:26])
                        if trial in (3,4):self.assertEqual(actual[-1][:3],(2 if trial==3 else 1,0,1))
                    if trial==5:
                        self.assertEqual(len(actual[-2])//5,2);self.assertEqual(actual[-2][2::5],(0,0))
                        self.assertEqual(self.read(actions,256),bytes(action_data))
                    if trial==6:self.assertEqual(len(actual[-2])//5,2)
                    if trial==9:self.assertEqual(actual[16],(40000,))
                if offset==0x8b8 and trial<5:
                    self.assertEqual(actual[0],[255,0,0,255,0][trial])
                    self.assertEqual(actual[3][0x40c],7 if trial==0 else 254 if trial==4 else 0)
                    if trial:self.assertEqual(self.read(actions,2),bytes([1,{1:170,2:1,3:255,4:254}[trial]]))
                if offset==0x78d0 and trial<10:
                    self.assertEqual(actual[0],[255,0,2,1,1,0,2,255,254,0][trial])
                    self.assertEqual(actual[3][0x40c],254 if trial==8 else 0)
                    if trial==0:self.assertEqual(actual[13],())
                    elif trial==9:
                        starts=actual[-3][4::8]
                        self.assertEqual(starts,(0,1,2,1))
                if offset==0x587a and trial<8:
                    self.assertEqual(actual[3][0x40c],[0,9,12,5,1,7,0,0][trial])
                    if trial==0:
                        self.assertEqual(struct.unpack_from('<I',actual[3],0x614+40*4)[0],heap)
                        self.assertEqual(actual[12][5:9],bytes([7,8,7,8]))
                    elif trial==6:
                        self.assertEqual(actual[3][0x59d+2*40],1)
                        self.assertEqual(actual[3][0x5a1+2*40:0x5a3+2*40],bytes(2))
                    elif trial==7:self.assertEqual(actual[3][0x89],1)
                if offset in (0x114ac,0x12154,0x121ac):
                    self.assertEqual(struct.unpack_from('<H',actual[3],0x7f4)[0],(position+(7 if offset==0x12154 else 9))&65535)
                if offset==0xfe04 and trial<3:
                    self.assertEqual(actual[3][0x40c],0)
                    self.assertEqual(actual[8],bytes(stat_data))
                    self.assertEqual(actual[13],())
                if offset==0xac0e:
                    self.assertEqual(struct.unpack_from('<H',actual[3],0x7f4)[0],(position+5)&65535)
                if offset==0xf342:
                    if trial==0:
                        self.assertEqual(struct.unpack_from('<I',actual[3],0x7e0)[0],503)
                        self.assertEqual([struct.unpack_from('<H',actual[8],64*i+8)[0] for i in range(3)],[1,115,200])
                        self.assertEqual([struct.unpack_from('<H',actual[8],64*i+12)[0] for i in range(3)],[3,57,100])
                        self.assertEqual([struct.unpack_from('<H',actual[8],64*i+18)[0] for i in range(3)],[9,2,2])
                    elif game[0x40c]:
                        self.assertEqual(actual[3][:8060],bytes(game));self.assertEqual(actual[8],bytes(stat_data))
                if offset in (0x1199e,0x12254):
                    self.assertEqual(struct.unpack_from('<H',actual[3],0x7f4)[0],(position+7)&65535)
                if offset==0x1199e:
                    identity,kind,code=values
                    matches=[i for i in range(3) if game[0x59d+40*i]==identity]
                    if not matches:self.assertEqual(actual[3][0x40c],7)
                    elif not game[0x40c]:
                        slot=matches[0];count=game[0x5ad+40*slot]
                        self.assertEqual(actual[11][1024*slot+2*count:1024*slot+2*count+2],bytes([kind,code]))
                        self.assertEqual(actual[3][0x5ad+40*slot],(count+1)&255)
                if offset==0x12254 and not game[0x40c]:
                    slot=(values[0]-1)&255
                    if slot>39:self.assertEqual(actual[3][0x40c],7)
                    else:self.assertEqual(actual[7][64*slot+5:64*slot+7],bytes(values[1:]))
                if offset==0x11d8c:
                    length=prompt.index(0)
                    self.assertEqual(struct.unpack_from('<H',actual[3],0x7f4)[0],(position+5+length+1)&65535)
                if offset==0xfe8a:
                    slot=c.r[6]&255;previous=c.r[7]&255;next_count=c.r[8]&255
                    if not game[0x40c] and previous!=next_count:
                        if next_count>4:self.assertEqual(actual[3][0x40c],15)
                        else:
                            self.assertEqual(actual[3][0x5a5+40*slot],next_count)
                            self.assertEqual(actual[3][0x5ad+40*slot],(game[0x5ad+40*slot]+max(0,next_count-previous))&255)
                if not partial and offset==0x3cc and trial<10:
                    self.assertEqual(actual[0],[0,1,2,3,4,5,254,6,255,255][trial])
                    if trial==4:self.assertEqual(actual[3][0x197],0)
                if offset==0xe6c and trial==0:self.assertEqual((actual[0],actual[13],actual[15]),(1,(),0))
                if offset==0x50c4 and trial==0:
                    self.assertEqual((actual[0],actual[15]),(1,36))
                    self.assertEqual(sum(actual[13][i]==0x5b0 for i in range(0,len(actual[13]),12)),18)
                if not partial and offset==0xec2c and trial==0:self.assertEqual(actual[7][39*64+3],0)
                if offset in (0xba1a,0xbadc) and trial==0:
                    self.assertEqual(actual[3][0x50:0x56] if offset==0xba1a else actual[3][0x64:0x6a],bytes([10,0,20,0,30,99]) if offset==0xba1a else bytes([0,0,0,0,0,99]))
                if offset==0xfc1c and not game[0x40c]:
                    slot=c.r[6]&255;count=game[0x5ad+40*slot]
                    self.assertEqual(actual[11][1024*slot+2*count:1024*slot+2*count+2],bytes([c.r[7]&255,c.r[8]&255]))
                    self.assertEqual(actual[3][0x5ad+40*slot],(count+1)&255)
                if offset==0xadae:self.assertEqual(actual[4][:19200],cache_data[:19200]);self.assertEqual(actual[6],cache_data)
                if offset==0x11520 and trial==0:
                    self.assertEqual(actual[9][:3],bytes([1,1,1]));self.assertIn('获得:Herb'.encode('gbk'),actual[14])
                if offset==0x11870 and trial<3:
                    self.assertEqual(struct.unpack_from('<I',actual[3],0x7e0)[0],[99999,0,99999][trial])
                    self.assertIn(('获得金钱：'+['1','1','99999'][trial]).encode('gbk'),actual[14])
                if offset==0xbc9a:
                    self.assertEqual(actual[3][0x40c],0 if game[0x40c]>=253 else game[0x40c])
                    if 0<game[0x40c]<253:self.assertIn(('RunErr:'+str(game[0x40c])).encode(),actual[14])
                for region,(a,b) in enumerate(zip(*results)):
                    if a!=b:
                        detail=(trial,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:10] if isinstance(a,(bytes,tuple)) else (a,b))
                        if region==13:
                            k=next(i for i,(x,y) in enumerate(zip(a,b)) if x!=y)//12
                            detail=(detail,list(c.r[6:10]),[a[12*i:12*i+9] for i in range(max(0,k-1),min(len(a)//12,k+3))],[b[12*i:12*i+9] for i in range(max(0,k-1),min(len(b)//12,k+3))])
                        if hex(address) not in differences and os.environ.get('FUMU_TRACE_BATTLE_MENU'):print('DIFF',hex(address),detail,flush=True)
                        differences.setdefault(hex(address),detail);break
        self.assertEqual(differences,{})

    def test_combat_effect_chain_batch(self):
        from tools.restore_c import COMBAT_EFFECT_CHAIN_SEMANTICS
        self.check_combat_chain(COMBAT_EFFECT_CHAIN_SEMANTICS)

    def test_ability_item_chain_batch(self):
        from tools.restore_c import ABILITY_ITEM_CHAIN_SEMANTICS
        self.check_combat_chain(ABILITY_ITEM_CHAIN_SEMANTICS)

    def check_combat_chain(self,entries):
        rng=random.Random(0xb164b322);arena=0x02810000;stats=0x02820000;actions=0x02821000
        text=0x02830000;resource=0x02840000;backup=0x02860000;heap=0x028a0000;gui=0x02a80000;crt=0x02a90000
        original=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes();initial=original[0x248+0x16350:0x248+0x16350+8060]
        records={(15,0,0):b'fixture'}
        for key,w,h,n in [((11,4,3),160,128,1),((8,3,2),16,16,12),((11,2,1),38,34,4),((11,2,2),80,25,1),
                          ((11,2,5),5,7,10),((11,2,8),5,8,2),((11,2,10),120,80,1),((11,2,18),16,8,1)]:
            records[key]=bytes([key[1],key[2],w,h,n,3])+rng.randbytes(((w+3)//4)*h*n+256)
        for identity in range(1,4):
            for group in (1,3):records[(11,group,identity)]=bytes([group,identity,16,16,12,3])+rng.randbytes(2048)
        picture=bytes([0,0,8,8,1,3])+rng.randbytes(16);timeline=bytes([1,1,1,1,0,0])+bytes([0,0,2,2,0])+picture
        for variant in range(240,247):records[(5,1,variant)]=timeline
        for variant in range(240,256):records[(5,2,variant)]=timeline
        for variant in (0,1,2,3,201):records[(5,2,variant)]=timeline
        records[(5,1,1)]=timeline
        item=bytearray(134);item[6:11]=b'Herb\0';records[(6,1,1)]=bytes(item)
        records[(4,1,1)]=bytes([1,1,0,0,0,1])+b'Ability\0'+bytes(4)+struct.pack('<4H',20,0,0,0)
        blob,positions=resource_fixture(records);differences={}
        returning=(0xb164,0xb322,0x34b2,0x34ee,0x57ac,0x14ec)
        for address in entries:
            offset=address-BASE
            for trial in range(400):
                if os.environ.get('FUMU_TRACE_COMBAT_EFFECT'):print(hex(offset),trial,flush=True)
                c=self.random_context(rng);c.r[15]=base=4*rng.randrange(32)
                game=bytearray(initial);game[0x40c]=7 if trial%13==1 else 0
                struct.pack_into('<II',game,0x34,gui,crt);struct.pack_into('<I',game,0x410,arena)
                struct.pack_into('<II',game,0x46c,backup,resource);struct.pack_into('<I',game,0x474,backup)
                struct.pack_into('<II',game,0xa24,0x5678,0x1234);game[0x7e5]=rng.randrange(3);game[0x1a4]=rng.choice([0,1,2,3,255]);game[0x1a7]=rng.randrange(2)
                for field in range(0xa38,0xa48,4):struct.pack_into('<I',game,field,struct.unpack_from('<I',initial,field)[0]+base)
                game[0x50:0x76]=rng.randbytes(38);game[0x130:0x14e]=bytes(30);game[0x197:0x19b]=bytes(4)
                stat_data=bytearray(rng.randbytes(256));action_data=bytearray(rng.randbytes(256))
                for slot in range(4):
                    game[0x59d+40*slot]=slot+1 if slot<3 and (trial+slot)%7 else 1 if slot==3 and trial%5==0 else 0
                    struct.pack_into('<I',game,0x5a8+40*slot,positions.get((11,1,slot+1),0))
                    struct.pack_into('<I',game,0x5b4+40*slot,stats+64*slot);struct.pack_into('<I',game,0x78+4*slot,actions+64*slot)
                    for field in (6,8,10,12,14,16):struct.pack_into('<H',stat_data,64*slot+field,rng.choice([0,1,150,999,65535,rng.randrange(65536)]))
                    stat_data[64*slot+1]=rng.getrandbits(8);stat_data[64*slot+2]=rng.randrange(16);stat_data[64*slot+24]=rng.choice([0,1,99,255]);stat_data[64*slot+25]=rng.getrandbits(8)
                    action_data[64*slot:64*slot+10]=bytes([rng.choice([1,2,5,6]),rng.choice([0,1,2,170]) if slot<3 else rng.randrange(3),0,0,1,0,0,0,0,0])
                    if slot<3:
                        start=0x88+56*slot;enemy=bytearray(rng.randbytes(56));enemy[1]=2 if (trial+slot)%5 else 0;enemy[4]=rng.randrange(16);enemy[5]=2;enemy[23]=rng.getrandbits(8)
                        for field in (24,26,28,30,32,34):struct.pack_into('<H',enemy,field,rng.choice([0,1,150,999,65535,rng.randrange(65536)]))
                        enemy[45]=rng.randrange(2);struct.pack_into('<II',enemy,48,positions[(8,3,2)],heap+0x30000+256*slot);game[start:start+56]=enemy
                        game[0x160+7*slot:0x167+7*slot]=bytes(rng.choice([0,1,9,255]) for _ in range(7));game[0x178+7*slot:0x17f+7*slot]=bytes(rng.choice([0,1,9,255]) for _ in range(7))
                stack=rng.randbytes(4608);frame=rng.randbytes(65536);old_backup=rng.randbytes(65536);heap_data=rng.randbytes(0x40000)
                values=struct.pack('<8H',*(rng.choice([0,1,5,150,32767,32768,32769,65535,rng.randrange(65536)]) for _ in range(8)))+rng.randbytes(240)
                c.r[6:10]=(rng.randrange(3)|0x123400,text,text+16,0)
                if offset in (0xb164,0xb322,0x34b2,0x34ee):
                    c.r[6:9]=(rng.choice([0,1,2,3,4,5,9,255])|0x123400,text,rng.choice([0,1,2,170]) if offset in (0x34b2,0x34ee) else rng.randrange(3))
                    if trial%9==0:c.r[7]=stats+6
                elif offset==0x57ac:
                    c.r[6:10]=(rng.choice([43,45,255])|0x123400,text,rng.choice([0,1,2,170])|0x234500,rng.choice([0,1,2,255])|0x345600)
                    stack=bytearray(stack);struct.pack_into('<I',stack,4100,rng.choice([0,1,255])|0x456700);stack=bytes(stack)
                elif offset==0x2ed6:c.r[7]=rng.choice([0,1,2,255])|0x234500
                elif offset==0x38e6:c.r[7:9]=(rng.choice([0,1,150,32768,32769,65535])|0x23450000,rng.choice([0,1,2,255])|0x345600)
                elif offset==0x2354:c.r[7]=rng.choice([0,1,150,65535])|0x23450000
                elif offset==0x2d48:c.r[7]=rng.choice([0,1,2,255])|0x234500
                elif offset==0x1f8e:c.r[6]=rng.choice([0,1,2,3,4,255])|0x123400
                elif offset in (0x1a02,0x1cdc,0x353c,0x3708,0x16a6,0x1772,0x14ec):
                    # The stock enemy animation reads action[target-1] even
                    # for target 170; keep that unchecked lookup mapped.
                    struct.pack_into('<I',game,0x78+169*4,actions+192)
                    for slot in range(4):
                        at=64*slot;action_data[at+4]=rng.choice([0,1,2,3,4,5,255]);action_data[at+5]=rng.randrange(2)
                        action_data[at+8]=rng.choice([0,1,9,255]);action_data[at+9]=rng.choice([0,1,2,201,255])
                        action_data[at+22:at+30]=struct.pack('<4H',*(rng.choice([0,1,20,100,32768,65535]) for _ in range(4)))
                        action_data[at+30]=rng.choice([0,1,6,8,9,10,11,12,255]);action_data[at+32]=rng.choice([0,1,9,255])
                        action_data[at+46:at+54]=struct.pack('<4H',rng.choice([0,1,20,65526]),rng.choice([0,1,20,0x7f80]),0x0101,rng.choice([0,1,2,15]))
                        struct.pack_into('<I',game,0x5c0+40*slot,0x02827000);struct.pack_into('<I',game,0x5b0+40*slot,0x02823000+32*slot)
                        if slot<3:game[0xb0+56*slot:0xb3+56*slot]=bytes([1,1,2])
                    game[0x7e6]=0
                    if offset==0x1cdc:action_data[193]=rng.choice([0,1,2,170])
                    if offset in (0x16a6,0x1772,0x14ec):
                        heap_data=bytearray(heap_data)
                        for slot in range(3):
                            at=64*slot;action_data[at]=rng.choice([0,1,2,3,4,5,6,7,8,9,255]);action_data[at+31]=1
                            game[0x8a+56*slot]=1;game[0x9d+56*slot]=0 if game[0x40c] else 100
                            heap_data[0x30000+256*slot:0x30002+256*slot]=bytes([1,1])
                            if offset==0x16a6:game[0x59d+40*slot]=slot+1
                        heap_data=bytes(heap_data)
                events=[(1,0x144,0)]*1000+[(1,0x7fe,0)]
                if trial%11==2:events=[(1,0x7fe,0)]
                if offset in (0xb164,0xb322) and trial<9:
                    c.r[6:9]=([1,1,3,4,4,1,2,3,5][trial],text,0);game[0x40c]=7 if trial==5 else 0
                    game[0x59d]=1;game[0x89]=2;game[0x1a4]=255 if trial==3 else 2
                    hp=[100,0,10,0,0,100,100,0,100][trial]
                    struct.pack_into('<6H',stat_data,6,200,hp,60,40,20,30);struct.pack_into('<6H',game,0xa0,200,hp,60,40,20,30)
                    values=struct.pack('<4H',[100,20,65535,0,50,20,0,20,20][trial],50 if trial==0 else 10,0,0)+bytes(248)
                    game[0x50:0x56]=game[0x64:0x6a]=bytes([33,0,44,0,55,99])
                if offset==0x2b38 and trial==0:
                    c.r[6]=0;game[0x40c]=0;struct.pack_into('<4H',stat_data,6,100,65530,60,55);stat_data[4:6]=bytes([10,7])
                if offset==0x2ed6 and trial<3:
                    c.r[6:8]=(0,1 if trial!=1 else 2);game[0x40c]=0;game[0x59d]=1;game[0x89]=2;game[0x163]=game[0x17b]=1
                    struct.pack_into('<H',stat_data,8,100 if trial==2 else 3);struct.pack_into('<H',game,0xa2,3)
                if offset==0x38e6 and trial<3:
                    c.r[6:9]=(0,32768 if trial==2 else 65526,1);game[0x40c]=0;action_data[1]=170
                    struct.pack_into('<HH',stat_data,6,200,10)
                    for slot in range(3):game[0x89+56*slot]=2 if trial!=1 or slot!=2 else 0;struct.pack_into('<H',game,0xa2+56*slot,100)
                    events=[(1,0x144,0)]*600+[(1,0x7fe,0)]
                if offset in (0x1f8e,0x1f4e,0x221e) and trial<2:
                    c.r[6]=0;game[0x40c]=0;game[0x1a7]=0;game[0x190:0x193]=bytes(3);game[0x50:0x76]=bytes(38);struct.pack_into('<I',game,0,1)
                    action_data[1]=action_data[193]=0;action_data[0]=5 if offset==0x1f8e and trial==1 else 1
                    for slot in range(3):
                        game[0x59d+40*slot]=slot+1;stat_data[64*slot+2]=0;struct.pack_into('<6H',stat_data,64*slot+6,200,100,60,40,64,16)
                        game[0x89+56*slot]=2;game[0x8c+56*slot]=0;struct.pack_into('<H',game,0xa2+56*slot,200 if offset==0x221e else 100)
                        struct.pack_into('<HH',game,0xa8+56*slot,80,8)
                    events=[(1,0x144,0)]*600+[(1,0x7fe,0)]
                fixed_ability=offset in (0x1a02,0x1cdc,0x353c,0x3708,0x16a6,0x1772,0x14ec) and trial<7
                if fixed_ability:
                    c.r[6]=0;game[0x40c]=0;game[0x1a7]=0;game[0x1a4]=2;game[0x190:0x19b]=bytes(11);game[0x50:0x76]=bytes(38);struct.pack_into('<I',game,0,1)
                    for slot in range(4):
                        at=64*slot;stat_data[at:at+26]=bytes(26);struct.pack_into('<6H',stat_data,at+6,200,150,60,5,64,16);stat_data[at+22]=30
                        action_data[at:at+54]=bytes(54);action_data[at:at+10]=bytes([1,0,0,0,1,0,0,0,7,1]);action_data[at+30]=9;action_data[at+32]=9
                        action_data[at+22:at+30]=struct.pack('<4H',20,10,0,0);action_data[at+46:at+54]=struct.pack('<4H',20,10,0x0101,0)
                        if slot<3:
                            game[0x59d+40*slot]=slot+1;game[0x89+56*slot]=2;game[0x8c+56*slot]=0;game[0x9b+56*slot]=0;game[0x9d+56*slot]=0
                            struct.pack_into('<6H',game,0xa0+56*slot,200,100,60,50,80,8);game[0x160+7*slot:0x167+7*slot]=bytes([255])*7;game[0x178+7*slot:0x17f+7*slot]=bytes([255])*7
                    events=[(1,0x144,0)]*1000+[(1,0x7fe,0)]
                    if offset==0x1a02:
                        action_data[1]=170 if trial in (1,4) else 0
                        if trial==2:action_data[4]=3;struct.pack_into('<H',stat_data,8,0)
                        if trial==3:action_data[4]=4;struct.pack_into('<H',stat_data,8,0);struct.pack_into('<H',action_data,22,50)
                        if trial==4:struct.pack_into('<HH',action_data,22,65516,0)
                        if trial==5:game[0x40c]=7
                    if offset==0x1cdc:
                        action_data[193]=170 if trial==1 else 0
                        if trial==2:game[0x40c]=7;action_data[196]=3
                    if offset==0x353c:
                        action_data[1]=170 if trial==0 else 0
                        if trial==1:action_data[30]=10;struct.pack_into('<H',action_data,46,50<<8);struct.pack_into('<H',stat_data,8,0)
                        if trial==2:action_data[30]=12;struct.pack_into('<H',action_data,48,0x0100)
                    if offset==0x3708:
                        action_data[30]=8;action_data[1]=170 if trial==0 else 0;action_data[46:54]=struct.pack('<4H',65526,65531,0x0101,0)
                        if trial==1:action_data[30]=11;action_data[46:54]=struct.pack('<4H',0x0101,0x0201,0x0101,0x0100);struct.pack_into('<H',game,0xa2,10000)
                    if offset==0x16a6:
                        action_data[0]=[1,8,9,5,5,5,5][trial]
                        if trial==2:action_data[30]=8;action_data[46:54]=struct.pack('<4H',65526,65531,0x0101,0)
                    if offset==0x1772 and trial==1:game[0x9d]=100
                    if offset==0x14ec:
                        for slot in range(3):game[0x59d+40*slot]=0;game[0x89+56*slot]=0;stat_data[64*slot+4:64*slot+6]=bytes(2)
                        if trial in (1,4,5,6):game[0x59d]=1
                        if trial in (2,4,5,6):game[0x89]=2
                        if trial==3:game[0x40c]=7
                        if trial==4:game[0x166]=game[0x17e]=2
                        if trial==5:action_data[0]=5;game[0x194]=1;stat_data[22]=100
                        if trial==6:stat_data[22]=100;game[0x9b]=1;struct.pack_into('<H',game,0xa2,10)
                results=[]
                for method in (self.lib.test_run_oracle_entry,self.lib.test_run_entry):
                    self.lib.test_configure_graphics();self.lib.test_configure_input();self.lib.test_configure_heap(MASK if fixed_ability or offset==0x221e and trial<2 else 0 if trial%19==0 else MASK)
                    C.c_uint32.in_dll(self.lib,'test_graphics_rasterize').value=1;C.c_uint32.in_dll(self.lib,'test_allocation_stride').value=4096
                    C.c_uint32.in_dll(self.lib,'test_input_length').value=len(events);(C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')[:len(events)*3]=[v for e in events for v in e]
                    self.write(BASE+base+0x16350,bytes(game)+bytes(32768-len(game)));self.write(arena,frame);self.write(backup,old_backup)
                    self.write(stats,bytes(stat_data));self.write(actions,bytes(action_data));self.write(text,values);self.write(resource,blob);self.write(heap,heap_data);self.write(c.sp-4096,stack)
                    self.write(0x02827000,bytes(1024));self.write(0x02823000,(b'Hero\0'+bytes(27))*4)
                    self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.write(crt,struct.pack('<II',0x02100000,0x02100004))
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),address,address)
                    self.assertEqual((ctx.sp,ctx.r[15]),(c.sp+4,base),(hex(address),trial))
                    n=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;allocated=C.c_uint32.in_dll(self.lib,'test_allocation_count').value;frees=C.c_uint32.in_dll(self.lib,'test_free_count').value;free_log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_free_log')
                    results.append((ctx.r[4] if offset in returning else 0,tuple(ctx.r[:4]),self.read(ctx.sp,256),self.read(BASE+base+0x16350,32768),self.read(stats,256),self.read(actions,256),self.read(text,256),self.read(arena,65536),self.read(backup,65536),self.read(heap,0x40000),tuple((C.c_uint32*(n*12)).in_dll(self.lib,'test_graphics_log')),bytes((C.c_ubyte*(n*64)).in_dll(self.lib,'test_graphics_data')),C.c_uint32.in_dll(self.lib,'test_input_head').value,tuple((C.c_uint32*64).in_dll(self.lib,'test_allocation_sizes'))[:allocated],tuple(free_log[24*i+7] for i in range(frees)),self.read(0x02827000,1024)))
                actual=results[1]
                if fixed_ability:
                    if offset==0x1a02 and trial in (0,1,4):
                        rolls=[];seed=1
                        for _ in range(3):seed=(seed*1103515245+12345)&MASK;rolls.append((seed//65535)&32767)
                        expected=[100-20-((roll%20)>>4) if trial in (1,4) or slot==0 else 100 for slot,roll in enumerate(rolls)]
                        self.assertEqual([struct.unpack_from('<H',actual[3],0xa2+56*slot)[0] for slot in range(3)],expected)
                        self.assertEqual(struct.unpack_from('<H',actual[4],12)[0],60 if trial==4 else 65534)
                        if trial==4:self.assertEqual(struct.unpack_from('<H',actual[4],8)[0],200)
                    if offset==0x1a02 and trial in (2,3,5):
                        self.assertEqual(struct.unpack_from('<H',actual[4],8)[0],0 if trial==2 else 100 if trial==3 else 150)
                        if trial==3:self.assertEqual(actual[3][0x1a4],3)
                        if trial==5:self.assertEqual((struct.unpack_from('<H',actual[4],12)[0],actual[10]),(5,()))
                    if offset==0x1cdc and trial in (0,1,2):
                        self.assertEqual(struct.unpack_from('<H',actual[3],0xa6)[0],43)
                        if trial==2:self.assertEqual(struct.unpack_from('<H',actual[3],0xa2)[0],120)
                        else:
                            amount=20+(((heap+8192)%20)>>4)
                            self.assertEqual([struct.unpack_from('<H',actual[4],64*slot+8)[0] for slot in range(3)],[150-amount if trial==1 or slot==0 else 150 for slot in range(3)])
                    if offset==0x353c and trial in (0,1,2):
                        if trial==0:self.assertEqual([struct.unpack_from('<H',actual[4],64*slot+8)[0] for slot in range(3)],[170]*3)
                        if trial==1:self.assertEqual((struct.unpack_from('<H',actual[4],8)[0],actual[3][0x1a4]),(100,2))
                        if trial==2:self.assertEqual((struct.unpack_from('<H',actual[3],0x50)[0],actual[3][0x160]),(64,9))
                    if offset==0x3708 and trial in (0,1):
                        self.assertEqual(struct.unpack_from('<H',actual[3],0xa2)[0],90 if trial==0 else 10000-0x1f82)
                        if trial==0:self.assertEqual((struct.unpack_from('<H',actual[4],8)[0],struct.unpack_from('<H',actual[4],12)[0]),(180,20))
                    if offset==0x16a6 and trial<3:
                        self.assertEqual(struct.unpack_from('<H',actual[3],0xa2)[0],[30,100,90][trial])
                        if trial==1:self.assertEqual(struct.unpack_from('<H',actual[4],8)[0],170)
                    if offset==0x1772 and trial<2:self.assertEqual(actual[5][192],1 if trial==0 else 2)
                    if offset==0x14ec:
                        self.assertEqual(actual[0],[2,1,2,255,0,3,1][trial])
                        if trial<=4:self.assertEqual(actual[12],0)
                        if trial==4:self.assertEqual((actual[3][0x166],actual[3][0x17e]),(1,1))
                        if trial==6:self.assertEqual(actual[3][0x88:0xc0],bytes(56))
                if offset in (0xb164,0xb322) and trial<9:
                    block=actual[4] if offset==0xb164 else actual[3][0x9a:]
                    self.assertEqual(struct.unpack_from('<H',block,8)[0],[0,0,9,0,100,80,100,0,100][trial])
                    self.assertEqual(struct.unpack_from('<H',block,12)[0],0 if trial==0 else 30 if trial==5 else 40)
                    self.assertEqual(actual[0],int(trial==0))
                    if offset==0xb164 and trial in (3,4):self.assertEqual(actual[3][0x1a4],0 if trial==3 else 3)
                    if offset==0xb322 and trial in (3,4):self.assertEqual(actual[3][0x178:0x17f],bytes([255])*7)
                    if trial==6:self.assertEqual(actual[3][0x50:0x56] if offset==0xb164 else actual[3][0x64:0x6a],bytes([33,0,44,0,55,99]) if offset==0xb164 else bytes([0,0,0,0,0,99]))
                if offset==0x2b38 and trial==0:self.assertEqual((struct.unpack_from('<H',actual[4],8)[0],struct.unpack_from('<H',actual[4],12)[0]),(4,60))
                if offset==0x2ed6 and trial<3:self.assertEqual(struct.unpack_from('<H',actual[4] if trial!=1 else actual[3][0x9a:],8)[0],75 if trial==2 else 3)
                if offset==0x38e6 and trial<3:
                    self.assertEqual(struct.unpack_from('<H',actual[4],8)[0],[40,30,10][trial])
                    self.assertEqual([struct.unpack_from('<H',actual[3],0xa2+56*slot)[0] for slot in range(3)],[0 if trial==2 else 90]*3)
                if offset in (0x1f8e,0x1f4e,0x221e) and trial<2:
                    roll=(((1*1103515245+12345)&MASK)//65535)&32767
                    expected=100-((80//3+roll%6)//(2 if trial==1 else 1)+1) if offset==0x1f8e else (200 if offset==0x221e else 100)-(112+roll%28 if offset==0x221e else 64+roll%16)
                    self.assertEqual(struct.unpack_from('<H',actual[4],8)[0] if offset==0x1f8e else struct.unpack_from('<H',actual[3],0xa2)[0],expected)
                for region,(a,b) in enumerate(zip(*results)):
                    if a!=b:
                        detail=(trial,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:10] if isinstance(a,(bytes,tuple)) else (a,b))
                        if region==10:
                            k=next(i for i,(x,y) in enumerate(zip(a,b)) if x!=y)//12
                            detail=(detail,list(c.r[6:10]),[a[12*i:12*i+9] for i in range(max(0,k-1),min(len(a)//12,k+3))],[b[12*i:12*i+9] for i in range(max(0,k-1),min(len(b)//12,k+3))])
                        if hex(address) not in differences and os.environ.get('FUMU_TRACE_COMBAT_EFFECT'):print('DIFF',hex(address),detail,list(c.r[6:10]),values[:16].hex(),flush=True)
                        differences.setdefault(hex(address),detail);break
        self.assertEqual(differences,{})

    def test_control_chain_batch(self):
        from tools.restore_c import CONTROL_CHAIN_SEMANTICS
        rng=random.Random(0x446605b18);arena=0x02810000;stats=0x02820000;actions=0x02821000;npcs=0x02822000
        items=0x02827000;variables=0x02828000;item_record=0x02829000;text=0x02830000;resource=0x02840000;backup=0x02860000
        tiles=0x02880000;heap=0x028a0000;script=0x02900000;gui=0x02a80000;crt=0x02a90000
        original=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes();initial=original[0x248+0x16350:0x248+0x16350+8060]
        records={(15,0,0):b'fixture'}
        for key,w,h,n in [((11,4,3),160,128,1),((8,2,1),16,16,12),((8,3,2),16,16,12),((9,1,1),16,16,129),
                          ((11,2,1),38,34,4),((11,2,2),80,25,1),((11,2,5),5,7,10),((11,2,8),5,8,2),
                          ((11,2,10),120,80,1),((11,2,13),90,60,1),((11,2,14),90,60,1),((11,2,17),64,16,1)]:
            records[key]=bytes([key[1],key[2],w,h,n,3])+rng.randbytes(((w+3)//4)*h*n+256)
        for identity in range(1,4):
            for group in (1,3):records[(11,group,identity)]=bytes([group,identity,16,16,12,3])+rng.randbytes(2048)
        for code,name in [(1,b'Herb'),(2,b'Tonic')]:
            record=bytearray(134);record[:6]=bytes([1,code,0,0,0,0]);record[6:6+len(name)]=name;records[(6,1,code)]=bytes(record)
        picture=bytes([0,0,8,8,1,3])+rng.randbytes(16)
        timeline=bytes([1,1,1,1,0,0])+bytes([0,0,2,2,0])+picture
        for variant in [1,*range(240,247),249,250,251,252,253,254,255]:records[(5,1,variant)]=timeline
        blob,positions=resource_fixture(records);differences={}
        jobs=[(address,address,400) for address in CONTROL_CHAIN_SEMANTICS]
        internal=[0x44f4,0x4500,0x452a,0x454c,0x4558,0x457a,0x4582,0x458a,0x458c]
        jobs.extend((BASE+0x4466,BASE+entry,20) for entry in internal)
        for owner,address,trials in jobs:
            offset=owner-BASE;partial=owner!=address
            for trial in range(trials):
                if os.environ.get('FUMU_TRACE_CONTROL'):print(hex(address-BASE),trial,flush=True)
                c=self.random_context(rng);c.r[15]=base=4*rng.randrange(32);game=bytearray(initial);game[0x40c]=7 if trial%13==1 else 0
                if offset in (0xc4e6,0xfc90,0x25dc):game[0x40c]=0
                struct.pack_into('<II',game,0x34,gui,crt);struct.pack_into('<I',game,0x410,arena);struct.pack_into('<II',game,0x46c,backup,resource);struct.pack_into('<I',game,0x474,backup);struct.pack_into('<I',game,0x47c,item_record)
                struct.pack_into('<II',game,0xa24,0x5678,0x1234);game[0x588:0x58c]=bytes([0,0,40,30]);game[0x594:0x596]=bytes([16,16]);struct.pack_into('<I',game,0x598,positions[(9,1,1)])
                game[0x6b4:0x90c]=bytes(600);game[0x7e5]=rng.randrange(3);game[0x7e6]=0;game[0x197]=0
                stat_data=bytearray(rng.randbytes(256));action_data=bytearray(rng.randbytes(256));npc_data=bytearray(rng.randbytes(256*64));game[0x614:0x6b4]=bytes(160)
                for slot in range(3):
                    game[0x59d+40*slot]=slot+1 if trial%7 else 0;game[0x59e+40*slot]=rng.randrange(1,5);game[0x59f+40*slot]=rng.randrange(4)
                    struct.pack_into('<I',game,0x5a8+40*slot,positions[(11,1,slot+1)]);struct.pack_into('<I',game,0x5b4+40*slot,stats+64*slot);struct.pack_into('<I',game,0x5c0+40*slot,items)
                    struct.pack_into('<I',game,0x78+4*slot,actions+64*slot);struct.pack_into('<H',stat_data,64*slot+8,rng.choice([0,1,150]));stat_data[64*slot+1]=rng.getrandbits(8);stat_data[64*slot+24]=rng.choice([0,1,2,20,255])
                    action_data[64*slot:64*slot+10]=bytes([rng.choice([0,1,5]),rng.choice([0,1,2,170]),rng.randrange(12),0,1,rng.choice([0,230,231,255]),0,0,0,rng.choice([0,200,201,230,231,255])])
                    game[0x89+56*slot]=2 if trial%7 else 0;game[0x8b+56*slot]=rng.getrandbits(8);game[0x8d+56*slot]=2;struct.pack_into('<I',game,0xb8+56*slot,positions[(8,3,2)])
                    game[0x9e+56*slot]=rng.choice([0,1,2,20,255]);game[0xb0+56*slot:0xb3+56*slot]=bytes([1,rng.choice([1,2,3]),rng.choice([0,1,2,255])])
                    game[0x194+slot]=trial%2
                for slot in (0,1,2,39,255):
                    struct.pack_into('<I',game,0x614+slot*4,npcs+slot*64);i=slot*64
                    npc_data[i:i+9]=bytes([2,1,rng.randrange(1,6),rng.choice([0,1,2,3,255]),rng.randrange(5),rng.randrange(16),rng.randrange(11),rng.randrange(256),rng.randrange(256)])
                    npc_data[i+21:i+23]=bytes([rng.randrange(256),rng.randrange(256)]);struct.pack_into('<I',npc_data,i+24,positions[(8,2,1)])
                position=rng.choice([0,9,65533,65535]);stream=bytearray(rng.randbytes(65536+512));struct.pack_into('<H',game,0x7f4,position);struct.pack_into('<I',game,0x7f8,script);struct.pack_into('<I',game,0x804,variables)
                stack=bytearray(rng.randbytes(4608));frame=rng.randbytes(65536);old_backup=rng.randbytes(65536);heap_data=rng.randbytes(0x40000);collision=rng.randbytes(0x20000)
                prompt=b'FIRST LINE 1234567890Second line text with two bytes '+bytes([0xa1,0xb2])+bytes(500);fail=MASK
                events=[(1,0x144,0)]*600+[(1,0x10,1),(1,0x10,28)]*4+[(1,0x7fe,0)]
                if offset==0x4466:
                    c.r[6:8]=(rng.choice([0,1,2,3,4,5,6,7,8,9,10,255])|0x123400,rng.randrange(3)|0x234500)
                    struct.pack_into('<I',stack,4096-64+16,rng.randrange(4))
                    if trial%9==0:events=[(1,0x7fe,0)]+events
                    if partial:
                        c.r[0:3]=(rng.randrange(3),rng.choice([0,1,2,170]),rng.randrange(10));c.r[6]=rng.randrange(8)
                        struct.pack_into('<IIII',stack,4096+16,rng.randrange(4),rng.randrange(1,4),rng.randrange(2),rng.choice([0,230,231,255]))
                elif offset==0x55d0:c.r[6:9]=(rng.choice([0,43,45,255])|0x123400,rng.choice([0,1,2,170])|0x234500,rng.choice([0,1,2,255])|0x345600)
                elif offset==0x5b18:
                    slot=rng.choice([0,1,2,39,40,255]);x=rng.randrange(16);y=rng.randrange(11);c.r[6:9]=(slot|0x123400,x|0x234500,y|0x345600)
                    if slot<40:
                        npc_data[64*slot+5:64*slot+7]=bytes([max(0,min(255,x+rng.randrange(-2,3))),max(0,min(255,y+rng.randrange(-2,3)))])
                        if trial%37==0:struct.pack_into('<I',game,0x614+4*slot,0)
                elif offset==0xeda8:
                    c.r[6:8]=(rng.choice([0,1,2,39,255])|0x123400,tiles)
                    if trial%3==0:
                        i=(c.r[6]&255)*64;npc_data[i+7:i+9]=npc_data[i+5:i+7]
                elif offset==0x1306e:
                    at=(position+1)&65535;struct.pack_into('<H',stream,at,rng.randrange(256)|0xa500);at=(at+2)&65535
                    prompt=rng.choice([b'',b'   ',b'One Two End',b' A  BB CCC ',b'A'*19+b' B',b'AB '+b'Z'*20,b'\xa1\xb2 AA'])+bytes(400);stream[at:at+len(prompt)]=prompt
                    events=[(1,0x144,0),(0,0,0)]+[(1,0x10,k) for k in rng.choices([103,105,106,108],k=trial%4)]+[(1,0x10,rng.choice([1,28]))]
                    if trial%17==0:events=[(1,0x7fe,0)]
                    fail=0 if trial%19==0 else MASK
                elif offset==0x12f8a:
                    c.r[6:10]=(trial%2|0x123400,(trial//2)%2|0x234500,rng.choice([0,1,15,20,255])|0x345600,text)
                    if trial%2:events=[(1,0x10,1)]+events
                    else:prompt=b'FIRST LINE 1234567890X'+bytes(500)
                elif offset==0xf5c4:
                    game[0x130:0x14e]=bytes(30)
                    for index in (0,1,8,9):
                        if trial%3:game[0x130+index*3:0x133+index*3]=bytes([1,rng.choice([1,2,3]),rng.choice([0,1,2,255])])
                    if trial%17==0:events=[(1,0x7fe,0)]+events
                elif offset==0xffca:
                    c.r[6]=rng.randrange(3)|0x123400;action_data[64*(c.r[6]&255)+1]=rng.randrange(3)
                    struct.pack_into('<I',game,0,rng.getrandbits(32))
                    if trial%17==0:events=[(1,0x7fe,0)]+events
                elif offset==0xfc90:c.r[6:8]=(text,text+128);prompt=rng.choice([b'',b'A',b'AB',b'C'*31,b'D'*32,b'E'*33,b'F'*64])+bytes(128)+b'Second'+bytes(400)
                elif offset==0x3a10:c.r[6:8]=(rng.randrange(3)|0x123400,rng.randrange(4)|0x234500)
                elif offset==0x3022:c.r[6:10]=(rng.randrange(3)|0x123400,rng.getrandbits(8)|0x234500,rng.choice([0,1,2,255])|0x345600,rng.getrandbits(8)|0x456700)
                elif offset==0xc4e6:
                    events=[(1,0x144,0),(1,0x10,28),(1,rng.choice([0x10,0x144]),rng.choice([103,108,77])),(1,0x10,28),(1,0x10,rng.choice([1,28]))]
                    if trial%7==0:events=[(1,0x7fe,0)]
                    fail=0 if trial%19==0 else MASK
                elif offset==0x25dc:
                    events=[(1,0x144,0),(1,0x10,rng.choice([1,28,77]))]
                    if trial%7==0:events=[(1,0x7fe,0)]
                    fail=0 if trial%19==0 else MASK
                if not partial and trial==0 and offset==0x4466:
                    game[0x40c]=0;c.r[6:8]=(1,0);action_data[1]=170;game[0x59d]=1
                    events=[(1,0x144,0)]*600
                if trial==0 and offset==0x55d0:game[0x40c]=0;c.r[6:9]=(45,170,1)
                if trial==0 and offset==0x5b18:
                    game[0x40c]=0;c.r[6:9]=(0,3,2);npc_data[2:7]=bytes([4,2,0,1,1])
                if trial<=6 and offset==0xeda8:
                    game[0x40c]=7 if trial==6 else 0;c.r[6:8]=(0,tiles);collision=bytes([128])*0x20000
                    npc_data[2:9]=bytes([2,2,2,5,5,6,5]);npc_data[21:23]=bytes([9,4])
                    for other in (1,2,39):npc_data[other*64+5:other*64+7]=bytes([20,20])
                    if trial==1:npc_data[7:9]=bytes([5,5])
                    elif trial==2:collision=bytes(0x20000)
                    elif trial==3:npc_data[5]=6;npc_data[7]=8
                    elif trial==4:npc_data[69:71]=bytes([6,5])
                    elif trial==5:npc_data[7]=225
                if trial==0 and offset==0x1306e:
                    game[0x40c]=0;fail=MASK;position=65535;struct.pack_into('<H',game,0x7f4,position)
                    struct.pack_into('<H',stream,0,7);stream[2:14]=b'One Two End\0';events=[(1,0x10,108),(1,0x10,28)]
                if trial==0 and offset==0x12f8a:
                    game[0x40c]=0;c.r[6:10]=(0,0,0,text);prompt=b'FIRST LINE 1234567890X'+bytes(500)
                if trial==0 and offset==0xf5c4:
                    game[0x40c]=0;game[0x130:0x14e]=bytes(30);game[0x14b:0x14e]=bytes([1,1,2]);events=[(1,0x144,0)]*10
                if trial<=5 and offset==0xffca:
                    game[0x40c]=7 if trial==3 else 0;c.r[6]=0;action_data[1]=0
                    stat_data[24]=0 if trial==5 else 5;game[0x9e]=0 if trial==5 else 2;game[0xb0:0xb3]=bytes([1,3 if trial==4 else 1,0 if trial==1 else 2])
                    struct.pack_into('<I',game,0,0 if trial==2 else 3 if trial==5 else 1)
                if trial==0 and offset==0x3022:
                    game[0x40c]=0;c.r[6:10]=(0,127,1,9);stat_data[1]=0
                results=[]
                for method in (self.lib.test_run_oracle_entry,self.lib.test_run_entry):
                    self.lib.test_configure_graphics();self.lib.test_configure_input();self.lib.test_configure_heap(fail)
                    C.c_uint32.in_dll(self.lib,'test_graphics_rasterize').value=1;C.c_uint32.in_dll(self.lib,'test_allocation_stride').value=4096
                    C.c_uint32.in_dll(self.lib,'test_input_menu_frame_enabled').value=int(offset==0x1306e)
                    C.c_uint32.in_dll(self.lib,'test_input_length').value=len(events);(C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')[:len(events)*3]=[v for e in events for v in e]
                    self.write(BASE+base+0x16350,bytes(game)+bytes(32768-len(game)));self.write(arena,frame);self.write(backup,old_backup);self.write(stats,bytes(stat_data));self.write(actions,bytes(action_data));self.write(npcs,bytes(npc_data));self.write(items,bytes(1024));self.write(variables,bytes(1024));self.write(item_record,bytes(256));self.write(text,prompt);self.write(resource,blob);self.write(script,bytes(stream));self.write(heap,heap_data);self.write(tiles,collision);self.write(c.sp-4096,bytes(stack))
                    self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.write(crt,struct.pack('<II',0x02100000,0x02100004))
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),owner,address)
                    self.assertEqual((ctx.sp,ctx.r[15]),(c.sp+(68 if partial else 4),base),(hex(address),trial))
                    n=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;allocated=C.c_uint32.in_dll(self.lib,'test_allocation_count').value;frees=C.c_uint32.in_dll(self.lib,'test_free_count').value;free_log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_free_log')
                    menus=C.c_uint32.in_dll(self.lib,'test_input_menu_count').value;menu=tuple((C.c_uint32*(menus*6)).in_dll(self.lib,'test_input_menu_frames'))
                    results.append((ctx.r[4] if offset==0xc4e6 else 0,tuple(ctx.r[:4]),self.read(ctx.sp,256),self.read(BASE+base+0x16350,32768),self.read(arena,65536),self.read(backup,65536),self.read(npcs,len(npc_data)),self.read(stats,256),self.read(items,1024),self.read(variables,1024),self.read(item_record,256),self.read(heap,0x40000),tuple((C.c_uint32*(n*12)).in_dll(self.lib,'test_graphics_log')),bytes((C.c_ubyte*(n*64)).in_dll(self.lib,'test_graphics_data')),C.c_uint32.in_dll(self.lib,'test_input_head').value,tuple((C.c_uint32*64).in_dll(self.lib,'test_allocation_sizes'))[:allocated],tuple(free_log[24*i+7] for i in range(frees)),menu))
                actual=results[1]
                if not partial and trial==0 and offset==0x4466:
                    self.assertEqual(actual[14],sum(initial[0xd2c:0xd31])+5)
                    self.assertEqual(sum(actual[12][i]==0x5b0 for i in range(0,len(actual[12]),12)),10)
                if trial==0 and offset==0x55d0:
                    self.assertEqual(sum(actual[12][i]==0x5b0 for i in range(0,len(actual[12]),12)),6);self.assertEqual(actual[14],0)
                if trial==0 and offset==0x5b18:self.assertEqual(actual[6][2:7],bytes([3,1,0,3,2]))
                if trial<=6 and offset==0xeda8:
                    if trial in (0,6):self.assertEqual(actual[6][2:9],bytes([2,3,2,6,5,6,5]));self.assertEqual(actual[6][22],4)
                    else:
                        self.assertEqual(actual[6][4],3);self.assertEqual(actual[6][7:9],actual[6][5:7]);self.assertEqual(actual[6][22],9)
                if trial==0 and offset==0x1306e:
                    self.assertEqual(actual[9][7],2);self.assertEqual(actual[11][:10],b'OneTwoEnd\0');self.assertEqual(actual[15][0],19)
                    self.assertEqual(struct.unpack_from('<H',actual[3],0x7f4)[0],14);self.assertEqual(actual[17][:4],(3,3,94,12))
                if trial==0 and offset==0x12f8a:
                    self.assertEqual(actual[14],16)
                    ys=[actual[12][i+4] for i in range(0,len(actual[12]),12) if actual[12][i]==0x4f0 and actual[12][i+5]==c.sp-44]
                    self.assertEqual(ys,[y for y in range(65534,65518,-2) for _ in range(2)])
                if trial==0 and offset==0xf5c4:
                    self.assertEqual(actual[8][:3],bytes([1,1,2]));self.assertEqual(actual[3][0x7e6],1)
                    self.assertIn('得到 Herb x2'.encode('gbk'),actual[13])
                if trial<=5 and offset==0xffca:
                    self.assertEqual(actual[3][0xb2],0 if trial==1 else 2 if trial==2 else 1)
                    self.assertEqual(actual[3][0x7e6],1 if trial in (0,5) else 0)
                    if trial in (0,5):self.assertIn('偷得 Herb'.encode('gbk'),actual[13])
                if trial==0 and offset==0x3022:
                    self.assertEqual(actual[3][0x160:0x167],bytes([9])*7);self.assertEqual(actual[14],0)
                for region,(a,b) in enumerate(zip(*results)):
                    if a!=b:
                        detail=(trial,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:10] if isinstance(a,(bytes,tuple)) else (a,b))
                        if region==12:
                            k=next(i for i,(x,y) in enumerate(zip(a,b)) if x!=y)//12
                            detail=(detail,list(c.r[6:10]),[a[12*i:12*i+9] for i in range(max(0,k-1),min(len(a)//12,k+3))],[b[12*i:12*i+9] for i in range(max(0,k-1),min(len(b)//12,k+3))])
                        if hex(address) not in differences and os.environ.get('FUMU_TRACE_CONTROL'):print('DIFF',hex(address),detail,flush=True)
                        differences.setdefault(hex(address),detail);break
        self.assertEqual(differences,{})

    def test_map_and_message_batch(self):
        from tools.restore_c import MAP_MESSAGE_SEMANTICS
        self.check_map_and_message(MAP_MESSAGE_SEMANTICS)

    def check_map_and_message(self,entries):
        rng=random.Random(0x5c9a112ea);arena=0x02810000;names=0x02820000;inventory=names+4096;npcs=0x02822000;text=0x02830000
        resource=0x02840000;backup=0x02880000;script=0x02890000;heap=0x028b0000;gui=0x02a80000;crt=0x02a90000
        variables=0x02910000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        records={(15,0,0):b'fixture',(1,1,1):bytes(24)+b'\x34\x12\x03'+rng.randbytes(1024),
                 (2,1,1):bytes([1,1,1])+b'Map Name\0\0'+bytes(3)+bytes([40,30])+bytes(rng.randrange(3) for _ in range(2400))}
        for key,w,h,n in [((7,1,1),16,16,129),((8,2,1),16,16,12),((9,1,1),16,16,129),((11,2,17),64,16,1),((11,2,5),5,7,10),((11,2,8),5,8,2)]:
            records[key]=bytes([key[1],key[2],w,h,n,3])+rng.randbytes(((w+3)//4)*h*n+256)
        for i in range(1,4):records[(11,1,i)]=bytes([1,i,16,16,12,3])+rng.randbytes(2048)
        differences={}
        for address in entries:
            offset=address-BASE
            for trial in range(400):
                if os.environ.get('FUMU_TRACE_MAP_MESSAGE'):print(hex(offset),trial,flush=True)
                c=self.random_context(rng);c.r[15]=base=4*rng.randrange(32);c.r[2]=rng.randrange(240)
                game=bytearray(initial);game[0x40c]=rng.choice([0,0,0,7,254,255]);game[0x7e5]=rng.randrange(3);game[0x7e6]=0
                # These wrappers unconditionally dereference the border image;
                # an existing error would make the original read address 2.
                if offset in (0x6556,0x10eae):game[0x40c]=0
                struct.pack_into('<II',game,0x34,gui,crt);struct.pack_into('<I',game,0x410,arena);struct.pack_into('<II',game,0x46c,backup,resource);struct.pack_into('<I',game,0x474,backup)
                struct.pack_into('<II',game,0xa24,0x5678,0x1234);game[0x588:0x58c]=bytes([rng.randrange(16),rng.randrange(16),40,30]);game[0x594:0x596]=bytes([16,16])
                game[0x7e4]=trial%256;game[0x469]=trial%2;game[0x80c:0x80e]=bytes([1,1]);game[0x58a:0x58c]=bytes([40,30])
                count=trial%7;rec=dict(records)
                for i in range(count):rec[(5,1,250+i)]=bytes(16)
                blob,positions=resource_fixture(rec);struct.pack_into('<I',game,0x598,positions[(9,1,1)]);struct.pack_into('<I',game,0x590,positions[(2,1,1)])
                for i in range(300):game[0x6b4+i]=rng.randrange(3)
                for slot in range(3):
                    game[0x59d+40*slot]=slot+1;game[0x59e+40*slot]=rng.randrange(1,5);game[0x59f+40*slot]=rng.randrange(4)
                    struct.pack_into('<I',game,0x5a8+40*slot,positions[(11,1,slot+1)]);struct.pack_into('<I',game,0x5b0+40*slot,names+64*slot);struct.pack_into('<I',game,0x5c0+40*slot,inventory)
                npc_data=bytearray(rng.randbytes(256*64));game[0x614:0x6b4]=bytes(160)
                for slot in (0,1,2,39,40,254,255):
                    struct.pack_into('<I',game,0x614+slot*4,npcs+slot*64)
                    i=slot*64;npc_data[i:i+7]=bytes([2,1,rng.randrange(1,5),rng.choice([0,1,2,3,4,254,255]),0,rng.randrange(40),rng.randrange(30)])
                    struct.pack_into('<I',npc_data,i+24,positions[(8,2,1)])
                position=rng.choice([0,19,65531,65533,65535]);stream=bytearray(rng.randbytes(65536+1024));struct.pack_into('<H',game,0x7f4,position);struct.pack_into('<I',game,0x7f8,script)
                stack=rng.randbytes(2304);frame=rng.randbytes(65536);old_backup=rng.randbytes(65536);heap_data=rng.randbytes(131072)
                prompt=bytes(rng.choice([65,66,67,0xa1,0xb2]) for _ in range(rng.choice([0,1,2,16,17,30,31,300,301,302])))+bytes(400)
                name_data=b'Hero\0'+bytes(59)+b'Partner\0'+bytes(56)+b'Third\0'+bytes(58)
                events=[(0,0,0),(1,0x12,0),(1,0x1234,0)]+[(1,0x144,0)]*260+[(1,0x10,28)]*6
                c.r[6]=rng.choice([0,1,2,39,40,255])|0x123400
                if offset==0x1135a:
                    at=(position+1)&65535
                    values=[1,rng.choice([1,2]),rng.choice([0,1,2,3,255]),rng.choice([0,1,2,255])]
                    for value in values:
                        struct.pack_into('<H',stream,at,value|0xa500);at=(at+2)&65535
                elif offset in (0x113dc,0x12218,0xac84,0x11518):
                    values=[rng.randrange(256),rng.randrange(256)] if offset==0x113dc else [rng.choice([0,1,2,3,40,41,255])]
                    at=(position+1)&65535
                    for value in values:struct.pack_into('<H',stream,at,value|0xa500);at=(at+2)&65535
                    if offset==0xac84 and trial%13==0:struct.pack_into('<I',game,0x614+4*((values[0]-1)&255),0)
                elif offset in (0x11fd2,0x13416):
                    at=(position+1)&65535
                    if offset==0x11fd2:struct.pack_into('<H',stream,at,rng.randrange(256)|0xa500);at=(at+2)&65535
                    stream[at:at+len(prompt)]=prompt
                elif offset==0x12b62:game[0x430:0x43b]=b'Map Name\0\0\0'
                elif offset==0xf6d6:c.r[6]=rng.randrange(3)|0x123400
                elif offset==0x5836:c.r[6:10]=(1|0x123400,rng.choice([1,2])|0x234500,rng.choice([0,1,254,255])|0x345600,rng.choice([0,1,254,255])|0x456700)
                elif offset==0x10eae:c.r[6:10]=(text,rng.randrange(1,10)|0x123400,rng.randrange(1,20)|0x234500,rng.randrange(256)|0x345600)
                elif offset==0x112ea:game[0x80c:0x80e]=bytes([1,rng.choice([1,2])])
                elif offset==0xcbe0:game[0x467:0x469]=bytes([1,rng.choice([1,2])])
                elif offset in (0x112c4,0x127be):
                    struct.pack_into('<I',game,0x804,variables)
                    game[0x80c:0x80e]=bytes([1,rng.choice([1,2])])
                    if offset==0x127be:
                        at=(position+1)&65535;values=[rng.choice([1,2]),rng.choice([1,2])]
                        for value in values:struct.pack_into('<H',stream,at,value|0xa500);at=(at+2)&65535
                results=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.lib.test_configure_graphics();self.lib.test_configure_input();self.lib.test_configure_heap(0 if trial%19==0 else MASK)
                    C.c_uint32.in_dll(self.lib,'test_graphics_rasterize').value=1;C.c_uint32.in_dll(self.lib,'test_allocation_stride').value=4096
                    C.c_uint32.in_dll(self.lib,'test_input_length').value=len(events);(C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')[:len(events)*3]=[v for e in events for v in e]
                    self.write(BASE+base+0x16350,bytes(game)+bytes(32768-len(game)));self.write(arena,frame);self.write(backup,old_backup);self.write(npcs,bytes(npc_data));self.write(names,name_data);self.write(inventory,bytes(1024));self.write(text,prompt);self.write(resource,blob);self.write(script,bytes(stream));self.write(heap,heap_data);self.write(c.sp-2048,stack)
                    self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.write(crt,struct.pack('<II',0x02100000,0x02100004))
                    self.write(variables,bytes((trial+i)&255 for i in range(1024)))
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),address)
                    self.assertEqual((ctx.sp,ctx.r[15]),(c.sp+4,base),(hex(offset),trial))
                    n=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;frees=C.c_uint32.in_dll(self.lib,'test_free_count').value;free_log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_free_log')
                    results.append((ctx.r[4] if offset==0xc602 else 0,tuple(ctx.r[:4]),self.read(c.sp,256),self.read(BASE+base+0x16350,32768),self.read(arena,65536),self.read(backup,65536),self.read(npcs,len(npc_data)),self.read(inventory,1024),self.read(heap,131072),tuple((C.c_uint32*(n*12)).in_dll(self.lib,'test_graphics_log')),bytes((C.c_ubyte*(n*64)).in_dll(self.lib,'test_graphics_data')),C.c_uint32.in_dll(self.lib,'test_input_head').value,C.c_uint32.in_dll(self.lib,'test_allocation_count').value,tuple(free_log[24*i+7] for i in range(frees))))
                    results[-1]+=(self.read(variables,1024),)
                if offset==0xc602:
                    self.assertEqual(results[1][0],255 if game[0x40c] else (count-1)&255)
                    self.assertEqual(results[1][3][0x40c],0)
                if offset in (0x5c9a,0xef28):
                    slot=c.r[6]&255;old=npc_data[64*slot+3];advanced=(old+1)&255
                    self.assertEqual(results[1][6][64*slot+3],advanced if advanced<=3 else 0)
                if offset==0x113dc:
                    self.assertEqual(results[1][3][0x588:0x58a],bytes(values))
                    self.assertEqual(struct.unpack_from('<H',results[1][3],0x7f4)[0],(position+5)&65535)
                if offset==0x1135a:
                    self.assertEqual(struct.unpack_from('<H',results[1][3],0x7f4)[0],(position+9)&65535)
                    if not game[0x40c] and values[1]==1:
                        self.assertEqual(results[1][3][0x588:0x58a],bytes([(values[2]-3)&255,(values[3]-2)&255]))
                if offset in (0x112c4,0x127be):
                    self.assertEqual(results[1][-1][200:256],bytes(56))
                    self.assertEqual(results[1][-1][:200],bytes((trial+i)&255 for i in range(200)))
                    self.assertEqual(results[1][-1][256:],bytes((trial+i)&255 for i in range(256,1024)))
                    if not results[1][3][0x40c]:
                        self.assertEqual(results[1][3][0x614:0x6b4],bytes(160))
                        self.assertEqual(struct.unpack_from('<H',results[1][3],0x7f4)[0],9)
                    if offset==0x127be:self.assertEqual(results[1][3][0x80c:0x80e],bytes([values[1],values[0]]))
                if offset==0xcbe0:self.assertEqual(results[1][3][0x588:0x58a],game[0x588:0x58a])
                if offset==0x11518:self.assertEqual(struct.unpack_from('<H',results[1][3],0x7f4)[0],(position+3)&65535)
                if offset==0x112ea and not game[0x40c] and game[0x80d]==1:
                    self.assertEqual(struct.unpack_from('<H',results[1][3],0x7f4)[0],9)
                    self.assertEqual(results[1][3][0x814:0x817],b'\x34\x12\x03')
                    self.assertEqual(results[1][3][0x818:0xa16],records[(1,1,1)][27:537])
                if offset==0x6556:
                    self.assertIn('档案储存中…'.encode('gbk'),results[1][10])
                if offset==0xf6d6 and not game[0x40c]:
                    self.assertIn('修行提升'.encode('gbk'),results[1][10])
                for region,(a,b) in enumerate(zip(*results)):
                    if a!=b:
                        detail=(trial,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:10] if isinstance(a,(bytes,tuple)) else (a,b))
                        if hex(offset) not in differences and os.environ.get('FUMU_TRACE_MAP_MESSAGE'):print('DIFF',hex(offset),detail,flush=True)
                        differences.setdefault(hex(offset),detail);break
        self.assertEqual(differences,{})

    def test_menu_and_motion_batch(self):
        rng=random.Random(0x7e0412892);arena=0x02810000;stats=0x02820000;actions=0x02821000;npcs=0x02822000;text=0x02830000;first_out=text+4096
        resource=0x02840000;backup=0x02860000;script=0x02870000;heap=0x028a0000;gui=0x02a80000;crt=0x02a90000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        records={(15,0,0):b'fixture'}
        for key,w,h,n,size in [((11,4,3),160,128,1,8192),((8,2,1),12,16,12,4096),((8,3,2),24,16,12,4096),((9,1,1),16,16,129,9000),((11,2,5),5,7,10,256),((11,2,6),8,8,1,64),((11,2,7),8,8,1,64),((11,2,8),5,8,2,256),((11,2,9),190,130,1,20000),((11,2,18),16,8,1,64)]:records[key]=bytes([key[1],key[2],w,h,n,3])+rng.randbytes(size)
        for i in (1,2,3):
            for group in (1,3):records[(11,group,i)]=bytes([group,i,16,16,12,3])+rng.randbytes(4096)
        blob,positions=resource_fixture(records);differences={}
        for offset in (0x7e04,0x12892,0x129fa,0xeca8,0x46da,0x4890,0x5276,0x49ae,0xf788,0xf482):
            for trial in range(400):
                if os.environ.get('FUMU_TRACE_MENU'):print(hex(offset),trial,flush=True)
                c=self.random_context(rng);c.r[15]=base=4*rng.randrange(32);game=bytearray(initial);game[0x40c]=7 if trial%17==1 else 0
                struct.pack_into('<II',game,0x34,gui,crt);struct.pack_into('<I',game,0x410,arena);struct.pack_into('<I',game,0x46c,backup);struct.pack_into('<I',game,0x470,resource);struct.pack_into('<II',game,0xa24,0x5678,0x1234)
                game[0x594:0x596]=bytes([16,16]);struct.pack_into('<I',game,0x598,positions[(9,1,1)]);game[0x588:0x58a]=bytes([rng.choice([0,1,127,128,254,255]),rng.choice([0,1,127,128,254,255])]);game[0x7e5]=rng.randrange(3)
                for i in range(300):game[0x6b4+i]=rng.randrange(130)
                stat_data=bytearray(rng.randbytes(256));action_data=bytearray(rng.randbytes(256));npc_data=bytearray(rng.randbytes(256*64))
                for slot in range(3):
                    game[0x59d+40*slot]=slot+1 if trial%11 else 0;game[0x59e+40*slot]=rng.randrange(1,5);game[0x59f+40*slot]=rng.randrange(3)
                    game[0x5a1+40*slot]=rng.randrange(15);game[0x5a2+40*slot]=rng.randrange(11)
                    struct.pack_into('<II',game,0x5a8+40*slot,positions[(11,1,slot+1)],0);struct.pack_into('<I',game,0x5b4+40*slot,stats+64*slot);struct.pack_into('<I',game,0x78+slot*4,actions+64*slot)
                    struct.pack_into('<H',stat_data,slot*64+8,rng.choice([0,1,150,65535]));action_data[slot*64]=rng.choice([0,1,5,255]);action_data[slot*64+2]=rng.randrange(12);game[0x190+slot]=rng.choice([0,1,255])
                    game[0x89+slot*56]=2 if trial%3 else 0;game[0x8d+slot*56]=2;struct.pack_into('<I',game,0xb8+slot*56,positions[(8,3,2)])
                for slot in list(range(41))+[255]:
                    struct.pack_into('<I',game,0x614+slot*4,npcs+slot*64)
                    i=slot*64;npc_data[i:i+9]=bytes([rng.choice([2,4]),1,rng.randrange(1,5),rng.randrange(3),rng.randrange(3),rng.randrange(20),rng.randrange(15),rng.randrange(256),rng.randrange(256)])
                    npc_data[i+22]=rng.choice([0,1,2,255]);struct.pack_into('<I',npc_data,i+24,positions[(8,2,1)])
                for i in range(27):game[0xf08+i]=rng.randrange(12)
                for i in range(9):game[0xf24+i]=rng.randrange(4)
                for i in range(81):game[0xf30+i]=rng.randrange(181);game[0xf84+i]=rng.randrange(101)
                for i in range(18):game[0xfd8+i]=rng.choice([0,1,139,140,141,255]);game[0xfec+i]=rng.choice([0,1,74,75,76,255])
                struct.pack_into('<I',game,0,rng.getrandbits(32));stream=bytearray(rng.randbytes(65536+512));position=rng.choice([0,9,65533,65535]);struct.pack_into('<H',game,0x7f4,position);struct.pack_into('<I',game,0x7f8,script)
                events=[(0,0,0),(1,0x12,0),(1,0x1234,0)]+[(1,0x144,0)]*100+[(1,0x7fe,0)]
                stack=bytearray(rng.randbytes(2304));data=rng.randbytes(65536);old_backup=rng.randbytes(65536);heap_data=rng.randbytes(0x20000);initial_first=rng.randrange(15);fail=0 if trial%19==0 else MASK
                prompt=b'Alpha BetaGammaDeltaEcho ' + bytes(128);resource_data=bytearray(blob)
                if offset==0x7e04:
                    c.r[6:10]=(rng.choice([0,1,5,130,155,156,200,255])|0x123400,rng.choice([0,1,20,42,50,90,255])|0x234500,rng.choice([0,1,2,4,10,19,20,32,255])|0x345600,rng.choice([0,1,2,3,4,5,8,10,255])|0x456700)
                    struct.pack_into('<III',stack,2052,text,rng.choice([0,1,2,4,7,255])|0x567800,first_out)
                    prompt=bytes(rng.choice([65,66,67,0xa1,0xb2]) for _ in range(rng.randrange(60)))+bytes(128)
                    events=[(0,0,0),(1,0x144,0)]+[(1,0x10,k) for k in rng.choices([103,105,106,108,77],k=rng.randrange(6))]+[(1,rng.choice([0x10,0x7fe]),rng.choice([1,28]))]
                elif offset in (0x12892,0x129fa):
                    operands=[rng.choice([0,1,2,3,40]),rng.choice([0,1,2,3,40])] if offset==0x12892 else [rng.choice([0,1,2,3,40,41,255]),rng.getrandbits(8),rng.getrandbits(8)]
                    p=(position+1)&65535
                    for value in operands:struct.pack_into('<H',stream,p,value|0xa500);p=(p+2)&65535
                elif offset==0xeca8:c.r[6]=rng.choice([0,1,39,40,255])|0x123400
                elif offset==0x46da:
                    c.r[6]=rng.choice([0,1,2,255])|0x123400
                    for slot in range(3):
                        struct.pack_into('<I',stack,2048-60+8+slot*4,BASE+base+0x17280+9*slot)
                        struct.pack_into('<I',stack,2048-60+20+slot*4,BASE+base+0x172d4+9*slot)
                        struct.pack_into('<I',stack,2048-60+32+slot*4,BASE+base+0x17258+9*slot)
                elif offset==0x5276:
                    c.r[6:10]=(rng.choice([45,43,0,255])|0x123400,rng.choice([0,1,123,65534,65535])|0x23450000,rng.randrange(3)|0x345600,rng.choice([0,1,2,255])|0x456700);struct.pack_into('<I',stack,2052,rng.getrandbits(32))
                elif offset==0x49ae:
                    c.r[6:10]=(rng.choice([0,45,255])|0x123400,rng.randrange(3)|0x234500,rng.choice([0,1,2,255])|0x345600,rng.getrandbits(32));struct.pack_into('<I',stack,2052,rng.getrandbits(32))
                elif offset==0xf788:
                    c.r[6:8]=(rng.randrange(3)|0x123400,text);prompt=rng.randbytes(19)+bytes(128)
                    resource_data[positions[(11,2,9)]+2:positions[(11,2,9)]+4]=bytes([rng.choice([0,1,190,240,255]),rng.choice([0,1,130,160,255])])
                elif offset==0xf482:
                    struct.pack_into('<HH',game,0x154,rng.choice([0,1,9,123,65535]),rng.choice([0,1,9,123,65535]))
                if offset in (0x46da,0x4890) and trial%9==0:events=[(1,0x7fe,0)]+events
                outputs=[];cache_observations=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.lib.test_configure_graphics();self.lib.test_configure_input();self.lib.test_configure_heap(fail)
                    C.c_uint32.in_dll(self.lib,'test_allocation_stride').value=4096;C.c_uint32.in_dll(self.lib,'test_graphics_rasterize').value=1;C.c_uint32.in_dll(self.lib,'test_input_menu_frame_enabled').value=int(offset==0x7e04)
                    C.c_uint32.in_dll(self.lib,'test_input_length').value=len(events);(C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')[:3*len(events)]=[v for e in events for v in e]
                    self.write(BASE+base+0x16350,bytes(game)+bytes(32768-len(game)));self.write(arena,data);self.write(backup,old_backup);self.write(stats,bytes(stat_data));self.write(actions,bytes(action_data));self.write(npcs,bytes(npc_data));self.write(text,prompt);self.write(first_out,bytes([initial_first])+bytes(63));self.write(resource,bytes(resource_data));self.write(script,bytes(stream));self.write(heap,heap_data);self.write(c.sp-2048,bytes(stack))
                    self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.write(crt,struct.pack('<II',0x02100000,0x02100004))
                    ctx=Context.from_buffer_copy(c)
                    try:method(C.byref(ctx),BASE+offset)
                    except OSError as error:self.fail((hex(offset),trial,'fault',hex(C.c_uint32.in_dll(self.lib,'fumu_last_fault').value),str(error)))
                    self.assertEqual(ctx.sp,c.sp+4,(hex(offset),trial));self.assertEqual(ctx.r[15],base)
                    if offset!=0x7e04:
                        self.assertEqual(list(ctx.r[:4]),list(c.r[:4]),(hex(offset),trial));self.assertEqual(self.read(c.sp,256),bytes(stack[2048:]))
                    n=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;trace=tuple((C.c_uint32*(n*12)).in_dll(self.lib,'test_graphics_log'));captured=bytes((C.c_ubyte*(n*64)).in_dll(self.lib,'test_graphics_data'));calls=C.c_uint32.in_dll(self.lib,'test_input_menu_count').value;menu=tuple((C.c_uint32*(calls*6)).in_dll(self.lib,'test_input_menu_frames'))
                    cache_observations.append(bytes((C.c_ubyte*(n*16)).in_dll(self.lib,'test_graphics_description_cache')))
                    allocations=C.c_uint32.in_dll(self.lib,'test_allocation_count').value;frees=C.c_uint32.in_dll(self.lib,'test_free_count').value;alloc=tuple((C.c_uint32*64).in_dll(self.lib,'test_allocation_sizes'))[:allocations];free_log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_free_log');freed=tuple(free_log[24*i+7] for i in range(frees))
                    outputs.append((ctx.r[4] if offset in (0x7e04,0x5276) else 0,trace,captured,self.read(BASE+base+0x16350,32768),self.read(arena,65536),self.read(backup,65536),self.read(npcs,len(npc_data)),self.read(heap,0x20000),self.read(first_out,64),alloc,freed,C.c_uint32.in_dll(self.lib,'test_input_head').value,menu,tuple(ctx.r[:4]),self.read(c.sp,256)))
                for region,(a,b) in enumerate(zip(*outputs)):
                    if a!=b:
                        detail=(trial,region,[(i,x,y) for i,(x,y) in enumerate(zip(a,b)) if x!=y][:12] if isinstance(a,(tuple,bytes)) else (a,b))
                        if region==1 and hex(offset) not in differences:
                            changed=next(i for i,(x,y) in enumerate(zip(a,b)) if x!=y)//12
                            detail=(detail,list(c.r[6:10]),list(struct.unpack_from('<III',stack,2052)),initial_first,len(prompt.rstrip(b'\0')),
                                    [a[12*i:12*i+9] for i in range(max(0,changed-2),min(len(a)//12,changed+8))],
                                    [b[12*i:12*i+9] for i in range(max(0,changed-2),min(len(b)//12,changed+8))])
                        if region==2 and hex(offset) not in differences:
                            changed=next(i for i,(x,y) in enumerate(zip(a,b)) if x!=y)//64
                            detail=(detail,list(c.r[6:10]),list(struct.unpack_from('<III',stack,2052)),initial_first,len(prompt.rstrip(b'\0')),
                                    list(cache_observations[0][16*changed:16*changed+16]),list(cache_observations[1][16*changed:16*changed+16]))
                        if hex(offset) not in differences and os.environ.get('FUMU_TRACE_MENU'):print('DIFF',hex(offset),detail,flush=True)
                        differences.setdefault(hex(offset),detail);break
        self.assertEqual(differences,{})

    def test_menu_motion_expected_contracts(self):
        rng=random.Random(0x5276eca8);arena=0x02810000;stats=0x02820000;actions=0x02821000;npcs=0x02822000;text=0x02830000;first_out=text+4096;resource=0x02840000;script=0x02870000;gui=0x02a80000;crt=0x02a90000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        records={(15,0,0):b'fixture'}
        for key,w,h,n,size in [((11,4,3),160,128,1,8192),((8,2,1),16,16,12,1024),((8,3,2),24,16,12,2048),((9,1,1),16,16,129,9000),((11,2,5),5,7,10,256),((11,2,6),8,8,1,64),((11,2,7),8,8,1,64),((11,2,8),5,8,2,256),((11,2,9),190,130,1,8192),((11,2,18),16,8,1,64)]:records[key]=bytes([key[1],key[2],w,h,n,3])+bytes(size)
        for group in (1,3):records[(11,group,1)]=bytes([group,1,16,16,12,3])+bytes(1024)
        blob,positions=resource_fixture(records)
        def prepare(events,error=0):
            self.lib.test_configure_graphics();self.lib.test_configure_input();self.lib.test_configure_heap(MASK);C.c_uint32.in_dll(self.lib,'test_allocation_stride').value=4096
            C.c_uint32.in_dll(self.lib,'test_input_length').value=len(events);(C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')[:3*len(events)]=[v for e in events for v in e]
            game=bytearray(initial);game[0x40c]=error;struct.pack_into('<II',game,0x34,gui,crt);struct.pack_into('<I',game,0x410,arena);struct.pack_into('<I',game,0x46c,0x02860000);struct.pack_into('<I',game,0x470,resource);struct.pack_into('<II',game,0xa24,0x5678,0x1234);struct.pack_into('<HI',game,0x7f4,0,0);struct.pack_into('<I',game,0x7f8,script)
            game[0x594:0x596]=bytes([16,16]);struct.pack_into('<I',game,0x598,positions[(9,1,1)]);game[0x7e5]=0;game[0x588:0x58a]=bytes(2)
            for slot in range(3):
                game[0x59d+40*slot]=0;game[0x89+56*slot]=0;game[0x8d+56*slot]=2;struct.pack_into('<I',game,0x5b4+40*slot,stats+64*slot);struct.pack_into('<I',game,0x78+4*slot,actions+64*slot)
            for slot in range(2):struct.pack_into('<I',game,0x614+4*slot,npcs+64*slot)
            self.write(BASE+0x16350,bytes(game));self.write(arena,b'\x55'*65536);self.write(0x02860000,b'\x77'*65536);self.write(stats,bytes(256));self.write(actions,bytes(256));self.write(npcs,bytes(256));self.write(text,bytes(8192));self.write(resource,blob);self.write(script,bytes(65536+512));self.write(0x028a0000,bytes(0x20000));self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.write(crt,struct.pack('<II',0x02100000,0x02100004))
            c=self.random_context(rng);c.r[15]=0;self.write(c.sp-2048,bytes(2304));return c
        def run(method,c,offset,args=()):
            c.r[6:6+len(args)]=args;method(C.byref(c),BASE+offset);n=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;log=(C.c_uint32*(n*12)).in_dll(self.lib,'test_graphics_log');data=bytes((C.c_ubyte*(n*64)).in_dll(self.lib,'test_graphics_data'))
            return [(log[12*i],tuple(log[12*i+2:12*i+2+log[12*i+1]]),data[64*i:64*i+64].split(b'\0',1)[0]) for i in range(n)]
        for method in (self.lib.test_run_oracle,self.lib.test_run):
            c=prepare([(1,0x10,108),(1,0x10,28)]);self.write(text,b'One Two End \0');self.write(c.sp+4,struct.pack('<III',text,0,first_out));C.c_uint32.in_dll(self.lib,'test_input_menu_frame_enabled').value=1;trace=run(method,c,0x7e04,(0,0,4,3))
            self.assertEqual(c.r[4],1);self.assertEqual(self.read(first_out,1),b'\0');self.assertEqual(tuple((C.c_uint32*12).in_dll(self.lib,'test_input_menu_frames')),(3,3,35,3,first_out,0)*2)
            self.assertEqual([args[0:4] for op,args,_ in trace if op==0x3f8],[(10,14,33,16),(10,14,33,16),(10,30,33,16)])
            self.assertEqual([shown for op,args,shown in trace if op==0x4f0],[b'One ']*2+[b'Two ']*2+[b'End ']*2)
            c=prepare([(1,0x10,103),(1,0x10,28)]);self.write(text,b'One Two End \0');self.write(c.sp+4,struct.pack('<III',text,0,first_out));run(method,c,0x7e04,(0,0,4,3));self.assertEqual(c.r[4],2)
            c=prepare([(1,0x7fe,0)],error=7);self.write(first_out,b'\x09');self.write(c.sp+4,struct.pack('<III',text,0,first_out));run(method,c,0x7e04,(0,0,4,3));self.assertEqual((c.r[4],self.read(first_out,1),self.read(BASE+0x1675c,1)),(254,b'\x09',b'\xfe'))
            c=prepare([]);self.write(c.sp+4,struct.pack('<III',text,0,first_out));trace=run(method,c,0x7e04,(156,0,1,3));self.assertEqual((c.r[4],trace),(255,[]))
            c=prepare([(1,0x10,28)]);self.write(text,b'A'*56+b'\0');self.write(first_out,b'\x0c');self.write(c.sp+4,struct.pack('<III',text,0,first_out));trace=run(method,c,0x7e04,(1,50,0,4));self.assertEqual(c.r[4],0)
            self.assertEqual([args[1:5] for op,args,_ in trace if op==0x540],[(252,84,8,8)]*2);self.assertEqual([args[:4] for op,args,_ in trace if op==0x3f8],[(7,55,4,16)])
            c=prepare([]);self.write(text,b'ABCDEFGHIJKLMNOPQRSTUVWXYZ\0');self.write(c.sp+4,struct.pack('<II',12,text));trace=run(method,c,0xa8c0,(0,0,15,15));self.assertEqual(c.r[4],12);self.assertEqual([shown for op,args,shown in trace if op==0x4f0],[b'YZ',b'YZ'])
            c=prepare([]);self.write(script,b'\0\x01\0\x02\0');self.write(npcs,bytes([2,1,4,0,0,1,9])+bytes(17)+struct.pack('<I',positions[(8,2,1)])+bytes(36));self.write(npcs+64,bytes([2,1,4,0,0,5,2])+bytes(17)+struct.pack('<I',positions[(8,2,1)])+bytes(36));run(method,c,0x12892)
            self.assertEqual((self.read(npcs+2,1),self.read(npcs+66,1),self.read(BASE+0x16b44,2)),(b'\x01',b'\x03',b'\x05\0'))
            c=prepare([]);self.write(BASE+0x168f1,bytes([2,3]));self.write(BASE+0x168d8,bytes([255,254]));self.write(script,b'\0\0\0\x01\0');self.write(npcs,bytes([2,1,4,0,0,5,1])+bytes(17)+struct.pack('<I',positions[(8,2,1)])+bytes(36));run(method,c,0x12892)
            self.assertEqual((self.read(BASE+0x168ee,1),self.read(npcs+2,1)),(b'\x02',b'\x04'))
            c=prepare([]);self.write(script,b'\0\0\0\xff\0\xff\0');run(method,c,0x129fa);self.assertEqual(self.read(BASE+0x168ee,2),b'\x04\0');self.assertEqual(self.read(BASE+0x16b44,2),b'\x07\0')
            c=prepare([]);self.write(BASE+0x16350,bytes(4));self.write(npcs,bytes([2,1,4,0,0,8,6,9,10])+bytes(13)+bytes([0])+bytes(41));run(method,c,0xeca8,(0,));self.assertEqual((self.read(npcs+22,1),self.read(BASE+0x16350,4)),(b'\xff',bytes(4)))
            c=prepare([]);self.write(BASE+0x16350,bytes(4));self.write(npcs,bytes([2,1,4,0,0,8,6,9,10])+bytes(13)+bytes([1])+bytes(41));run(method,c,0xeca8,(0,));self.assertEqual(self.read(npcs+2,7),bytes([1,0,2,8,6,9,6]));self.assertEqual(self.read(BASE+0x16350,4),(12345).to_bytes(4,'little'))
            c=prepare([(1,0x144,0)]*9);self.write(BASE+0x17274,bytes(9));trace=run(method,c,0x46da,(0,));self.assertEqual(sum(op==0x5b0 for op,_,_ in trace),18);self.assertEqual(C.c_uint32.in_dll(self.lib,'test_input_head').value,9)
            c=prepare([],error=7);trace=run(method,c,0x46da,(0,));self.assertEqual(trace,[]);self.assertEqual(self.read(0x02860000,19200),b'\x55'*19200)
            c=prepare([],error=7)
            for slot in range(3):self.write(BASE+0x168ed+40*slot,b'\x01');self.write(stats+64*slot+8,b'\x01\0');self.write(BASE+0x17328+6*slot,bytes([141])*6);self.write(BASE+0x1733c+6*slot,bytes([76])*6)
            trace=run(method,c,0x4890);self.assertEqual(sum(op==0x5b0 for op,_,_ in trace),12);self.assertEqual([(op,args) for op,args,_ in trace if op in (0x1b0,0x1ac)],[(0x1b0,(0x5678,1)),(0x1ac,(0x5678,1,200))])
            c=prepare([]);self.write(BASE+0x168ed,b'\x01');self.write(BASE+0x17048,b'\x40');self.write(BASE+0x1704c,b'\x34');self.write(c.sp+4,struct.pack('<I',2));trace=run(method,c,0x5276,(45,123,0,0));self.assertEqual(c.r[4],1);self.assertEqual([args[:2] for op,args,_ in trace if op==0x5a0],[(100,88),(107,86),(112,86),(117,86)])
            for hp,defending,action,pose in [(0,0,0,11),(1,1,0,8),(1,0,5,8),(1,0,1,9)]:
                c=prepare([]);self.write(BASE+0x168ed,b'\x01');self.write(stats+8,struct.pack('<H',hp));self.write(BASE+0x164e0,bytes([defending]));self.write(actions,bytes([action]));self.write(c.sp+4,bytes(4));trace=run(method,c,0x49ae,(45,0,0,0));self.assertEqual([args[4] for op,args,_ in trace if op==0x5a0],[resource+positions[(11,3,1)]+6+pose*64])
            c=prepare([(1,0x144,0)]*7);self.write(text,struct.pack('<6H',1,2,5,6,9,11)+bytes(4)+bytes([13,15,17]));self.write(stats+6,struct.pack('<6H',3,4,7,8,10,12));self.write(stats+22,bytes([14,16,18]));trace=run(method,c,0xf788,(0,text))
            digits={resource+positions[(11,2,5)]+6+14*i:str(i) for i in range(10)};shown=''.join(digits[args[4]] for op,args,_ in trace if op==0x5a0 and args[4] in digits);self.assertEqual(shown,''.join(map(str,[2,1,4,3,6,5,8,7,9,10,11,12,13,14,15,16,17,18])))
            c=prepare([(1,0x144,0)]*6);self.write(BASE+0x164a4,struct.pack('<HH',123,65535));trace=run(method,c,0xf482);self.assertEqual([shown for op,args,shown in trace if op==0x4f0],['获得经验  123'.encode('gbk')]*2+['战斗获得 65535钱'.encode('gbk')]*2)

    def test_stat_comparison_table_entries(self):
        rng=random.Random(0xf788c);gui=0x02a80000;crt=0x02a90000;resource=0x02840000;arena=0x02810000;stats=0x02820000;values=0x02830000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        blob,_=resource_fixture({(15,0,0):b'fixture',(11,2,5):bytes([2,5,5,7,10,3])+rng.randbytes(256)})
        entries=(0xf828,0xf832,0xf83a,0xf856,0xf872,0xf87c,0xf884,0xf89e,0xf8b8,0xf8c0,0xf8da,0xf8e2,0xf8fc,0xf904,0xf91e,0xf926,0xf940,0xf948)
        for entry in entries:
            for trial in range(20):
                c=self.random_context(rng);c.r[15]=base=4*rng.randrange(32);c.r[1:4]=(rng.randrange(3),values,rng.choice([0,1,8,17,18,254,255]));c.r[6:8]=(rng.getrandbits(32),rng.getrandbits(32))
                game=bytearray(initial);game[0x40c]=7 if trial%7==0 else 0;struct.pack_into('<II',game,0x34,gui,crt);struct.pack_into('<I',game,0x410,arena);struct.pack_into('<I',game,0x470,resource);struct.pack_into('<II',game,0xa24,0x5678,0x1234)
                for slot in range(3):struct.pack_into('<I',game,0x5b4+40*slot,stats+64*slot)
                stack=bytearray(rng.randbytes(256));struct.pack_into('<II',stack,8,rng.getrandbits(32),rng.getrandbits(32));saved=rng.randbytes(16);stack[16:32]=saved
                frame_data=rng.randbytes(65536);stat_data=rng.randbytes(256);proposed=rng.randbytes(64);events=[(1,0x144,0)]*10+[(1,0x7fe,0)];outputs=[]
                for method in (self.lib.test_run_oracle_entry,self.lib.test_run_entry):
                    self.lib.test_configure_graphics();self.lib.test_configure_input();C.c_uint32.in_dll(self.lib,'test_graphics_rasterize').value=1
                    C.c_uint32.in_dll(self.lib,'test_input_length').value=len(events);(C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')[:3*len(events)]=[v for e in events for v in e]
                    self.write(BASE+base+0x16350,bytes(game));self.write(arena,frame_data);self.write(stats,stat_data);self.write(values,proposed);self.write(resource,blob);self.write(c.sp-1024,bytes(1024));self.write(c.sp,bytes(stack));self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.write(crt,struct.pack('<II',0x02100000,0x02100004))
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+0xf788,BASE+entry);self.assertEqual(ctx.sp,c.sp+36);self.assertEqual(list(ctx.r[:4]),list(struct.unpack('<4I',saved)));self.assertEqual(self.read(c.sp+36,220),bytes(stack[36:]))
                    count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value
                    outputs.append((tuple((C.c_uint32*(count*12)).in_dll(self.lib,'test_graphics_log')),bytes((C.c_ubyte*(count*64)).in_dll(self.lib,'test_graphics_data')),self.read(BASE+base+0x16350,8060),self.read(arena,65536),self.read(stats,256),C.c_uint32.in_dll(self.lib,'test_input_head').value))
                self.assertEqual(*outputs,(hex(entry),trial))

    def test_centered_message_table_entries(self):
        rng=random.Random(0x1389a);gui=0x02a80000;crt=0x02a90000;text=0x02830000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        entries=(0x1389a,0x138b6,0x138bc,0x138c2,0x138c8,0x138ce,0x138d4,0x138da,0x138de,0x138e8,0x138f2,0x138fc,0x13904,0x13908)
        for entry in entries:
            for trial in range(20):
                c=self.random_context(rng);c.r[15]=base=4*rng.randrange(32);c.r[0]=rng.randrange(31);c.r[2]=rng.getrandbits(32);c.r[3]=rng.choice([0,1,7])
                saved=rng.randbytes(16);stack=bytearray(rng.randbytes(256));struct.pack_into('<III',stack,20,text,rng.choice([0,1,2]),rng.randrange(4));struct.pack_into('<I',stack,32,rng.getrandbits(32));stack[36:52]=saved
                events=[(0,0,0),(1,0x7fe,0),(1,0x144,0),(1,0x144,0),(1,0x10,28)];outputs=[]
                for method in (self.lib.test_run_oracle_entry,self.lib.test_run_entry):
                    self.lib.test_configure_graphics();self.lib.test_configure_input();self.lib.test_configure_heap(0 if trial%7==0 else MASK)
                    C.c_uint32.in_dll(self.lib,'test_input_length').value=len(events);(C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')[:3*len(events)]=[v for e in events for v in e]
                    self.write(BASE+base+0x16350,initial);self.write(BASE+base+0x16384,struct.pack('<II',gui,crt));self.write(BASE+base+0x16d74,struct.pack('<II',0x5678,0x1234));self.write(text,b'XYZ\0'+bytes(60));self.write(c.sp,bytes(stack));self.write(0x028a0000,b'\x77'*65536)
                    self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.write(crt,struct.pack('<II',0x02100000,0x02100004))
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+0x1383c,BASE+entry)
                    self.assertEqual(ctx.sp,c.sp+56);self.assertEqual(list(ctx.r[:4]),list(struct.unpack('<4I',saved)));self.assertEqual(self.read(c.sp+56,200),bytes(stack[56:]))
                    count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value
                    outputs.append((ctx.r[4],tuple((C.c_uint32*(count*12)).in_dll(self.lib,'test_graphics_log')),bytes((C.c_ubyte*(count*64)).in_dll(self.lib,'test_graphics_data')),self.read(BASE+base+0x16350,8060),self.read(0x028a0000,65536),C.c_uint32.in_dll(self.lib,'test_input_head').value,C.c_uint32.in_dll(self.lib,'test_free_count').value))
                self.assertEqual(*outputs,(hex(entry),trial))

    def test_presentation_explicit_contracts(self):
        rng=random.Random(0x122fcaed2);arena=0x02810000;text=0x02830000;resource=0x02840000;script=0x02870000;gui=0x02a80000;crt=0x02a90000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        records={(15,0,0):b'fixture',(5,7,1):bytes([7,1,1,1,0,0,0,0,3,9,0,0,0,8,8,1,3])+b'\x55'*16}
        for key,w,h,n in [((11,1,1),16,16,1),((11,4,3),160,128,1),((8,3,1),16,16,0)]:records[key]=bytes([key[1],key[2],w,h,n,3])+bytes(((w+3)//4)*h*max(1,n)+64)
        blob,_=resource_fixture(records)
        def prepare(events,fail=MASK,error=0):
            self.lib.test_configure_graphics();self.lib.test_configure_input();self.lib.test_configure_heap(fail)
            C.c_uint32.in_dll(self.lib,'test_allocation_stride').value=4096;C.c_uint32.in_dll(self.lib,'test_input_length').value=len(events)
            (C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')[:3*len(events)]=[v for e in events for v in e]
            game=bytearray(initial);game[0x40c]=error;struct.pack_into('<II',game,0x34,gui,crt);struct.pack_into('<I',game,0x84,text+512);struct.pack_into('<I',game,0x410,arena);struct.pack_into('<I',game,0x46c,0x02860000);struct.pack_into('<I',game,0x470,resource);struct.pack_into('<II',game,0xa24,0x5678,0x1234);struct.pack_into('<HI',game,0x7f4,0,0);struct.pack_into('<I',game,0x7f8,script)
            for slot in range(3):game[0x59d+slot*40]=0;game[0x89+slot*56]=0;game[0x8d+slot*56]=1
            self.write(BASE+0x16350,bytes(game));self.write(arena,bytes(65536));self.write(0x02860000,bytes(65536));self.write(0x028a0000,bytes(0x20000));self.write(text,bytes(1024));self.write(resource,blob);self.write(script,bytes(65536+512));self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.write(crt,struct.pack('<II',0x02100000,0x02100004))
            c=self.random_context(rng);c.r[15]=0;c.r[2]=37;self.write(c.sp-1024,bytes(1280));return c
        def run(method,c,offset,args=()):
            c.r[6:6+len(args)]=args;method(C.byref(c),BASE+offset);n=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;log=(C.c_uint32*(n*12)).in_dll(self.lib,'test_graphics_log');data=bytes((C.c_ubyte*(n*64)).in_dll(self.lib,'test_graphics_data'))
            return [(log[12*i],tuple(log[12*i+2:12*i+2+log[12*i+1]]),data[64*i:64*i+64].split(b'\0',1)[0]) for i in range(n)]
        for method in (self.lib.test_run_oracle,self.lib.test_run):
            c=prepare([]);self.write(c.sp+4,bytes(4));trace=run(method,c,0x5ce4,(7,1,0,0));self.assertEqual(c.r[4],255)
            self.assertEqual(tuple((C.c_uint32*64).in_dll(self.lib,'test_allocation_sizes'))[:4],(11,11,15,2048));self.assertEqual(C.c_uint32.in_dll(self.lib,'test_free_count').value,4)
            self.assertEqual(sum(op==0x5b0 for op,_,_ in trace),2);self.assertEqual(sum(op==0x5a0 for op,_,_ in trace),1)
            self.assertEqual(self.read(0x028a0000,1),b'\x07');self.assertEqual(self.read(0x028a1000,1),b'\x01')
            c=prepare([(1,0x10,77)]);trace=run(method,c,0x5ce4,(7,2,1,0));self.assertEqual(c.r[4],77);self.assertEqual(sum(op==0x5b0 for op,_,_ in trace),0);self.assertEqual(C.c_uint32.in_dll(self.lib,'test_free_count').value,4)
            c=prepare([],fail=1);run(method,c,0x5ce4,(7,1,0,0));self.assertEqual((c.r[4],self.read(BASE+0x1675c,1),C.c_uint32.in_dll(self.lib,'test_free_count').value),(255,b'\x01',0))
            c=prepare([]);trace=run(method,c,0x4cf2,(2,3));self.assertEqual([(op,args) for op,args,_ in trace if op in (0x1ac,0x1b0)],[(0x1b0,(0x5678,1)),(0x1ac,(0x5678,1,1)),(0x1b0,(0x5678,1)),(0x1ac,(0x5678,1,200))])
            c=prepare([]);self.assertEqual(run(method,c,0x4cf2,(1,6)),[])
            for scroll,lines,result in [(0,[b'ABCDEFGHIJ',b'KLMNOPQRST'],1),(2,[b'KLMNOPQRST',b'UVWXY'],2)]:
                c=prepare([]);self.write(text,b'ABCDEFGHIJKLMNOPQRSTUVWXY\0'+bytes(40));self.write(c.sp+4,struct.pack('<II',scroll,text));trace=run(method,c,0xa8c0,(10,20,89,51));self.assertEqual(c.r[4],result)
                self.assertEqual([(args[1:3],shown) for op,args,shown in trace if op==0x4f0],[((10,20),lines[0])]*2+[((10,36),lines[1])]*2)
            for length,xy in [(1,(37,64)),(2,(112,64)),(31,(0,64)),(61,(0,48)),(301,(0,0)),(302,None)]:
                c=prepare([(1,0x10,28)]);self.write(text,b'X'*length+b'\0');trace=run(method,c,0x1383c,(text,0));self.assertEqual(c.r[4],int(xy is not None))
                self.assertEqual([args[1:3] for op,args,_ in trace if op==0x4f0],[] if xy is None else [xy,xy])
            c=prepare([(1,0x10,108),(1,0x10,28)],error=7);self.write(script,b'\0A\0BB\0\x34\x12');run(method,c,0xaed2);self.assertEqual(self.read(BASE+0x16b44,2),b'\x34\x12');self.assertEqual(self.read(BASE+0x1675c,1),b'\x07')
            c=prepare([(1,0x10,1)]);self.write(script,b'\0\0\0ABC\0');trace=run(method,c,0x122fc);self.assertEqual(self.read(BASE+0x16b44,2),b'\x07\0');self.assertEqual([shown for op,args,shown in trace if op==0x4f0],[b'ABC',b'ABC',b'',b''])
            c=prepare([(1,0x7fe,0)]);self.write(script,b'\0\0\0ABC\0');trace=run(method,c,0x122fc);self.assertEqual(self.read(BASE+0x1675c,1),b'\xfe');self.assertEqual(sum(op==0x5b0 for op,_,_ in trace),0)

    def test_additional_file_helpers(self):
        rng=random.Random(0x13d6e14462);fs=0x02aa0000;path=0x02820000;file=0x02870000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for offset in (0x13d6e,0x14462):
            for trial in range(600):
                base=4*rng.randrange(64);c=self.random_context(rng);c.r[15]=base;game=bytearray(initial);struct.pack_into('<I',game,0x3c,fs)
                c.r[6:9]=(rng.choice([0,file]) if offset==0x14462 else rng.getrandbits(32),path,rng.getrandbits(32))
                data=rng.randbytes(256);stack=rng.randbytes(256);name=b'a:\\save\\'+rng.randbytes(40).hex().encode()+b'\0';outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.lib.test_configure_fs();self.write(BASE+base+0x16350,bytes(game));self.write(fs,b''.join(struct.pack('<I',0x02200000+i) for i in range(0,0x80,4)))
                    self.write(path,name+bytes(64));self.write(file,data);self.write(c.sp,stack)
                    C.c_uint32.in_dll(self.lib,'test_fs_read_length').value=[0,1,8192,0x80000000,MASK][trial%5]
                    if offset==0x14462:
                        flags=(C.c_uint32*64).in_dll(self.lib,'test_fs_override');values=(C.c_uint32*64).in_dll(self.lib,'test_fs_returns');flags[0]=1;values[0]=trial*1234567&MASK
                        if trial%7==0:flags[1]=1;values[1]=MASK
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset);self.assertEqual(ctx.sp,c.sp+4);self.assertEqual(list(ctx.r[:4])+[ctx.r[15]],list(c.r[:4])+[base]);self.assertEqual(self.read(c.sp,256),stack)
                    count=C.c_uint32.in_dll(self.lib,'test_fs_count').value;log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_fs_log');trace=[]
                    for i in range(count):
                        operation=log[24*i]-0x02200000;n={0:2,16:3,20:1}[operation];trace.append((operation,tuple(log[24*i+7:24*i+7+n]),log[24*i+22]))
                    outputs.append((ctx.r[4],trace,self.read(file,256),self.read(BASE+base+0x16350,8060)))
                self.assertEqual(outputs[0],outputs[1],(hex(offset),trial))

    def test_integer_drawing_chain_batch(self):
        rng=random.Random(0xd201f8);gui=0x02a80000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        def run(method,offset,c,number,radix,sign,stack,base):
            self.lib.test_configure_graphics();self.lib.test_configure_input()
            C.c_uint32.in_dll(self.lib,'test_input_length').value=3
            (C.c_uint32*9).in_dll(self.lib,'test_input_events')[:]=[1,0x144,0,1,0x10,28,1,0x7fe,0]
            self.write(BASE+base+0x16350,initial);self.write(BASE+base+0x16384,struct.pack('<I',gui))
            self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)))
            self.write(c.sp-512,stack);self.write(c.sp+4,struct.pack('<I',sign))
            ctx=Context.from_buffer_copy(c);ctx.r[15]=base;ctx.r[8]=number;ctx.r[9]=radix
            if offset in (0x19a,0x1d4):ctx.r[6]=number
            method(C.byref(ctx),BASE+offset)
            n=C.c_uint32.in_dll(self.lib,'test_graphics_count').value
            log=tuple((C.c_uint32*(n*12)).in_dll(self.lib,'test_graphics_log'))
            chars=bytes((C.c_ubyte*(n*64)).in_dll(self.lib,'test_graphics_data'))
            return (tuple(ctx.r[:4]),tuple(ctx.r[10:]),ctx.sp,self.read(BASE+base+0x16350,8060),log,chars,
                self.read(c.sp-512,64),self.read(c.sp+8,64),C.c_uint32.in_dll(self.lib,'test_input_head').value)
        for offset in (0xd2,0x19a,0x1d4,0x1e2,0x1f8):
            for trial in range(400):
                base=4*rng.randrange(64);c=self.random_context(rng)
                number=rng.getrandbits(32);radix=rng.choice([2,3,8,10,16,36,127,255]);sign=rng.choice([0,1,2,255])
                if radix==2:number=rng.randrange(1<<24)
                if trial<8:number=[0,1,15,16,0x7fffffff,0x80000000,0xffffffff,0xff000001][trial];radix=10 if trial&1 else 16
                stack=rng.randbytes(768)
                actual=[run(method,offset,c,number,radix,sign,stack,base) for method in (self.lib.test_run_oracle,self.lib.test_run)]
                self.assertEqual(actual[0],actual[1],(hex(offset),trial,hex(number),radix,sign))
                self.assertEqual(actual[1][0],tuple(c.r[:4]));self.assertEqual(actual[1][1],tuple(c.r[10:15])+(base,));self.assertEqual(actual[1][2],c.sp+4)
        # Independent visible output, sign policy, coordinate wrap and wait count.
        for method in (self.lib.test_run_oracle,self.lib.test_run):
            for offset,number,radix,sign,expected in [(0xd2,12345,10,0,b'12345'),(0x1e2,(-12345)&MASK,10,1,b'-12345'),
                    (0x1f8,255,16,0,b'FF'),(0x19a,0x123,16,0,b'        123'),(0x1d4,0,16,0,b'        0')]:
                c=self.random_context(rng);c.r[6]=65532;c.r[7]=65537
                output=run(method,offset,c,number,radix,sign,bytes(768),0);log,data=output[4:6]
                text=[i for i in range(len(log)//12) if log[12*i]==0x4f0]
                self.assertEqual(bytes(data[64*i] for i in text[::2]),expected)
                self.assertEqual(output[-1],2 if offset in (0x1d4,0x1f8) else 0)
                if offset in (0xd2,0x1e2,0x1f8):
                    self.assertEqual([(log[12*i+3],log[12*i+4]) for i in text[::2]],
                        [((65532+8*i)&65535,1) for i in range(len(expected))])
        for dividend in (0,1,0x7fffffff,0x80000000,0xffffffff):
            expected=1 if dividend>>31 else MASK
            self.assertEqual(self.lib.fumu_signed_quotient(dividend,0)&MASK,expected)

    def test_interaction_explicit_rules(self):
        rng=random.Random(0x57c214622);arena=0x02810000;stats=0x02820000;prompt=0x02830000;resource=0x02840000;gui=0x02a80000;crt=0x02a90000;fs=0x02aa0000
        initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        records={(15,0,0):b'fixture'}
        for key,w,h,count in [((11,2,15),160,128,1),((11,2,11),160,128,1),((11,2,12),8,8,5),((11,2,5),5,7,10)]:
            records[key]=bytes([key[1],key[2],w,h,count,3])+bytes(((w+3)//4)*h*count+64)
        for identity in (1,2,3):records[(11,1,identity)]=bytes([1,identity,16,16,7,3])+bytes(7*64+64)
        blob,positions=resource_fixture(records)
        def prepare(events,error=0,fail=MASK):
            game=bytearray(initial);game[0x40c]=error;game[0x197]=0
            struct.pack_into('<III',game,0x34,gui,crt,fs);struct.pack_into('<I',game,0x410,arena);struct.pack_into('<I',game,0x470,resource);struct.pack_into('<II',game,0xa24,0x5678,0x1234)
            for slot in range(3):game[0x59d+40*slot]=slot+1;struct.pack_into('<I',game,0x5b4+40*slot,stats+64*slot)
            for slot in range(3):game[0x1747+4*slot]=10;game[0x1753+4*slot]=20+23*slot
            game[0x175c:0x1766]=b'empty\0'+bytes(4)
            self.write(BASE+0x16350,bytes(game));self.write(arena,bytes(65536));self.write(stats,bytes(256));self.write(prompt,b'continue?\0'+bytes(70));self.write(resource,blob);self.write(0x028a0000,b'\x7f'*0x30000)
            self.write(gui,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.write(crt,struct.pack('<II',0x02100000,0x02100004));self.write(fs,b''.join(struct.pack('<I',0x02200000+i) for i in range(0,0x80,4)))
            self.lib.test_configure_graphics();self.lib.test_configure_input();self.lib.test_configure_heap(fail);self.lib.test_configure_fs();C.c_uint32.in_dll(self.lib,'test_allocation_stride').value=4096;C.c_uint32.in_dll(self.lib,'test_fs_find_count').value=0
            C.c_uint32.in_dll(self.lib,'test_input_length').value=len(events);(C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')[:3*len(events)]=[v for e in events for v in e]
            c=self.random_context(rng);c.r[15]=0;self.write(c.sp-1024,bytes(1280));return c
        def run(method,c,offset,args=()):
            c.r[6:6+len(args)]=args;method(C.byref(c),BASE+offset)
            count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value;log=(C.c_uint32*(count*12)).in_dll(self.lib,'test_graphics_log')
            return [(log[12*i],tuple(log[12*i+2:12*i+2+log[12*i+1]])) for i in range(count)]
        for method in (self.lib.test_run_oracle,self.lib.test_run):
            c=prepare([(1,0x10,1),(1,0x144,0),(1,0x144,0),(1,0x7fe,0)]);run(method,c,0x57c2,(1,0))
            self.assertEqual(C.c_uint32.in_dll(self.lib,'test_input_head').value,3);self.assertEqual(self.read(BASE+0x164e7,1),b'\x01');self.assertEqual(self.read(BASE+0x1675c,1),b'\0')
            c=prepare([(1,0x144,0)]*260+[(1,0x7fe,0)]);run(method,c,0x57c2,(255,0))
            self.assertEqual(C.c_uint32.in_dll(self.lib,'test_input_head').value,261);self.assertEqual(self.read(BASE+0x1675c,1),b'\xfe')
            c=prepare([(1,0x7fe,0),(1,0x10,77),(1,0x12,28),(1,0x10,28)],error=7);run(method,c,0x176)
            self.assertEqual(C.c_uint32.in_dll(self.lib,'test_input_head').value,4);self.assertEqual(self.read(BASE+0x1675c,1),b'\x07')
            c=prepare([(0,0,0),(1,0x1234,0),(1,0x10,300)]);trace=run(method,c,0x14622)
            self.assertEqual(c.r[4],44);self.assertEqual([r for r in trace if r[0] in (0x1ac,0x1b0)],[(0x1b0,(0x5678,1)),(0x1ac,(0x5678,2,30)),(0x1b0,(0x5678,2)),(0x1ac,(0x5678,1,200))])
            c=prepare([(1,0x7fe,0)]);trace=run(method,c,0x14622);self.assertEqual(c.r[4],255)
            self.assertEqual([r for r in trace if r[0] in (0x1ac,0x1b0)],[(0x1b0,(0x5678,1)),(0x1ac,(0x5678,2,30)),(0x1b0,(0x5678,2))])
            c=prepare([(1,0x10,105),(1,0x10,105),(1,0x10,106),(1,0x10,28)],error=7,fail=0);run(method,c,0xcc0a,(255,0,prompt))
            self.assertEqual(c.r[4],1);self.assertEqual(tuple((C.c_uint32*64).in_dll(self.lib,'test_allocation_sizes'))[:7],(1134,1218,1134,1218,1134,1134,1218))
            c=prepare([(1,0x10,103),(1,0x10,77),(1,0x10,108),(1,0x10,28)]);trace=run(method,c,0xc642,(15,))
            self.assertEqual(c.r[4],0);self.assertEqual([args[:2] for op,args in trace if op==0x3f8],[(56,46),(56,46),(56,92),(56,92),(56,92),(56,92),(56,46)])
            self.assertEqual([r for r in trace if r[0] in (0x1ac,0x1b0)],[(0x1b0,(0x5678,1)),(0x1ac,(0x5678,1,200))])
            c=prepare([(1,0x144,0),(1,0x10,105),(1,0x10,106),(1,0x10,1)]);trace=run(method,c,0x3b2e,(0,))
            portraits={resource+positions[(11,1,i)]+6:i for i in (1,2,3)}
            self.assertEqual([portraits[args[4]] for op,args in trace if op==0x5a0 and args[4] in portraits],[1,1,3,1])
            self.assertEqual(self.read(c.sp-8,1),b'\0')
            c=prepare([],fail=0);trace=run(method,c,0x13f22,(0x5678,0x7fe,0,0));self.assertEqual(c.r[4],0);self.assertEqual(trace,[]);self.assertEqual(self.read(BASE+0x16d80,4),bytes(4))
            c=prepare([]);C.c_uint32.in_dll(self.lib,'test_input_dialog_result').value=6;trace=run(method,c,0x13f22,(0x5678,0x7fe,0,0))
            self.assertEqual(c.r[4],0x13579bdf);self.assertEqual([op for op,args in trace],[0x3f8,0x2b8,0x74,0x404,0x74,0x404,0x698,0x694,0x74,0x404,0x74,0x404,0x8c]);self.assertEqual(C.c_uint32.in_dll(self.lib,'test_free_count').value,2)
            c=prepare([]);run(method,c,0x13f22,(0x5678,0x12,65537,0));self.assertEqual(self.read(BASE+0x16d6c,6),struct.pack('<IH',0x806,1))
            c=prepare([]);(C.c_uint32*6).in_dll(self.lib,'test_input_clock')[:]=[23,59,58,2026,11,29];run(method,c,0x13c0a)
            self.assertEqual(c.r[4],140);self.assertEqual(self.read(c.sp-16,10),struct.pack('<BBBxHHH',23,59,58,2026,11,29))

    def test_message_services_nonzero_base(self):
        rng=random.Random(0x1417201);table=0x02a80000;output=0x02830000
        for offset in (0x140e4,0x14172):
            for trial in range(300):
                base=4*rng.randrange(1,128);c=self.random_context(rng);c.r[15]=base;c.r[6]=c.r[7]=output
                available=rng.choice([0,1,2,0x80000000,MASK]);message,key=rng.getrandbits(32),rng.getrandbits(32);data=rng.randbytes(64);state=rng.randbytes(24);stack=rng.randbytes(256);outputs=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.lib.test_configure_graphics();self.lib.test_configure_input();C.c_uint32.in_dll(self.lib,'test_input_length').value=1;(C.c_uint32*(1024*3)).in_dll(self.lib,'test_input_events')[:3]=[available,message,key]
                    self.write(BASE+base+0x16384,struct.pack('<I',table));self.write(table,b''.join(struct.pack('<I',0x02400000+i) for i in range(0,0x800,4)));self.write(BASE+base+0x16d6c,state);self.write(output,data);self.write(c.sp-128,stack)
                    ctx=Context.from_buffer_copy(c);method(C.byref(ctx),BASE+offset);count=C.c_uint32.in_dll(self.lib,'test_graphics_count').value
                    outputs.append((bytes(ctx),self.read(output,64),self.read(BASE+base+0x16d6c,24),self.read(c.sp-128,256),tuple((C.c_uint32*(12*count)).in_dll(self.lib,'test_graphics_log'))))
                self.assertEqual(outputs[0],outputs[1],(hex(offset),trial))

    def test_additional_file_explicit_contracts(self):
        rng=random.Random(0x1446213d6e);fs=0x02aa0000;file=0x02870000;initial=(ROOT/'../tmp/fumu9288t-native/original.exe').read_bytes()[0x248+0x16350:0x248+0x16350+8060]
        for method in (self.lib.test_run_oracle,self.lib.test_run):
            for kind,mode in [(0,0x18028),(3,0x18028),(1,0x1802c),(2,0x18030),(255,0x18030)]:
                self.lib.test_configure_fs();game=bytearray(initial);struct.pack_into('<I',game,0x3c,fs);self.write(BASE+0x16350,bytes(game));self.write(fs,b''.join(struct.pack('<I',0x02200000+i) for i in range(0,0x80,4)))
                self.write(file,bytes(256));self.write(file+8,b'a:\\slot.game\0');c=self.random_context(rng);c.r[15]=0;c.r[7:9]=(file+8,kind);method(C.byref(c),BASE+0x13d6e)
                self.assertEqual(c.r[4],file);self.assertEqual(self.read(file+4,13),b'a:\\slot.game\0');self.assertEqual((C.c_uint32*(64*24)).in_dll(self.lib,'test_fs_log')[8],BASE+mode)
            self.lib.test_configure_fs();C.c_uint32.in_dll(self.lib,'test_fs_read_length').value=8192;(C.c_uint32*64).in_dll(self.lib,'test_fs_override')[0]=1;(C.c_uint32*64).in_dll(self.lib,'test_fs_returns')[0]=1234
            c=self.random_context(rng);c.r[15]=0;c.r[6]=file;method(C.byref(c),BASE+0x14462);log=(C.c_uint32*(64*24)).in_dll(self.lib,'test_fs_log')
            self.assertEqual(c.r[4],8192);self.assertEqual([log[24*i]-0x02200000 for i in range(4)],[20,16,20,16]);self.assertEqual(tuple(log[31:34]),(file,0,2));self.assertEqual(tuple(log[79:82]),(file,1234,0))
            self.lib.test_configure_fs();c.r[6]=0;method(C.byref(c),BASE+0x14462);self.assertEqual((c.r[4],C.c_uint32.in_dll(self.lib,'test_fs_count').value),(0,0))

    def test_seed_digit_and_bounded_string_compare(self):
        rng=random.Random(0x1560e);a,b=0x02870000,0x02871000
        for _ in range(800):
            left=bytearray(rng.randbytes(64));right=bytearray(left)
            if rng.randrange(2):right[rng.randrange(64)]=rng.randrange(256)
            left[rng.randrange(64)]=0;right[rng.randrange(64)]=0
            for offset in [0x155e6,0x15652,0x1560e]:
                n=rng.choice([rng.randrange(65),0x7fffffff,0x80000000,0xffffffff]) if offset==0x1560e else rng.randrange(65)
                c=self.random_context(rng,r6=a if offset==0x1560e else rng.getrandbits(32),r7=b,r8=n)
                results=[]
                for method in (self.lib.test_run_oracle,self.lib.test_run):
                    self.write(a,bytes(left));self.write(b,bytes(right));self.write(0x02716350,b'\xab'*4)
                    local=Context.from_buffer_copy(c);method(C.byref(local),BASE+offset)
                    results.append((bytes(local),self.read(0x02716350,4)))
                self.assertEqual(*results,hex(offset))
                if offset==0x1560e:
                    expected=0
                    for k in range(n):
                        expected=left[k]-right[k]
                        if expected or not right[k]:break
                    self.assertEqual(Context.from_buffer_copy(results[1][0]).r[4],expected&MASK)


if __name__ == '__main__':
    unittest.main()
