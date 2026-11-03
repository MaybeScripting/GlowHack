"""Find a class's field table by content when the anchored scan misses it.

Slots 3 and 4 of a record are name_index and access_flags, so for a field whose
name and flags are known the pair is a 4-byte needle that bytes.find can sweep
metaspace for cheaply.
"""

from __future__ import annotations

import argparse
import struct
import sys

import fields
import probe_decode
import probe_snapshot as ps
from layout import Layout
from procmem import ProcMem


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument("--name", default="java/lang/String")
    ap.add_argument("--field", default="value")
    ap.add_argument("--access", type=lambda s: int(s, 0), default=0x0012)
    a = ap.parse_args(argv)

    snap = ps.load()
    d = snap["layout"] if isinstance(snap["layout"], dict) else {}

    def num(k, dflt):
        v = d.get(k, dflt)
        return int(v, 0) if isinstance(v, str) else v

    lo, hi = num("meta_lo", Layout.meta_lo), num("meta_hi", Layout.meta_hi)
    with ProcMem(snap["pid"]) as p:
        sr = probe_decode.SymReader(p, snap["symcache"])
        fields.bind_symbols(sr)
        k = next((k for k, nm in snap["names"].items() if nm == a.name), None)
        cp = snap["holder_to_cp"].get(k)
        pool = snap["pools"].get(cp)
        if not pool:
            print("no pool")
            return 2
        length, tags, _slots = pool
        want = [i for i in range(1, length)
                if tags[i] == 0x0A and sr.utf8_at(pool, i) == a.field]
        print(f"[*] {a.name}: pool 0x{cp:012X}, {a.field!r} at CP {want}")
        if not want:
            return 2
        needles = [struct.pack("<HH", i, a.access) for i in want]
        end = cp + fields.POOL_HEADER + 8 * length
        found = 0
        for base, size, _prot, _typ in p.regions(lo, hi):
            if size > 256 * 1024 * 1024:
                continue
            off = 0
            while off < size:
                n = min(32 * 1024 * 1024, size - off)
                buf = p.read_partial(base + off, n)
                if not buf:
                    break
                for needle in needles:
                    s = 0
                    while True:
                        i = buf.find(needle, s)
                        if i < 0:
                            break
                        s = i + 2
                        # slot 3 of a record, so the array data starts 6 u2
                        # earlier and the length int32 4 bytes before that.
                        addr = base + off + i
                        for rec in range(0, 200):
                            start = addr - 2 * fields.F_NAME - 2 * rec * fields.FIELD_SLOTS
                            got = fields.read_table(p, start - fields.ARRAY_U2_DATA,
                                                    pool, sr.utf8_at)
                            if got:
                                print(f"    table 0x{start - 4:012X} "
                                      f"end{start - 4 - end:+#x} "
                                      f"{len(got)} fields: "
                                      f"{[f'{f.name}:{f.descriptor}' for f in got]}")
                                found += 1
                                break
                off += n
        if not found:
            print("    no field table contains that (name, access) pair")
    return 0


if __name__ == "__main__":
    sys.exit(main())
