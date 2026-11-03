"""Read-only recovery of a live String[] table, with object/type validation."""
import argparse
import hashlib
import json
import struct
from pathlib import Path

import calibrate
import hotspot
from layout import Layout
from procmem import ProcMem


def scan(p, regions, needles):
    found = {n: [] for n in needles}
    overlap = max(map(len, needles)) - 1
    for base, size in regions:
        for off in range(0, size, 4 * 1024 * 1024):
            data = p.read_partial(base + off, min(4 * 1024 * 1024 + overlap, size - off))
            for needle in needles:
                pos = data.find(needle)
                while pos >= 0:
                    found[needle].append(base + off + pos)
                    pos = data.find(needle, pos + 1)
    return found


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--pid', type=int, required=True)
    ap.add_argument('--out', type=Path, required=True)
    ap.add_argument('--layout', type=Path, default=Path('layout.json'))
    a = ap.parse_args()
    with ProcMem(a.pid) as p:
        base, module_size, module_path = calibrate.jvm_module(p)
        with open(module_path, 'rb') as f:
            digest = hashlib.file_digest(f, 'sha256').hexdigest()
        if digest != '39719e60586819b11dee9dc04ed64077da8f7d09ad1025a0b148d7b9f78a44cb':
            raise SystemExit('Unsupported JVM hash')
        lay = Layout.load(a.layout)
        if lay.pid != a.pid or lay.jvm_base != base:
            raise SystemExit('Stale layout')
        lay.cp_holder, lay.cp_tags, lay.cp_cache, lay.cp_slots = 0x28, 0x10, 0x40, 0x50
        lay.vt_constant_pool = base + 0x3380c50
        t = hotspot.Target(p, lay)
        t.load_class_space(); t.find_klasses(); t.find_pools()
        string_types = {k for k in t.klasses if t.klass_name(k) == 'java/lang/String'}
        if len(string_types) != 1:
            raise SystemExit(f'String class ambiguous: {len(string_types)}')
        string_type = next(iter(string_types))
        regions = [(b, min(s, lay.heap_hi - b)) for b, s, _, typ in p.regions(lay.heap_lo, lay.heap_hi)
                   if typ == 0x20000 and b >= lay.heap_lo and b < lay.heap_hi]
        print(f'heap_regions={len(regions)} bytes={sum(s for _,s in regions)}', flush=True)
        matches = scan(p, regions, [b'is_shoot'])[b'is_shoot']
        arrays = {x - 16 for x in matches if p.u32(x - 4) == 8 and p.u64((p.u32(x-8) or 0) << 3) == base + 0x3607f70}
        if not arrays: raise SystemExit('Anchor byte array not found')
        print(f'anchor_arrays={len(arrays)}', flush=True)
        strings = set()
        for raw, refs in scan(p, regions, [struct.pack('<I', x >> 3) for x in arrays]).items():
            for ref in refs:
                obj = ref - 12
                if ((p.u32(obj + 8) or 0) << 3) == string_type and p.u8(obj + 20) == 0:
                    strings.add(obj)
        if not strings: raise SystemExit('Anchor String not found')
        print(f'anchor_strings={len(strings)}', flush=True)
        tables = set()
        for raw, refs in scan(p, regions, [struct.pack('<I', x >> 3) for x in strings]).items():
            for ref in refs:
                start = max(lay.heap_lo, ref - 400000) & ~7
                data = p.read_partial(start, ref - start)
                for off in range(0, len(data) - 15, 8):
                    _, klass, length = struct.unpack_from('<QII', data, off)
                    obj = start + off
                    if 10000 <= length <= 100000 and obj + 16 <= ref < obj + 16 + length * 4 and p.u64(klass << 3) == base + 0x3521450:
                        tables.add(obj)
        print(f'table_candidates={len(tables)}', flush=True)
        valid = []
        for obj in tables:
            length = p.u32(obj + 12)
            data = p.read(obj + 16, length * 4)
            if not data: continue
            values = []
            for narrow, in struct.iter_unpack('<I', data):
                s = narrow << 3
                if ((p.u32(s + 8) or 0) << 3) != string_type: break
                arr = (p.u32(s + 12) or 0) << 3
                coder, size = p.u8(s + 20), p.u32(arr + 12)
                if coder not in (0, 1) or size is None or size > 100000 or p.u64((p.u32(arr + 8) or 0) << 3) != base + 0x3607f70: break
                body = p.read(arr + 16, size) if size else b''
                if body is None: break
                try: values.append(body.decode('latin1' if coder == 0 else 'utf-16-le'))
                except UnicodeError: break
            if len(values) == length and 'is_shoot' in values and p.u32(obj + 12) == length and p.read(obj + 16, length * 4) == data:
                valid.append(values)
        if not valid or any(v != valid[0] for v in valid):
            raise SystemExit('No unique validated table')
        a.out.mkdir(parents=True, exist_ok=False)
        with (a.out / 'strings.jsonl').open('w', encoding='utf-8') as f:
            for i, text in enumerate(valid[0]): f.write(json.dumps({'index': i, 'value': text}, ensure_ascii=False) + '\n')
        (a.out / 'report.json').write_text(json.dumps({'pid': a.pid, 'jvm_sha256': digest, 'strings': len(valid[0]), 'source': 'live validated String[]', 'game_code_executed': False}, indent=2), encoding='utf-8')
        print(f'verified_strings={len(valid[0])}', flush=True)


if __name__ == '__main__': main()
