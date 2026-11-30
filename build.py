"""Build Fumuji with BBK9288S-sdk; --target v600 retains the portrait port."""

import argparse
from hashlib import sha256
from pathlib import Path
import struct
import subprocess
import tempfile
import os
import json
from contextlib import nullcontext
from tools.source_layout import production_sources, INCLUDE_DIRS


ROOT = Path(__file__).resolve().parent
SOURCE_SHA256 = "0487c9a0ddcca4f383d020f662039c79393426c19d59744133e772eaaa5900e0"
ORIGINAL_CODE = 0x248
ORIGINAL_LIBRARY = 0x18514
ADAPTER_OFFSET = 0x19000
GAME_BASE = 0x02700000
INPUT_PATCHES = {
    "get_map_message": (0xE43C,),
    "walk_map_step": (0xE4E0,),
    "start_touch_battle": (0xEFAA, 0x11850),
    "select_battle_command": (0x0338,),
    "select_battle_target": (0x0912, 0x0B12, 0x0DC8, 0x0E14, 0x13C8),
    "select_battle_spell": (0x09B8,),
    "select_battle_item": (0x8336,),
    "get_spell_message": (0x7C4E,),
    "get_item_message": (0xA4E8,),
    "get_page_message": (0x75DA, 0x89AA, 0x946A),
    "get_description_message": (0x6A38,),
    "get_spell_target_message": (0x9894,),
    "capture_description": (0x6DB8, 0x6EF4, 0x7BFE, 0x97A6, 0xA4D4),
    "get_touch_menu_message": (0x80B8, 0xC58E, 0xC7AE),
    "select_touch_menu": (0x0B94, 0x1280, 0x8C04, 0x8C4E, 0x8C8C, 0x8CCA,
                          0x8D0A, 0x8F92, 0x131D4),
    "select_title_menu": (0xC41C,),
    "select_save_slot": (0xC8DC, 0xC9AA),
    "get_dialog_message": (0x125A4,),
}
TARGET_CODE = 0x310
NAME = "伏魔记"



def build_adapter(sdk, toolchain, facade, work, restored=False, target='v600'):
    include = sdk / "vendor/Down_Include"
    if not include.is_dir():
        include = sdk / "Down_Include"
    if not include.is_dir():
        raise ValueError(f"SDK headers missing: {include}")
    if not (facade / "9288s_sdk.h").is_file():
        raise ValueError(f"SDK interface header missing: {facade / '9288s_sdk.h'}")
    manifest = json.loads((toolchain / 'manifest.json').read_text(encoding='utf8'))
    if manifest.get('abi') != '9288-gnu33-r6-r9-return-r4-reserved-r15':
        raise ValueError('Use the BBK9288S-sdk native GNU33 ABI toolchain')
    headers = work / "sdk"
    for header in include.rglob("*.h"):
        destination = headers / header.relative_to(include)
        destination.parent.mkdir(parents=True, exist_ok=True)
        destination.write_bytes(b"".join(
            line.replace(b"\\", b"/") if line.lstrip().startswith(b"#include") else line
            for line in header.read_bytes().splitlines(keepends=True)
        ))

    def run(exe, *args, **kwargs):
        return subprocess.run([str(toolchain / "bin" / (exe + ".exe")), *map(str, args)],
                              check=True, **kwargs)

    probe = run("clang", "--target=s1c33-none-elf", "-Os", "-S", "-x", "c", "-", "-o", "-",
                input="int f(int a, int b, int c, int d) { return d; }", text=True,
                capture_output=True)
    if "%r4, %r9" not in probe.stdout:
        raise ValueError("The S1C33 compiler must use the BBK GNU33 ABI")

    elf = work / "landscape.elf"
    raw = work / "landscape.bin"
    objects = []
    sources = production_sources(ROOT, legacy=not restored)
    if restored and target == '9288s':
        sources.append(sdk / 'runtime/9288s_crt.c')
    if restored:
        generated = sorted((ROOT / 'src/generated/9288t').glob('*.c'))
        # Small translation units keep compiler memory and optimization time bounded.
        for offset in range(0, len(generated), 24):
            unit = work / f'recovered_{offset:03d}.c'
            unit.write_text(''.join(f'#include "{s.as_posix()}"\n' for s in generated[offset:offset+24]),
                            encoding='utf-8')
            sources.append(unit)
    for source in sources:
        relative = source.relative_to(ROOT) if source.is_relative_to(ROOT) else Path(source.name)
        obj = work / "objects" / relative.with_suffix(".o")
        obj.parent.mkdir(parents=True, exist_ok=True)
        run("clang", "--target=s1c33-none-elf", "-DDL_DOWN", *(['-DFUMU_RESTORED'] if restored else []),
            '-DFUMU_TARGET_' + target.upper(), "-ffreestanding", "-fno-builtin",
            "-fno-strict-aliasing", "-fno-jump-tables", "-Os", "-Wall", "-Wextra",
            "-Wno-nonportable-include-path", "-Wno-unused-label", "-I", headers, "-I", facade,
            *[flag for directory in INCLUDE_DIRS for flag in ("-I", ROOT / directory)],
            "-c", source, "-o", obj)
        objects.append(obj)
    linker = '9288s.ld' if restored and target == '9288s' else ('restored.ld' if restored else 'landscape.ld')
    run("ld.lld", "-T", ROOT / linker, *objects, "-o", elf)
    symbols = {}
    report = run("llvm-readelf", "--symbols", "--wide", elf, text=True, capture_output=True)
    for line in report.stdout.splitlines():
        fields = line.split()
        if len(fields) >= 8 and fields[3] == "FUNC" and fields[-1] in INPUT_PATCHES:
            symbols[fields[-1]] = int(fields[1], 16) - GAME_BASE
    if not restored and symbols.keys() != INPUT_PATCHES.keys():
        raise ValueError(f"Adapter symbols missing: {INPUT_PATCHES.keys() - symbols.keys()}")
    run("llvm-objcopy", "-O", "binary", elf, raw)
    return raw.read_bytes(), symbols


def patch_call(code, offset, target, opcode):
    displacement = target - (offset + 4)
    struct.pack_into("<3H", code, offset, 0xC000,
                     0xC000 | (displacement >> 9), opcode | ((displacement >> 1) & 0xFF))


def patch_executable(source, adapter, symbols):
    if sha256(source).hexdigest() != SOURCE_SHA256:
        raise ValueError("Unsupported original executable SHA-256")

    # The third startup call runs the original game after its CRT setup.
    # Redirect that call to the adapter, which delegates to the same entry.
    code = bytearray(source[ORIGINAL_CODE:ORIGINAL_LIBRARY])
    patch_call(code, 0x0C, ADAPTER_OFFSET, 0x1C00)
    for name, calls in INPUT_PATCHES.items():
        for offset in calls:
            opcode = struct.unpack_from("<H", code, offset)[0] & 0xFF00
            if opcode not in (0x1C00, 0x1D00):
                raise ValueError(f"Expected a call instruction at {offset:#x}")
            patch_call(code, offset - 4, symbols[name], opcode)
    # The 9288T dictionary service at 0x98 is a startup readiness check.
    # This slot is absent on the target; the game has no further dependency on it.
    struct.pack_into("<H", code, 0xBBDC, 0x6C14)  # ld.w %r4, 1
    # The 600 get_free expects the numeric drive index 0 for A:.
    struct.pack_into("<H", code, 0xC914, 0x6C06)  # ld.w %r6, 0
    code.extend(bytes(ADAPTER_OFFSET - len(code)))
    code.extend(adapter)

    return package_executable(source, code)


def package_executable(source, code):
    if sha256(source).hexdigest() != SOURCE_SHA256:
        raise ValueError("Unsupported original executable SHA-256")

    # The D300 loader reads only the linked program. The game opens its own
    # file and locates the unchanged LIB trailer from the end of the file.
    header = bytearray(TARGET_CODE)
    code_end = TARGET_CODE + len(code)
    library = source[ORIGINAL_LIBRARY:-4] + struct.pack("<I", code_end)
    struct.pack_into("<4sII", header, 0, b"D300", 0x80, code_end + len(library))
    header[0x0C:0x10] = "游戏".encode("gbk")
    struct.pack_into("<III", header, 0x14, 0x100, 0, 1)
    header[0x20:0x2D] = "OS版本太低1".encode("gbk").ljust(13, b"\0")
    struct.pack_into("<II", header, 0x50, 0xD500, 0x100)
    struct.pack_into("<4s9I", header, 0x80, b"EXE\0", 0x80, 0x100, 0x210, 0, 0,
                     TARGET_CODE, len(code), code_end, 0)
    title = NAME.encode("gbk")
    header[0xB0:0xB0 + len(title)] = title
    struct.pack_into("<8H", header, 0x100, 16, 16, 0x200, 0, 32, 64, 0x200, 0)
    header[0x110:0x210] = source[0x3C:0x13C]
    header[0x210:0x310] = header[0x110:0x210]
    return bytes(header + bytes(code) + library)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("original", type=Path)
    parser.add_argument('--target', choices=('9288s', 'v600'), default='9288s')
    parser.add_argument("--sdk", type=Path, default=ROOT / 'sdk')
    parser.add_argument("--toolchain", type=Path,
                        help='SDK native toolchain; defaults to BBK9288S_TOOLCHAIN or sdk/.deps/toolchain')
    parser.add_argument("--facade", type=Path, help="override the SDK include directory")
    parser.add_argument("-o", "--output", type=Path, default=ROOT / "dist" / (NAME + ".exe"))
    parser.add_argument('--legacy', action='store_true', help='build the old binary-patched adapter for comparison')
    parser.add_argument('--work-dir', type=Path, help='retain compiler objects, ELF and symbol tables for debugging')
    args = parser.parse_args()
    try:
        if args.legacy and args.target != 'v600':
            raise ValueError('--legacy is the historical V600 binary adapter; use --target v600 --legacy')
        if not (args.sdk / 'include/9288s_sdk.h').is_file() and not args.facade:
            raise ValueError('Initialize the SDK with git submodule update --init --recursive')
        toolchain = args.toolchain or Path(os.environ.get('BBK9288S_TOOLCHAIN', args.sdk / '.deps/toolchain'))
        facade = args.facade or args.sdk / 'include'
        if args.original.resolve() == args.output.resolve():
            raise ValueError("Output must differ from the original executable")
        if args.target == '9288s':
            if args.output.suffix.lower() != '.exe':
                raise ValueError('The 9288S output must end in .exe; its resource file uses .lib')
            if args.original.resolve() == args.output.with_suffix('.lib').resolve():
                raise ValueError('Resource output must differ from the original executable')
        source = args.original.read_bytes()
        if sha256(source).hexdigest() != SOURCE_SHA256:
            raise ValueError("Unsupported original executable SHA-256")
        if not args.legacy:
            from tools.restore_c import generate
            generate(args.original, ROOT / 'src/generated/9288t', check=True)
        if args.work_dir:
            args.work_dir.mkdir(parents=True, exist_ok=True)
        with nullcontext(args.work_dir) if args.work_dir else tempfile.TemporaryDirectory(prefix="fumu600-") as work:
            adapter = build_adapter(args.sdk, toolchain, facade, Path(work), restored=not args.legacy, target=args.target)
            if args.target == '9288s':
                from tools.package_9288s import package
                result = package(source, adapter[0], args.sdk, Path(work))
            else:
                result = patch_executable(source, *adapter) if args.legacy else package_executable(source, adapter[0])
        args.output.parent.mkdir(parents=True, exist_ok=True)
        args.output.write_bytes(result)
        if args.target == '9288s':
            from tools.package_9288s import resource_library
            resource_output = args.output.with_suffix('.lib')
            resource_output.write_bytes(resource_library(source))
            print(f"{resource_output.resolve()} ({resource_output.stat().st_size} resource bytes)")
        print(f"{args.output.resolve()} ({len(result)} bytes)")
        print(f"SHA-256 {sha256(result).hexdigest()}")
    except (OSError, ValueError, subprocess.CalledProcessError) as error:
        parser.exit(1, f"{error}\n")


if __name__ == "__main__":
    main()
