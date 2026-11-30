"""Select a real map-healing ability in a paused task-owned QEMU instance.

Load a normal save, pause QEMU and start its GDB server first. Only the first
actor's learned-skill count and first skill pair are changed. Do not save this
fixture as gameplay progress; reload the normal slot after the check.
"""
import argparse
import json
from pathlib import Path
import socket

from emulator_encounter_fixture import Remote


def configure(remote):
    if remote.read(0x0271675C, 1) != b"\0":
        raise ValueError("The game already has an exit/error code")
    actor_address = 0x027168EC
    actor = remote.read(actor_address, 40)
    stats_address = int.from_bytes(actor[24:28], "little")
    skills_address = int.from_bytes(actor[32:36], "little")
    if (not actor[1] or actor[17] > 50 or
            not 0x02000000 <= stats_address <= 0x02FFFFE6 or
            not 0x02000000 <= skills_address <= 0x02FFFF9C):
        raise ValueError("Load a normal game with an allocated first party member")
    stats = remote.read(stats_address, 26)
    skills = remote.read(skills_address, 100)
    mp = int.from_bytes(stats[12:14], "little")
    resources = int.from_bytes(remote.read(0x027167C0, 4), "little")
    if not 0x02000000 <= resources < 0x03000000:
        raise ValueError("The resource library is not loaded")
    size = int.from_bytes(remote.read(resources + 12, 2), "little")
    if not size or size % 3:
        raise ValueError("Invalid resource directory size")
    directory = remote.read(resources + 16, size)
    chosen = None
    for offset in range(0, size, 3):
        key = directory[offset:offset+3]
        if key[:2] != bytes((4, 3)):
            continue
        relative = int.from_bytes(remote.read(resources + 0x2000 + offset, 3), "little") + 2
        address = resources + relative
        if not 0x02000000 <= address <= 0x02FFFF80:
            raise ValueError("Ability record is outside guest RAM")
        definition = remote.read(address, 128)
        if 0 < definition[4] <= mp:
            chosen = key, address, definition
            break
    if chosen is None:
        raise ValueError("No real, affordable map-healing ability with positive MP cost")
    key, address, definition = chosen
    writes = {actor_address + 17: b"\1", skills_address: bytes((3, key[2]))}
    before = {where: remote.read(where, len(value)) for where, value in writes.items()}
    try:
        for where, value in writes.items():
            remote.write(where, value)
        after_actor = remote.read(actor_address, 40)
        assert after_actor[:17] == actor[:17] and after_actor[18:] == actor[18:]
        assert remote.read(stats_address, 26) == stats
        assert remote.read(skills_address + 2, 98) == skills[2:]
    except Exception:
        for where, value in before.items():
            remote.write(where, value)
        raise
    return {
        "scope": "Only learned-skill count and first pair changed; actor stats and executable unchanged",
        "ability_key": list(key), "definition_address": hex(address),
        "name": definition[6:18].split(b"\0")[0].decode("gbk", errors="replace"),
        "mp_cost": definition[4], "mp_before": mp,
        "expected_mp_after_one_cast": mp - definition[4],
        "actor_before_hex": actor.hex(), "stats_before_hex": stats.hex(),
        "skills_before_hex": skills.hex(),
        "before": {hex(where): value.hex() for where, value in before.items()},
        "writes": {hex(where): value.hex() for where, value in writes.items()},
    }


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("port", type=int)
    parser.add_argument("--record", type=Path)
    args = parser.parse_args()
    with socket.create_connection(("127.0.0.1", args.port), timeout=4) as connection:
        remote = Remote(connection)
        try:
            record = configure(remote)
        finally:
            if remote.command("D") != "OK":
                raise RuntimeError("Could not detach GDB")
    output = json.dumps(record, ensure_ascii=False, indent=2)
    if args.record:
        args.record.write_text(output + "\n", encoding="utf-8")
    print(output)


if __name__ == "__main__":
    main()
