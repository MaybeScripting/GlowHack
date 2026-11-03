"""Where does the field array sit relative to the owner's ConstantPool?

Sweeps a wide window in both directions so classes the narrow scan misses show
up, and prints the signed distance measured from the end of the pool's storage.
"""

from __future__ import annotations

import argparse
import struct
import sys

import fields
import probe_decode
import probe_snapshot as ps
from procmem import ProcMem

WIDE = 0x40000


def paged(p, lo, hi, page=0x1000):
    """Read [lo,hi) tolerating unreadable pages, zero-filling the gaps."""
    parts = []
    a = lo
    while a < hi:
        n = min(page, hi - a)
        parts.append(p.read(a, n) or b"\0" * n)
        a += n
    return b"".join(parts)


def all_tables(p, pool_addr, pool, utf8_at, lo, hi):
    out = []
    window = paged(p, lo, hi)
    if not window:
        return out
    for off in range(0, len(window) - 4, 4):
        n = struct.unpack_from("<i", window, off)[0]
        if n < fields.FIELD_SLOTS or n > fields.FIELD_SLOTS * fields.MAX_FIELDS:
            continue
        need = fields.ARRAY_U2_DATA + 2 * n
        raw = (window[off:off + need] if off + need <= len(window)
               else p.read(lo + off, need))
        got = fields.parse_table(raw, pool, utf8_at)
        if got:
            out.append((lo + off, got))
    return out


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument("--names", nargs="*", default=[
        "java/lang/String", "java/lang/Thread", "java/lang/Integer",
        "java/lang/Boolean", "java/lang/Throwable", "java/util/HashMap",
        "java/util/ArrayList", "java/lang/Class", "java/lang/System",
    ])
    a = ap.parse_args(argv)
    snap = ps.load()
    with ProcMem(snap["pid"]) as p:
        sr = probe_decode.SymReader(p, snap["symcache"])
        fields.bind_symbols(sr)
        want = {n: None for n in a.names}
        for k, nm in snap["names"].items():
            if nm in want and want[nm] is None:
                want[nm] = k
        for nm, k in want.items():
            if not k:
                print(f"{nm:28s} not resident")
                continue
            cp = snap["holder_to_cp"].get(k)
            pool = snap["pools"].get(cp) if cp else None
            if not pool:
                print(f"{nm:28s} no pool")
                continue
            end = cp + fields.POOL_HEADER + 8 * pool[0]
            hits = all_tables(p, cp, pool, sr.utf8_at, cp - WIDE, cp + WIDE)
            print(f"{nm:28s} pool 0x{cp:012X} len={pool[0]} end 0x{end:012X}")
            for addr, flds in hits:
                statics = sum(1 for f in flds if f.is_static)
                print(f"    0x{addr:012X}  pool{addr - cp:+#x}  end{addr - end:+#x}"
                      f"  {len(flds):3d} fields ({statics} static)"
                      f"  {[f.name for f in flds[:4]]}")
            if not hits:
                print("    none in +-256K")
    return 0


if __name__ == "__main__":
    sys.exit(main())
