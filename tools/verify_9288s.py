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
            'BeginPaint','EndPaint','InvalidateRect')
    probe=build/'verification_gui_offsets.c'
    probe.write_text('#include "9288s_sdk.h"\n#include <stddef.h>\nunsigned int offsets[] = {'+
        ','.join(f'offsetof(T_GUI_RelocationTable,{name})' for name in fields)+'};\n')
    subprocess.run([str(tc/'bin/clang.exe'),'--target=s1c33-none-elf','-DDL_DOWN',
        '-Wno-nonportable-include-path',
        '-I'+str(sdk/'include'),'-I'+str(build/'sdk'),'-c',str(probe),'-o',str(probe.with_suffix('.o'))],check=True)
    subprocess.run([str(tc/'bin/llvm-objcopy.exe'),'-O','binary','--only-section=.data',
        str(probe.with_suffix('.o')),str(probe.with_suffix('.bin'))],check=True)
    slots=dict(zip(fields,struct.unpack(f'<{len(fields)}I',probe.with_suffix('.bin').read_bytes())))
    raw = (build/'landscape.bin').read_bytes()
    package = executable.read_bytes()
    offset, size = struct.unpack_from('<II', package, 0x98)
    assert package[offset:offset+size] == raw
    assert len(package)==offset+size
    library=executable.with_suffix('.lib').read_bytes()
    assert len(library)>4 and struct.unpack_from('<I',library,len(library)-4)[0]==0
    assert syms['DL_AppMain'] == 0x02700000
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
            write(0x02700000, raw)
            bss, end = syms['__bss_start__'], syms['__bss_end__']
            write(bss, b'\xa5'*(end-bss))
            services = [0x026d0000+i*0x1000 for i in range(7)]
            gui = services[1]
            write(0x02000200, struct.pack('<7I', *services))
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
            r.command('c')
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
                r.command('c')
                values=registers()
                assert values[16]==address
                reply(values,result)
                breakpoint(address,False)
            breakpoint(create)
            r.command('c')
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
            r.command('c')
            values = registers()
            assert values[16] == sentinel and values[4] == 0xffffffff
            assert values[15] == 0x13579bdf and values[18] == stack+4

            def invoke(name, *args, handlers=None):
                write(stack, struct.pack('<I', sentinel))
                call = [0]*21
                call[15], call[16], call[18] = 0x13579bdf, syms[name], stack
                call[6:6+min(4,len(args))] = args[:4]
                for i,value in enumerate(args[4:]):write(stack+4+4*i,struct.pack('<I',value))
                set_registers(call)
                handlers=handlers or {}
                for address in handlers:breakpoint(address)
                while True:
                    r.command('c')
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
            r.command('c')
            values=registers()
            assert values[16]==opened
            assert r.read(values[6],len(resource_path))==resource_path
            # Simulate a missing resource and verify the safe early return.
            values[4]=0
            values[16]=struct.unpack('<I',r.read(values[18],4))[0]
            values[18]+=4
            set_registers(values)
            breakpoint(opened,False)
            r.command('c')
            assert registers()[16]==sentinel

            # Exercise the actual renderer and font raster reader at physical
            # pitches 60, 80 and 40. Old fixed-pitch code fails these checks.
            blit,font_width,font_height,print_string=0x026e1080,0x026e10c0,0x026e1100,0x026e1140
            for field,address in [('SysBltFrame',blit),('GetSysCharWidth',font_width),
                                  ('GetSysCharHeight',font_height),('SysPrintString',print_string)]:
                write(gui+slots[field],struct.pack('<I',address))
            def read(address,size):
                return b''.join(r.read(a,min(512,address+size-a)) for a in range(address,address+size,512))
            def put(frame,pitch,x,y,color):
                index=y*pitch+x//4;shift=6-2*(x%4)
                frame[index]=(frame[index]&~(3<<shift))|(color<<shift)
            geometry_checks=[]
            for width,height in [(240,160),(320,240),(160,240)]:
                assert invoke('fumu_configure_display',width,height)[4]==1
                pitch=(width+3)//4;rotated=width<240
                left=(width-(160 if rotated else 240))//2
                top=(height-(240 if rotated else 160))//2
                canvas=bytearray(9600);expected=bytearray(b'\xff'*(pitch*height))
                for y in range(160):
                    for x in range(240):
                        color=(x//9+y//7)%4
                        put(canvas,60,x,y,color)
                        put(expected,pitch,left+(y if rotated else x),top+(239-x if rotated else y),color)
                write(syms['canvas'],canvas)
                write(syms['screen_dc'],struct.pack('<I',1))
                write(syms['dirty'],struct.pack('<I',1))
                write(syms['lcd_frame'],b'\xa5'*25600)
                def check_blit(regs):
                    assert regs[6]==1 and regs[7]==syms['lcd_frame']
                    assert read(regs[7],len(expected))==expected,(width,height,'frame pitch/rotation')
                invoke('present',handlers={blit:check_blit})
                assert read(syms['lcd_frame']+len(expected),32)==b'\xa5'*32
                begin_paint,end_paint=0x026e1180,0x026e11c0
                write(gui+slots['BeginPaint'],struct.pack('<I',begin_paint))
                write(gui+slots['EndPaint'],struct.pack('<I',end_paint))
                order=[]
                def begin(regs):
                    order.append('begin');return 1
                def paint_blit(regs):
                    order.append('blit');return check_blit(regs)
                def end_paint_call(regs):
                    assert regs[6:8]==[0x1234,1];order.append('end')
                invoke('repaint_display',0x1234,handlers={begin_paint:begin,blit:paint_blit,end_paint:end_paint_call})
                assert order==['begin','blit','end'],order
                write(syms['canvas'],b'\xff'*9600)
                text=0x026c1000;write(text,b'\xb7\xfc\0')
                glyph=bytearray(b'\xff'*(pitch*16));text_expected=bytearray(b'\xff'*9600)
                for y in range(16):
                    for x in range(16):
                        color=0 if (x*3+y*5)%7<3 else 3
                        put(glyph,pitch,x,y,color);put(text_expected,60,12+x,20+y,color)
                def draw_glyph(regs):
                    assert r.read(regs[9],3)==b'\xb7\xfc\0'
                    address=struct.unpack('<I',r.read(regs[18]+4,4))[0]
                    write(address,glyph)
                result=invoke('draw_text',1,12,20,text,0xffffffff,handlers={
                    font_width:lambda _:8,font_height:lambda _:16,print_string:draw_glyph})
                assert result[4]==16 and read(syms['canvas'],9600)==text_expected,(width,height,'glyph pitch')
                invoke('window_proc',0x1234,0x10,72,0)
                assert r.read(0x02716d70,2)==struct.pack('<H',106 if rotated else 103)
                write(syms['page_input'],struct.pack('<I',5))
                px=left+(70 if rotated else 80);py=top+(159 if rotated else 70)
                clear_event();event(1,(py<<16)|px);event(2,(py<<16)|px)
                assert r.read(0x02716d6c,6)==struct.pack('<IH',0x10,28)
                geometry_checks.append(dict(width=width,height=height,pitch=pitch,rotated=rotated,
                                            full_frame_matches=True,glyph_matches=True,touch_matches=True,
                                            paint_blit_precedes_end_paint=True))
            assert r.read(syms['fumu_last_fault'], 4) == bytes(4)
            result = dict(executable_sha256=hashlib.sha256(package).hexdigest(),
                raw_sha256=hashlib.sha256(raw).hexdigest(),
                resource_sha256=hashlib.sha256(library).hexdigest(),
                display_geometry_checks=geometry_checks,
                qemu_sha256=hashlib.sha256(qemu.read_bytes()).hexdigest(),
                checks=['D300 type/magic/payload', 'SDK CRT entry at 0x02700000',
                        'entire BSS reset', 'SDK and recovered service table initialization',
                        'native CreateMainWindow ABI and 240x160 geometry',
                        'callback binding', 'failed-create return path', 'R15 and stack preserved',
                        'original EXE path unchanged; no LIB embedded in EXE',
                        'actual resource initializer opens system/data/game LIB path',
                        'firmware screen-size query before window creation',
                        'full native frame, font pitch and touch at three screen geometries',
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
