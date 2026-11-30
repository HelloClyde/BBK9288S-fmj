"""Use the pinned SDK's Apmk and validator, then preserve Fumuji's LIB trailer."""
from importlib.util import module_from_spec, spec_from_file_location
from pathlib import Path
import shutil
import struct
import subprocess


def package(original: bytes, raw: bytes, sdk: Path, work: Path) -> bytes:
    spec = spec_from_file_location('fumu_sdk_d300', sdk / 'tools/d300.py')
    d300 = module_from_spec(spec)
    spec.loader.exec_module(d300)
    stage = work / 'apmk'
    stage.mkdir(exist_ok=True)
    shutil.copyfile(sdk / 'vendor/apmk/Apmk.exe', stage / 'Apmk.exe')
    (stage / 'down.bin').write_bytes(raw)
    # Preserve the game's original selected/unselected 4-gray icon appearance.
    icon = d300.APMK_ICON_HEADER + original[0x3c:0x13c] * 2
    d300.validate_apmk_icon_bytes(icon, 'Fumuji original icon')
    (stage / 'ico.bin').write_bytes(icon)
    ini = ('[COMMON]\r\nNAME=Fumuji\r\nTYPE=娱乐\r\nVER=0100\r\n'
           'TITLE=伏魔记\r\nCOPYRIGHT=HelloClyde\r\nOSVERSION=0100\r\n'
           'ERRMSG=OS版本太低\r\nMAGICNUM=12345678\r\n[PROGRAM]\r\n'
           'LICON=ico.bin\r\nSICON=\r\nRESOURCE=\r\nDATA=\r\nPROG=down.bin\r\n')
    (stage / 'mkap.ini').write_bytes(ini.encode('gbk'))
    output = stage / 'Fumuji.exe'
    if output.exists():
        output.unlink()
    subprocess.run([str((stage / 'Apmk.exe').resolve()), 'mkap.ini'], cwd=stage, check=True)
    d300.validate_apmk_package(output, raw, 0x12345678, expected_icon=icon)
    core = bytearray(output.read_bytes())
    program_offset, program_size = struct.unpack_from('<II', core, 0x98)
    end = program_offset + program_size
    if program_offset != 0x310 or program_size != len(raw) or len(core) != end:
        raise ValueError('Unexpected SDK package layout')
    # The game locates LIB data by reading the final file-offset word. The OS
    # loads only program_size, so resources do not consume the 1 MiB code area.
    core.extend(original[0x18514:-4])
    core.extend(struct.pack('<I', end))
    struct.pack_into('<I', core, 8, len(core))
    struct.pack_into('<I', core, 0xa0, end)
    return bytes(core)
