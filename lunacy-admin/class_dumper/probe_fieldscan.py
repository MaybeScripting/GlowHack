"""Find the FieldInfo array by scanning metaspace for a known index chain.

java/lang/Boolean declares TRUE, FALSE, TYPE, value, serialVersionUID in that
order, and their name Utf8s sit at known constant-pool indices. In a FieldInfo
array those indices appear at a constant stride, so scanning for the whole
chain at every plausible stride both locates the array and measures
FieldInfo::field_slots without assuming it.

    python probe_fieldscan.py

Read-only.
"""

from __future__ import annotations

import argparse
import struct
import sys

import probe_decode
import probe_snapshot
from procmem import ProcMem

META_LO, META_HI = 0x10000000000, 0x200000000000

ACC_FIELD_MASK = 0x0001 | 0x0002 | 0x0004 | 0x0008 | 0x0010 | 0x0040 | \
                 0x0080 | 0x1000 | 0x4000

CHAINS = {
    # class -> [(declared field name, class-file access_flags)] in declaration
    # order, straight out of the JDK source.
    "java/lang/Boolean": [
        ("TRUE", 0x0019), ("FALSE", 0x0019), ("TYPE", 0x0019),
        ("value", 0x0012), ("serialVersionUID", 0x001A),
    ],
    "java/lang/Integer": [
        ("MIN_VALUE", 0x0019), ("MAX_VALUE", 0x0019), ("TYPE", 0x0019),
    ],
    "java/lang/Long": [
        ("MIN_VALUE", 0x0019), ("MAX_VALUE", 0x0019), ("TYPE", 0x0019),
    ],
}


def klass_of(snap, name):
    for k, nm in snap["names"].items():
        if nm == name:
            return k
    return None


def indices_for(sr, pool, names):
    """Declaration-ordered list of the Utf8 index of each field name."""
    want = set(names)
    found = {}
    length, tags, _slots = pool
    for i in range(1, length):
        if tags[i] != 0x0A:
            continue
        s = sr.utf8_at(pool, i)
        if s in want and s not in found:
            found[s] = i
    return [found.get(n) for n in names]


def scan_flags_only(p, accs, strides=range(3, 13)):
    """Find the access_flags chain alone, so the name index may be encoded."""
    first = struct.pack("<H", accs[0])
    hits = []
    for base, size, _prot, _typ in p.regions(META_LO, META_HI):
        if size > 256 * 1024 * 1024:
            continue
        off = 0
        while off < size:
            n = min(32 * 1024 * 1024, size - off)
            d = p.read_partial(base + off, n)
            if not d:
                break
            s = 0
            while True:
                i = d.find(first, s)
                if i < 0:
                    break
                s = i + 2
                if i % 2:
                    continue
                for stride in strides:
                    step = 2 * stride
                    if i + step * (len(accs) - 1) + 2 > len(d):
                        continue
                    if all(struct.unpack_from("<H", d, i + step * j)[0] == a
                           for j, a in enumerate(accs)):
                        hits.append((base + off + i, stride))
            off += n
    return hits


def scan(p, chain, accs, strides=range(3, 13)):
    """Metaspace addresses where (access_flags, name_index) repeats at a stride.

    The name indices alone match any ascending table, so the class-file access
    flags of each field are required immediately before each name index, which
    is specific enough to leave only real FieldInfo arrays.
    """
    if any(c is None for c in chain):
        print(f"!! incomplete chain {chain}")
        return []
    first = struct.pack("<HH", accs[0], chain[0])
    hits = []
    for base, size, _prot, typ in p.regions(META_LO, META_HI):
        if size > 256 * 1024 * 1024:
            continue
        off = 0
        while off < size:
            n = min(32 * 1024 * 1024, size - off)
            d = p.read_partial(base + off, n)
            if not d:
                break
            s = 0
            while True:
                i = d.find(first, s)
                if i < 0:
                    break
                s = i + 2
                if i % 2:
                    continue
                for stride in strides:
                    step = 2 * stride
                    if i + step * (len(chain) - 1) + 4 > len(d):
                        continue
                    ok = True
                    for j, want in enumerate(chain):
                        a, v = struct.unpack_from("<HH", d, i + step * j)
                        if v != want or a != accs[j]:
                            ok = False
                            break
                    if ok:
                        hits.append((base + off + i, stride))
            off += n
    return hits


def describe(p, addr, stride, nfields):
    """Interpret the neighbourhood of a hit as an Array<u2> of FieldInfo.

    The hit points at the access_flags of the first record, so the array data
    starts there and the int32 length sits 4 bytes earlier.
    """
    print(f"[*] hit 0x{addr:012X} stride={stride} u2 ({2 * stride} bytes/record)")
    len_at = addr - 4
    raw = p.read(len_at, 4)
    ln = struct.unpack("<i", raw)[0] if raw else None
    print(f"    int32 immediately before the records: {ln} "
          f"(stride x fields = {stride * nfields})")
    body = p.read(addr, 2 * max(stride * nfields, ln or 0))
    if body:
        vals = struct.unpack(f"<{len(body) // 2}H", body)
        for r in range(0, len(vals) - stride + 1, stride):
            print("      " + " ".join(f"{v:04X}" for v in vals[r:r + stride]))
    return len_at if ln and 0 < ln <= 6 * 4000 else None


def locate_slot(snap, klass, table_addr):
    """Which InstanceKlass slot holds (or is obfuscated from) the table?"""
    raw = snap["ik_raw"][klass]
    print(f"[*] looking for 0x{table_addr:012X} in InstanceKlass 0x{klass:X}:")
    for off in range(0, len(raw) - 8, 8):
        v = struct.unpack_from("<Q", raw, off)[0]
        if v == table_addr:
            print(f"    plain pointer at +0x{off:03X}")
        elif v and (v ^ table_addr) < 0x1000:
            print(f"    near miss at +0x{off:03X}: 0x{v:012X} "
                  f"(delta 0x{v ^ table_addr:X})")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--snap", default=probe_snapshot.SNAP)
    ap.add_argument("--klass", default="java/lang/Boolean")
    args = ap.parse_args()
    snap = probe_snapshot.load(args.snap)
    k = klass_of(snap, args.klass)
    if not k:
        print(f"!! {args.klass} not loaded")
        return 3
    spec = CHAINS[args.klass]
    names = [n for n, _a in spec]
    accs = [a for _n, a in spec]
    with ProcMem(snap["pid"]) as p:
        sr = probe_decode.SymReader(p, snap["symcache"])
        pool = snap["pools"][snap["holder_to_cp"][k]]
        chain = indices_for(sr, pool, names)
        print(f"[*] {args.klass} (access, name index): "
              f"{list(zip(names, [hex(a) for a in accs], chain))}")
        hits = scan(p, chain, accs)
        print(f"[*] {len(hits)} metaspace hits for the full chain")
        for addr, stride in hits[:6]:
            tbl = describe(p, addr, stride, len(names))
            if tbl:
                locate_slot(snap, k, tbl)
        if not hits:
            hits = scan_flags_only(p, accs)
            print(f"[*] access-flags-only chain: {len(hits)} hits "
                  f"(name index may be encoded)")
            for addr, stride in hits[:8]:
                describe(p, addr, stride, len(names))
                locate_slot(snap, k, addr - 4)
    return 0


if __name__ == "__main__":
    sys.exit(main())
