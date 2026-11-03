"""Read-only bounded heap scans for shot packet and payload candidates."""
import argparse
import hashlib
import json
import math
import struct
import time
from pathlib import Path

import calibrate
from procmem import ProcMem
from resolved_weapon_fields import EXPECTED, decode_fields


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--pid', type=int, required=True)
    parser.add_argument('--pack', type=Path, required=True)
    parser.add_argument('--out', type=Path, required=True)
    parser.add_argument('--seconds', type=int, default=90)
    args = parser.parse_args()
    if args.out.exists() or not 1 <= args.seconds <= 180:
        raise SystemExit('Invalid output or duration')
    report = json.loads((args.pack / 'report.json').read_text())
    if report['pid'] != args.pid:
        raise SystemExit('Stale pack')
    names = {'1127637732', '1666489336', '626570613'}
    types = {}
    classes = {}
    symbols = {}
    payload_pool = None
    payload_row = None
    with (args.pack / 'records.jsonl').open() as records, (args.pack / 'runtime.pack').open('rb') as packed:
        for line in records:
            row = json.loads(line)
            if row['kind'] == 'symbol':
                packed.seek(row['offset'])
                symbols[int(row['address'], 16)] = packed.read(row['length']).decode('utf8', 'replace')
            elif row['kind'] == 'constant_pool':
                klass = int(row['klass'], 16)
                classes[klass] = row
                if row['name'] in names:
                    types[row['name']] = klass
                if row['name'] == '1666489336':
                    packed.seek(row['offset'])
                    raw = packed.read(row['length'])
                    n = row['entries']
                    payload_pool = (n, raw[:n], raw[n:])
                    payload_row = row
    if set(types) != names:
        raise SystemExit('Required types absent')
    scans = []
    with ProcMem(args.pid) as memory:
        _, _, module = calibrate.jvm_module(memory)
        with open(module, 'rb') as file:
            digest = hashlib.file_digest(file, 'sha256').hexdigest()
        if digest != EXPECTED or digest != report['jvm_sha256']:
            raise SystemExit('Unsupported JVM')
        cp = int(payload_row['cp'], 16)
        if memory.u64(cp + 40) != types['1666489336']:
            raise SystemExit('Stale payload class')
        cache = memory.u64(cp + 64)
        count = memory.u32(cache) if cache else 0
        raw = memory.read(cache + 16, count * 32) if count and count <= 65536 else None
        fields = decode_fields(raw, payload_pool, symbols, classes) if raw else []
        offsets = sorted({field['offset'] for field in fields
                          if field['holder'] == hex(types['1666489336'])
                          and field['descriptor'] == 'L626570613;'})
        if len(offsets) != 2:
            raise SystemExit('Current vector offsets are not resolved; retry after the first shot')
        patterns = {struct.pack('<I', types[name] >> 3): name for name in names - {'626570613'}}
        def payload(address):
            size = max(12, *(offset + 4 for offset in offsets))
            raw = memory.read(address, size)
            if not raw or struct.unpack_from('<I', raw, 8)[0] << 3 != types['1666489336']:
                return None
            vectors = []
            vector_blocks = []
            for offset in offsets:
                address_vector = struct.unpack_from('<I', raw, offset)[0] << 3
                block = memory.read(address_vector, 40)
                if not block or struct.unpack_from('<I', block, 8)[0] << 3 != types['626570613']:
                    return None
                values = struct.unpack_from('<3d', block, 16)
                if not all(math.isfinite(value) for value in values):
                    return None
                vectors.append(dict(address=hex(address_vector), values=values))
                vector_blocks.append((address_vector, block))
            if memory.read(address, size) != raw or any(
                memory.read(vector_address, 40) != block for vector_address, block in vector_blocks
            ):
                return None
            return dict(address=hex(address), vector_offsets=offsets, vectors=vectors)
        started = time.monotonic()
        deadline = started + args.seconds
        print('READY: read-only capture started; fire now.', flush=True)
        try:
            while time.monotonic() < deadline:
                found = {'1127637732': [], '1666489336': []}
                header_hits = {'1127637732': 0, '1666489336': 0}
                bytes_read = 0
                begin = time.monotonic() - started
                complete = True
                for base, size, _, kind in memory.regions(0x730000000, 0x7c0000000):
                    if kind != 0x20000:
                        continue
                    for offset in range(0, size, 4 * 1024 * 1024):
                        if time.monotonic() >= deadline:
                            complete = False
                            break
                        data = memory.read_partial(base + offset, min(4 * 1024 * 1024 + 3, size - offset))
                        bytes_read += len(data)
                        for needle, name in patterns.items():
                            pos = data.find(needle)
                            while pos >= 0:
                                address = base + offset + pos - 8
                                if address % 8 == 0 and memory.u32(address + 8) == types[name] >> 3:
                                    header_hits[name] += 1
                                    if name == '1666489336':
                                        item = payload(address)
                                    else:
                                        target = (memory.u32(address + 12) or 0) << 3
                                        item = dict(address=hex(address), payload=hex(target)) if payload(target) else None
                                    if item and len(found[name]) < 2000:
                                        found[name].append(item)
                                pos = data.find(needle, pos + 1)
                scans.append(dict(start=begin, end=time.monotonic()-started, complete=complete,
                                  bytes_read=bytes_read, header_hits=header_hits, found=found))
                args.out.write_text(json.dumps(dict(pid=args.pid, scans=scans, jvm_sha256=digest,
                    limits='Heap candidates, possibly stale or unreachable; no execution, timing, ownership, or serialization proof.'), indent=2))
                print('SCAN', len(scans), 'payloads', len(found['1666489336']), 'packets', len(found['1127637732']),
                      'headers', header_hits, 'MiB', bytes_read // (1024 * 1024), flush=True)
        finally:
            if not args.out.exists():
                args.out.write_text(json.dumps(dict(pid=args.pid, scans=scans)))


if __name__ == '__main__':
    main()
