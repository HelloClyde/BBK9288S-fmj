"""Build a review queue from verified instructions, without invented meanings.

Run after restore_c.py. Calls come from instructions, not the generated C's
unreachable fallback to the next indexed function.
"""
import argparse
from bisect import bisect_right
import csv
from hashlib import sha256
import json
from pathlib import Path
import sys

ROOT=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(ROOT))
from tools.restore_c import BASE,END,SEMANTIC,decode,read_listing

def inventory():
    rows=list(csv.DictReader((ROOT/'原版函数索引.tsv').open(encoding='utf-8-sig'),delimiter='\t'))
    addresses=sorted(int(row['运行地址'],16) for row in rows)
    grouped={address:[] for address in addresses}
    def owner(address):return addresses[bisect_right(addresses,address)-1]
    raw=read_listing(ROOT/'reference/原版反汇编.txt')
    manifest=json.loads((ROOT/'src/generated/9288t/manifest.json').read_text(encoding='utf-8'))
    if sha256(raw).hexdigest()!=manifest['text_sha256']:raise ValueError('Listing differs from verified manifest')
    decoded=decode(raw)
    for instruction in decoded.values():
        grouped[owner(instruction.start)].append(instruction)
    result=[]
    for row in rows:
        address=int(row['运行地址'],16);instructions=grouped[address];calls=set();tails=set();indirect=[];references=set()
        for instruction in instructions:
            word=instruction.word
            if 0x1c00<=word<=0x1dff:calls.add(owner(instruction.target()))
            elif 0x0800<=word<=0x1fff and owner(instruction.target())!=address:tails.add(owner(instruction.target()))
            elif word not in (0x0640,0x0740) and word&0xfef0 in (0x0600,0x0680):indirect.append(instruction.pc)
            immediate=instruction.imm26()
            if END<=immediate<0x02800000:references.add(immediate)
        pending=(calls|tails)-SEMANTIC.keys()
        result.append(dict(address=f'0x{address:08x}',file=f'f_{address-BASE:05x}.c',instructions=len(instructions),
            module=row['模块'],confirmed_purpose=row['已确认用途'],high_level=address in SEMANTIC,
            direct_calls=[f'0x{x:08x}' for x in sorted(calls)],tail_transfers=[f'0x{x:08x}' for x in sorted(tails)],
            unresolved_callees=[f'0x{x:08x}' for x in sorted(pending)],
            indirect_transfers=[f'0x{x:08x}' for x in indirect],data_references=[f'0x{x:08x}' for x in sorted(references)],
            callees_ready=not pending))
    assert len(result)==len(addresses) and sum(row['instructions'] for row in result)==32386
    candidates=[]
    for instruction in decoded.values():
        if instruction.word not in (0x0640,0x0740):continue
        address=instruction.end+(2 if instruction.word==0x0740 else 0)
        following=decoded.get(address)
        if following is None or address in grouped:continue
        word=following.word
        if (word in range(0x0200,0x0204) or (word&0xfc00)==0x8400 or
                0x1c00<=word<=0x1dff or (word&0xfff0)==0x7800):
            candidates.append(dict(address=f'0x{address:08x}',indexed_owner=f'0x{owner(address):08x}',
                owner_high_level=owner(address) in SEMANTIC,
                evidence='Return followed by a register-save or stack-allocation prologue, call or possible sign toggle; candidate only, requires review.'))
    return dict(index_entries=len(result),instructions=32386,high_level=len(SEMANTIC),remaining=len(result)-len(SEMANTIC),
        note='Readiness means direct callees are recovered; it is not a semantic correctness claim.',
        unindexed_entry_candidates=candidates,functions=result)

def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('-o','--output',type=Path,default=ROOT/'docs/函数审阅清单.json');args=parser.parse_args()
    data=inventory();args.output.write_text(json.dumps(data,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
    ready=[row for row in data['functions'] if not row['high_level'] and row['callees_ready']]
    print(f"{data['index_entries']} indexed entries; {data['high_level']} high-level; {len(ready)} with direct callees ready")
    print(f"{len(data['unindexed_entry_candidates'])} unindexed entry candidates; not counted as identified or recovered")
    for row in sorted(ready,key=lambda row:-row['instructions'])[:16]:
        print(row['address'],row['instructions'],'instructions;',len(row['indirect_transfers']),'indirect transfers;',row['confirmed_purpose'])

if __name__=='__main__':main()
