"""Keep domain modules independent of the original executable ABI."""
from concurrent.futures import ThreadPoolExecutor
import os
from pathlib import Path
import re
import shutil
import subprocess
import unittest

from tools.source_layout import INCLUDE_DIRS, PLATFORM_SOURCES, TARGET_ONLY, production_sources

ROOT=Path(__file__).resolve().parents[1]


class ModuleChecks(unittest.TestCase):
    def test_source_registry_is_complete_and_unique(self):
        sources=production_sources(ROOT)
        self.assertEqual(len(sources),len(set(sources)))
        actual={p for p in (ROOT/'src').rglob('*.c') if not p.is_relative_to(ROOT/'src/generated')}
        self.assertEqual(set(sources),actual)
        self.assertEqual(set(production_sources(ROOT,host=True)),actual-{
            ROOT/name for name in (*TARGET_ONLY,*PLATFORM_SOURCES)})
        self.assertEqual(production_sources(ROOT,legacy=True),[ROOT/name for name in PLATFORM_SOURCES])


    def test_game_modules_do_not_depend_on_cpu_or_generated_entries(self):
        forbidden=r'\bFumuContext\b|\bfumu_recovered_\w+|\bfumu_(?:indirect_call|adapter_call|pushn|popn)\b|#include\s+"(?:runtime\.h|generated/|compat/|platform/|abi/)'
        for source in (ROOT/'src/game').rglob('*'):
            if source.suffix in ('.h','.c','.def'):
                self.assertIsNone(re.search(forbidden,source.read_text(encoding='utf8')),str(source))

    def test_src_layers_and_internal_header_names(self):
        source=ROOT/'src'
        self.assertEqual({p.name for p in source.iterdir() if p.is_dir()},
                         {'game','platform','compat','generated'})
        self.assertFalse(any(source.glob('*.c')))
        self.assertFalse(any(source.glob('*.h')))
        self.assertFalse(any(source.rglob('*private.h')))
        for p in source.rglob('*'):
            if p.suffix in ('.c','.h') and not p.is_relative_to(source/'generated'):
                text=p.read_text(encoding='utf8')
                self.assertIsNone(re.search(r'#include\s+"(?:\.\./|src/|restored/|native_9288t\.h|adapter\.h)',text),str(p))

    def test_semantic_operations_match_platform_bindings(self):
        def read(name):return (ROOT/name).read_text(encoding='utf8')
        operations=re.findall(r'^FUMU_GAME_OPERATION\((\w+)\)',read('src/game/app/operations.def'),re.M)
        bindings=re.findall(r'^FUMU_GAME_(?:CALL|HOOK|GUI)\((\w+),',read('src/compat/9288t/abi/game_calls.def'),re.M)
        self.assertEqual(operations,bindings)
        opcodes=re.findall(r'^FUMU_SCRIPT_OPCODE\((\d+),\s*(\w+)\)',read('src/game/script/opcodes.def'),re.M)
        bindings=re.findall(r'^FUMU_SCRIPT_OPCODE\((\d+),\s*(\w+),',read('src/compat/9288t/abi/script_bindings.def'),re.M)
        self.assertEqual(opcodes,bindings)

    def test_headers_are_self_contained(self):
        compiler=os.environ.get('CC') or shutil.which('gcc')
        if not compiler and Path('C:/msys64/ucrt64/bin/gcc.exe').is_file():compiler='C:/msys64/ucrt64/bin/gcc.exe'
        self.assertIsNotNone(compiler,'Set CC to check public module interfaces')
        environment=dict(os.environ)
        environment['PATH']=str(Path(compiler).resolve().parent)+os.pathsep+environment.get('PATH','')
        headers=sorted((ROOT/'src/game').rglob('*.h'))
        def check(header):
            include=header.relative_to(ROOT/'src').as_posix()
            result=subprocess.run([compiler,'-std=c11','-Werror=implicit-function-declaration',
                *[flag for directory in INCLUDE_DIRS for flag in ('-I',directory)],
                '-fsyntax-only','-x','c','-'],input=f'#include "{include}"\n',
                cwd=ROOT,env=environment,text=True,capture_output=True,timeout=30)
            return include,result
        with ThreadPoolExecutor(max_workers=6) as pool:
            for name,result in pool.map(check,headers):self.assertEqual(result.returncode,0,name+'\n'+result.stderr)
