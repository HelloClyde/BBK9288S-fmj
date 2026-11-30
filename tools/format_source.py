"""Format handwritten src C/headers; generated output has its own generator.

Install tools/requirements-format.txt, then run this tool with --check in CI.
Use --clang-format to select a separately installed clang-format 18 binary.
"""
import argparse
from pathlib import Path
import shutil
import subprocess

ROOT=Path(__file__).resolve().parents[1]


def handwritten_files(root=ROOT):
    return sorted(p for p in (root/'src').rglob('*')
                  if p.suffix in ('.c','.h') and not p.is_relative_to(root/'src/generated'))


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--check',action='store_true')
    parser.add_argument('--clang-format',type=Path)
    args=parser.parse_args()
    formatter=args.clang_format or shutil.which('clang-format')
    if not formatter:
        parser.error('Install tools/requirements-format.txt or pass --clang-format')
    version=subprocess.check_output([str(formatter),'--version'],text=True)
    if 'version 18.' not in version:
        parser.error('Use the pinned clang-format 18 release')
    files=handwritten_files()
    command=[str(formatter),'-style=file',*(['--dry-run','--Werror'] if args.check else ['-i'])]
    # Bound command line length on Windows and propagate the first failure.
    for offset in range(0,len(files),24):
        subprocess.run([*command,*map(str,files[offset:offset+24])],cwd=ROOT,check=True)
    print(f'{len(files)} handwritten C/header files '+('verified' if args.check else 'formatted'))


if __name__=='__main__':main()
