"""Export an annotated S1C33 listing from the local 9288T executable."""

import argparse
import csv
from hashlib import sha256
from pathlib import Path
import sys

from build import GAME_BASE, INPUT_PATCHES, ORIGINAL_CODE, ROOT, SOURCE_SHA256


# End of the final division routine in the SHA-256-checked KF2 image.
# Padding and initialized data precede the resource library after this point.
ORIGINAL_TEXT_END = 0x02716350


def read_index(path):
    entries = {}
    indexed_calls = {}
    with path.open(encoding="utf-8-sig", newline="") as source:
        rows = csv.reader(source, delimiter="\t")
        next(rows)
        for address, offset, module, purpose, evidence, callers in rows:
            address = int(address, 16)
            if int(offset, 16) != ORIGINAL_CODE + address - GAME_BASE:
                raise ValueError(f"File offset mismatch at {address:#010x}")
            entries[address] = (offset, module, purpose, evidence, callers)
            for caller in callers.split():
                indexed_calls[int(caller, 16)] = address
    return entries, indexed_calls


def write_listing(output, decoded, entries, patches, format_line):
    print("9288T 伏魔记 S1C33 原版程序段", file=output)
    print(f"原版 EXE SHA-256 {SOURCE_SHA256}", file=output)
    print(f"反汇编范围 0x{GAME_BASE:08X} 至 0x{ORIGINAL_TEXT_END - 1:08X}", file=output)
    print("入口标题来自函数索引。入口之间可能含未识别的函数、跳转表、数据和填充。", file=output)
    print("每两字节保留一个地址。带 ext 的指令行会重复显示前缀字。", file=output)
    for instruction in decoded:
        address = instruction.pc
        if address in entries:
            offset, module, purpose, evidence, callers = entries[address]
            label = " / ".join(filter(None, (module, purpose, evidence)))
            print(f"\n[入口 0x{address:08X} | 文件偏移 {offset}] {label}", file=output)
            if callers:
                print(f"直接调用地址 {callers}", file=output)
        line = format_line(instruction)
        if address in patches:
            line += f"  [听说王 600 补丁 → {patches[address]}]"
        print(line, file=output)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("original", type=Path)
    parser.add_argument("--decoder-dir", type=Path,
                        default=ROOT.parent / "_reference/bbk9288s-qemu/scripts",
                        help="directory containing bbk9288s_disas_annotate.py")
    parser.add_argument("-o", "--output", type=Path, default=ROOT / "dist/原版反汇编.txt")
    args = parser.parse_args()

    sys.path.insert(0, str(args.decoder_dir.resolve()))
    try:
        from bbk9288s_disas_annotate import decode, format_line

        source = args.original.read_bytes()
        if sha256(source).hexdigest() != SOURCE_SHA256:
            raise ValueError("Unsupported original executable SHA-256")
        index_path = ROOT / "原版函数索引.tsv"
        if args.output.resolve() in (args.original.resolve(), index_path.resolve()):
            raise ValueError("Output must differ from the executable and function index")
        entries, indexed_calls = read_index(index_path)
        text_end = ORIGINAL_CODE + ORIGINAL_TEXT_END - GAME_BASE
        decoded = decode(source[ORIGINAL_CODE:text_end], GAME_BASE)
        addresses = {instruction.pc for instruction in decoded}
        if entries.keys() - addresses:
            raise ValueError("Function index contains entries outside the decoded program image")
        calls = {instruction.pc: target for instruction in decoded
                 for target in instruction.call_targets if target in addresses}
        if calls != indexed_calls:
            raise ValueError("Decoded direct calls differ from the function index")
        patches = {GAME_BASE + offset: name for name, offsets in INPUT_PATCHES.items()
                   for offset in offsets}
        if patches.keys() - calls.keys():
            raise ValueError("An adapter patch does not match a decoded direct call")
        args.output.parent.mkdir(parents=True, exist_ok=True)
        with args.output.open("w", encoding="utf-8", newline="\n") as output:
            write_listing(output, decoded, entries, patches, format_line)
        print(f"{args.output.resolve()} ({len(entries)} entries, {len(calls)} direct calls, "
              f"{len(patches)} adapter call sites)")
    except (ImportError, OSError, ValueError) as error:
        parser.exit(1, f"{error}\n")


if __name__ == "__main__":
    main()
