"""Configure a synthetic encounter in a paused task-owned QEMU instance.

First load a game, pause QEMU, and start its GDB server. This only writes the
encounter enable byte, identity list, and random seed; it does not change stats
or executable code. Resume QEMU separately and use normal movement/commands.
Do not save the fixture as gameplay progress. Example:
  python tools/emulator_encounter_fixture.py 52901 --record fixture.json
"""
import argparse
import json
import socket
from pathlib import Path


class Remote:
    def __init__(self, connection):
        self.connection = connection

    def command(self, text):
        data = text.encode("ascii")
        self.connection.sendall(b"$" + data + b"#" + f"{sum(data) & 255:02x}".encode())
        response = bytearray()
        reading = False
        while True:
            value = self.connection.recv(1)
            if not value:
                raise RuntimeError("GDB connection closed")
            if value == b"$":
                reading = True
            elif reading and value == b"#":
                checksum = bytearray()
                while len(checksum) < 2:
                    part = self.connection.recv(2 - len(checksum))
                    if not part:
                        raise RuntimeError("Incomplete GDB checksum")
                    checksum.extend(part)
                if sum(response) & 255 != int(checksum, 16):
                    raise RuntimeError("GDB response checksum mismatch")
                self.connection.sendall(b"+")
                return response.decode("ascii")
            elif reading:
                response.extend(value)

    def read(self, address, size):
        data = bytes.fromhex(self.command(f"m{address:x},{size:x}"))
        if len(data) != size:
            raise RuntimeError("Incomplete guest memory read")
        return data

    def write(self, address, data):
        if self.command(f"M{address:x},{len(data):x}:{data.hex()}") != "OK":
            raise RuntimeError("Guest memory write failed")
        if self.read(address, len(data)) != data:
            raise RuntimeError("Guest memory verification failed")


def configure(remote, enemy, seed):
    if remote.read(0x0271675C, 1) != b"\0":
        raise ValueError("The game already has an exit/error code")
    actor = remote.read(0x027168EC, 40)
    stats_address = int.from_bytes(actor[24:28], "little")
    if not actor[1] or not 0x02000000 <= stats_address <= 0x02FFFFE6:
        raise ValueError("Load a game with an allocated first party member first")
    # Verify the selected enemy exists in the actual in-memory resource directory.
    resources = int.from_bytes(remote.read(0x027167C0, 4), "little")
    if not 0x02000000 <= resources < 0x03000000:
        raise ValueError("Resource buffer is not loaded")
    directory_size = int.from_bytes(remote.read(resources + 12, 2), "little")
    directory = remote.read(resources + 16, directory_size)
    if bytes((3, 3, enemy)) not in [directory[i:i+3] for i in range(0, len(directory), 3)]:
        raise ValueError("Enemy identity is absent from the loaded resource directory")
    writes = {0x02716B37: b"\1", 0x027164A8: bytes((enemy,)) + bytes(7),
              0x02716350: seed.to_bytes(4, "little")}
    record = {"scope": "Synthetic encounter; party/enemy stats and executable unchanged",
              "enemy_identity": enemy, "random_seed": seed,
              "party_stats_before": remote.read(stats_address, 26).hex(),
              "before": {hex(a): remote.read(a, len(v)).hex() for a, v in writes.items()},
              "writes": {hex(a): v.hex() for a, v in writes.items()}}
    for address, data in writes.items():
        remote.write(address, data)
    return record


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("port", type=int)
    parser.add_argument("--enemy", type=int, default=1)
    parser.add_argument("--seed", type=lambda value: int(value, 0), default=0)
    parser.add_argument("--record", type=Path)
    args = parser.parse_args()
    if not 1 <= args.enemy <= 255 or not 0 <= args.seed <= 0xFFFFFFFF:
        parser.error("Enemy must be 1..255 and seed must fit uint32")
    with socket.create_connection(("127.0.0.1", args.port), timeout=4) as connection:
        remote = Remote(connection)
        try:
            record = configure(remote, args.enemy, args.seed)
        finally:
            if remote.command("D") != "OK":
                raise RuntimeError("Could not detach GDB")
    output = json.dumps(record, indent=2)
    if args.record:
        args.record.write_text(output + "\n", encoding="utf-8")
    print(output)


if __name__ == "__main__":
    main()
