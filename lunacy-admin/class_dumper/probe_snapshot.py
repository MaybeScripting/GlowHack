"""Snapshot live JVM metadata into _scratch/ so offset solvers can iterate fast.

Read-only. One metaspace scan, then everything the solvers need is on disk:

    klasses      list of InstanceKlass*
    ik_raw       InstanceKlass bytes [0, ik_bytes) per klass
    holder_to_cp klass -> ConstantPool*
    by_cp        ConstantPool* -> [(Method*, ConstMethod*)]
    m_acc        Method* -> _access_flags
    cm_hdr       ConstMethod* -> first cm_hdr_bytes bytes
    pools        ConstantPool* -> (length, tags, slots)
    names        klass -> this_class name

    python probe_snapshot.py [--pid N]
"""

from __future__ import annotations

import argparse
import os
import pickle
import struct
import sys
import time

import calibrate
import hotspot
import jvm9
from layout import Layout
from procmem import ProcMem, find_pid

HERE = os.path.dirname(os.path.abspath(__file__))
SCRATCH = os.path.join(HERE, "_scratch")
SNAP = os.path.join(SCRATCH, "snap.pkl")

IK_BYTES = 0x280
CM_HDR_BYTES = 0x60


def build(p, lay: Layout):
    t0 = time.time()
    tgt = hotspot.Target(p, lay)
    tgt.load_class_space()
    klasses = tgt.find_klasses()
    print(f"[*] klasses {len(klasses)}  ({time.time() - t0:.0f}s)", flush=True)

    found = tgt.scan_metaspace({"cp": lay.vt_constant_pool, "m": lay.vt_method})
    tgt.find_pools(found.get("cp"))
    tgt.find_methods(found.get("m"))
    print(f"[*] pools {len(tgt.pools)} attached {len(tgt.holder_to_cp)}  "
          f"methods {len(tgt.methods)} grouped {len(tgt.by_cp)}  "
          f"({time.time() - t0:.0f}s)", flush=True)

    ik_raw = {}
    for k in klasses:
        raw = tgt.cs_read(k, IK_BYTES)
        if raw:
            ik_raw[k] = raw

    names = {}
    for k in klasses:
        names[k] = tgt.klass_name(k)
    print(f"[*] names resolved ({time.time() - t0:.0f}s)", flush=True)

    pools = {}
    for cp in tgt.holder_to_cp.values():
        try:
            pr = tgt.read_pool(cp)
        except Exception:
            pr = None
        if pr:
            pools[cp] = pr
    print(f"[*] pools read {len(pools)}  ({time.time() - t0:.0f}s)", flush=True)

    cm_hdr = {}
    m_acc = {}
    for cp, pairs in tgt.by_cp.items():
        for m, cm in pairs:
            d = p.read_partial(cm, CM_HDR_BYTES)
            if len(d) >= 0x40:
                cm_hdr[cm] = d
            a = p.read(m + lay.m_access_flags, 4)
            if a:
                m_acc[m] = struct.unpack("<I", a)[0]
    print(f"[*] const-method headers {len(cm_hdr)}  ({time.time() - t0:.0f}s)",
          flush=True)

    return {
        "pid": p.pid,
        "layout": lay.to_json(),
        "klasses": klasses,
        "ik_raw": ik_raw,
        "holder_to_cp": tgt.holder_to_cp,
        "by_cp": tgt.by_cp,
        "pools": pools,
        "cm_hdr": cm_hdr,
        "m_acc": m_acc,
        "names": names,
        "symcache": tgt.symcache,
    }


def load(path=SNAP):
    with open(path, "rb") as f:
        return pickle.load(f)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--pid", type=int, default=None)
    ap.add_argument("--layout", default="layout.json")
    ap.add_argument("--out", default=SNAP)
    args = ap.parse_args()

    pid = args.pid or find_pid()
    if not pid:
        print("!! no stalzone.exe")
        return 2
    os.makedirs(SCRATCH, exist_ok=True)
    with ProcMem(pid) as p:
        lay = calibrate.calibrate(p, args.layout)
        jvm9.apply_layout(lay)
        snap = build(p, lay)
    with open(args.out, "wb") as f:
        pickle.dump(snap, f, protocol=4)
    print(f"[*] wrote {args.out} ({os.path.getsize(args.out) / 1e6:.0f} MB)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
