"""Populate a task-owned, paused QEMU inventory with real resource items.

Load a normal save, pause QEMU and start its GDB server. Only the active bag's
first entries and count are changed. The optional equipment mode selects real
items eligible for the active actor and excludes the currently equipped item.
Reload the normal save after inspection; do not persist fixture progress.
"""
import argparse
import json
from pathlib import Path
import socket
from emulator_encounter_fixture import Remote


def configure(remote,count=6,equipment=False):
    if not 1<=count<=20:raise ValueError('Choose one to twenty items')
    if remote.read(0x0271675c,1)!=b'\0':raise ValueError('Game already has an error/exit code')
    active=remote.read(0x02716b35,1)[0]
    if active>2:raise ValueError('No active party actor')
    actor_address=0x027168ec+40*active;actor=remote.read(actor_address,40)
    inventory=int.from_bytes(actor[36:40],'little');stats=int.from_bytes(actor[24:28],'little')
    resources=int.from_bytes(remote.read(0x027167c0,4),'little')
    if (not actor[1] or not 0x02000000<=inventory<=0x02fffda8 or
            not 0x02000000<=stats<=0x02ffffe6 or not 0x02000000<=resources<0x03000000):
        raise ValueError('Load a normal save with allocated actor data')
    equipment_address=int.from_bytes(actor[28:32],'little')
    if equipment and not 0x02000000<=equipment_address<=0x02fffff8:raise ValueError('Invalid equipment allocation')
    equipped=remote.read(equipment_address,8) if equipment else b''
    size=int.from_bytes(remote.read(resources+12,2),'little')
    if not size or size%3:raise ValueError('Invalid resource directory')
    directory=remote.read(resources+16,size);offsets=remote.read(resources+0x2000,size)
    entries={tuple(directory[i:i+3]):resources+int.from_bytes(offsets[i:i+3],'little')+2 for i in range(0,size,3)}
    chosen=[]
    for key,address in sorted(entries.items()):
        if key[0]!=6 or (key[1] not in range(1,8) if equipment else key[1]!=9):continue
        if not 0x02000000<=address<=0x02ffff7a:raise ValueError('Item record outside RAM')
        record=remote.read(address,134);icon=entries.get((9,key[1],record[5]))
        if equipment:
            if not record[3]&(1<<((actor[1]-1)&31)):continue
            slot={1:0,2:1,3:5,4:2,5:3,6:6 if equipped[7] else 7,7:4}[key[1]]
            if equipped[slot]==key[2]:continue
        if icon is None:continue
        if not 0x02000000<=icon<=0x02fffffa:raise ValueError('Icon outside RAM')
        image=remote.read(icon,6)
        chosen.append(dict(key=list(key),address=hex(address),name=record[6:18].split(b'\0')[0].decode('gbk',errors='replace'),
            description=record[30:132].split(b'\0')[0].decode('gbk',errors='replace'),
            price18=int.from_bytes(record[18:20],'little'),price20=int.from_bytes(record[20:22],'little'),
            quantity=len(chosen)+1,icon_key=[9,key[1],record[5]],icon_size=list(image[2:4])))
        if len(chosen)==count:break
    if len(chosen)!=count:raise ValueError('Insufficient eligible real items with valid icons')
    bag=remote.read(inventory,600);old_stats=remote.read(stats,26)
    camera=remote.read(0x027168d8,4);money=remote.read(0x02716b30,4)
    payload=bytes(v for item in chosen for v in (item['key'][1],item['key'][2],item['quantity']))
    writes={inventory:payload,0x02716b36:bytes([count])}
    before={a:remote.read(a,len(data)) for a,data in writes.items()}
    try:
        for address,data in writes.items():remote.write(address,data)
        assert remote.read(actor_address,40)==actor and remote.read(stats,26)==old_stats
        assert remote.read(inventory+len(payload),600-len(payload))==bag[len(payload):]
        assert remote.read(0x027168d8,4)==camera and remote.read(0x02716b30,4)==money
        if equipment:assert remote.read(equipment_address,8)==equipped
    except Exception:
        for address,data in before.items():remote.write(address,data)
        raise
    return dict(scope='Only inventory prefix and count changed; no stats, actor, money, camera or code changes',
        items=chosen,inventory_address=hex(inventory),actor_address=hex(actor_address),actor_before_hex=actor.hex(),
        stats_before_hex=old_stats.hex(),camera_before_hex=camera.hex(),money_before_hex=money.hex(),
        equipment=equipment,equipment_address=hex(equipment_address) if equipment else None,equipment_before_hex=equipped.hex(),
        before={hex(a):data.hex() for a,data in before.items()},writes={hex(a):data.hex() for a,data in writes.items()})


def main():
    p=argparse.ArgumentParser(description=__doc__);p.add_argument('port',type=int);p.add_argument('--count',type=int,default=6);p.add_argument('--record',type=Path)
    p.add_argument('--equipment',action='store_true',help='Use equipment eligible for the active actor, excluding already equipped items')
    args=p.parse_args()
    with socket.create_connection(('127.0.0.1',args.port),timeout=4) as connection:
        remote=Remote(connection)
        try:record=configure(remote,args.count,args.equipment)
        finally:
            if remote.command('D')!='OK':raise RuntimeError('Could not detach GDB')
    output=json.dumps(record,ensure_ascii=False,indent=2)
    if args.record:args.record.write_text(output+'\n',encoding='utf8')
    print(output)


if __name__=='__main__':main()
