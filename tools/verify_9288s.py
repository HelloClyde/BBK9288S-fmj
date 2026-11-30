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
            write(0x02700000, raw)
            bss, end = syms['__bss_start__'], syms['__bss_end__']
            write(bss, b'\xa5'*(end-bss))
            services = [0x026d0000+i*0x1000 for i in range(7)]
            gui = services[1]
            write(0x02000200, struct.pack('<7I', *services))
            mock, create = 0x026e0000, 0x026e0100
            write(gui, struct.pack('<I', mock)*(1876//4))
            write(gui+0x84, struct.pack('<I', create))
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

            def invoke(name, *args):
                write(stack, struct.pack('<I', sentinel))
                call = [0]*21
                call[15], call[16], call[18] = 0x13579bdf, syms[name], stack
                call[6:6+len(args)] = args
                set_registers(call)
                r.command('c')
                after = registers()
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
            assert r.read(syms['fumu_last_fault'], 4) == bytes(4)
            result = dict(executable_sha256=hashlib.sha256(package).hexdigest(),
                raw_sha256=hashlib.sha256(raw).hexdigest(),
                resource_sha256=hashlib.sha256(library).hexdigest(),
                qemu_sha256=hashlib.sha256(qemu.read_bytes()).hexdigest(),
                checks=['D300 type/magic/payload', 'SDK CRT entry at 0x02700000',
                        'entire BSS reset', 'SDK and recovered service table initialization',
                        'native CreateMainWindow ABI and 240x160 geometry',
                        'callback binding', 'failed-create return path', 'R15 and stack preserved',
                        'original EXE path unchanged; no LIB embedded in EXE',
                        'actual resource initializer opens system/data/game LIB path',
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
