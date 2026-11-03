"""Calibrate vtables and key offsets against a live stalzone.exe JVM.

Read-only. Writes layout.json. Invoked automatically by dump_classes.py.
"""

from __future__ import annotations

import argparse
import collections
import os
import struct
import sys

from layout import Layout
from procmem import ProcMem, find_pid

HINT_RVAS = {
    "instance_klass": 0x34C9700,
    "obj_array_klass": 0x3580E70,
    "method": 0x3557A90,
    "constant_pool": 0x33E3320,
}


def human(n):
    n = float(n)
    for u in ("B", "K", "M", "G"):
        if n < 1024 or u == "G":
            return f"{n:.1f}{u}"
        n /= 1024.0


def jvm_module(p):
    for name, base, size, path in p.modules():
        if name.lower() == "jvm.dll":
            return base, size, path
    return 0, 0, ""


def discover_spaces(p, jvm_base, jvm_size):
    """Find compressed class space + Java heap from the VM map."""
    class_cands = []
    heap_cands = []
    for base, size, prot, typ in p.regions(0x100000000, 0x10000000000):
        if typ != 0x20000:  # MEM_PRIVATE
            continue
        if not (0x100000 <= size <= 0x90000000):
            continue
        if 0x780000000 <= base < 0x800000000 and size < 64 * 1024 * 1024:
            class_cands.append((base, size))
        if size >= 256 * 1024 * 1024 and 0x100000000 <= base < 0x7C0000000:
            heap_cands.append((base, size))
    class_lo, class_hi = 0x7C0000000, 0x800000000
    if class_cands:
        class_cands.sort()
        class_lo = class_cands[0][0]
        class_hi = class_cands[-1][0] + class_cands[-1][1]
        # keep the compressed-class cap at 4GB of narrow Klass ids
        class_hi = min(class_hi, class_lo + 0x40000000)
    heap_lo = heap_cands[0][0] if heap_cands else 0x730000000
    heap_hi = class_lo
    if heap_cands:
        heap_lo = min(b for b, _ in heap_cands)
        heap_hi = max(b + s for b, s in heap_cands)
        if heap_hi > class_lo:
            heap_hi = class_lo
    return class_lo, class_hi, heap_lo, heap_hi


def read_class_space(p, lo, hi):
    blobs = []
    for base, size, prot, typ in p.regions(lo, hi):
        if size > 256 * 1024 * 1024:
            continue
        data = p.read_partial(base, size)
        if data:
            blobs.append((base, data))
    return blobs


def histogram_vtables(blobs, jvm_lo, jvm_hi):
    hist = collections.Counter()
    for base, data in blobs:
        n = len(data) & ~7
        if n < 8:
            continue
        vals = struct.unpack_from(f"<{n // 8}Q", data, 0)
        for v in vals:
            if jvm_lo <= v < jvm_hi:
                hist[v] += 1
    return hist


def cs_u64(blobs, addr):
    for b, d in blobs:
        if b <= addr and addr + 8 <= b + len(d):
            return struct.unpack_from("<Q", d, addr - b)[0]
    return None


def verify_mirror(p, blobs, klasses, heap_lo, heap_hi, sample=400):
    pair = collections.Counter()
    for a in klasses[:sample]:
        for mo in range(0x40, 0xC0, 8):
            m = cs_u64(blobs, a + mo)
            if m is None or not (heap_lo <= m < heap_hi) or m % 8:
                continue
            blob = p.read_partial(m, 0x80)
            if len(blob) < 0x80:
                continue
            want = struct.pack("<Q", a)
            i = 0
            while True:
                j = blob.find(want, i)
                if j < 0:
                    break
                i = j + 1
                if j % 8 == 0:
                    pair[(mo, j)] += 1
    return pair.most_common(5)


def count_fingerprint(p, want, lo, hi, max_region=256 * 1024 * 1024, limit=None):
    n = 0
    pack = struct.pack("<Q", want)
    for base, size, prot, typ in p.regions(lo, hi):
        if size > max_region:
            continue
        off = 0
        while off < size:
            chunk = min(32 * 1024 * 1024, size - off)
            d = p.read_partial(base + off, chunk)
            if not d:
                break
            s = 0
            while True:
                i = d.find(pack, s)
                if i < 0:
                    break
                s = i + 8
                if i % 8 == 0:
                    n += 1
                    if limit and n >= limit:
                        return n
            off += chunk
    return n


def probe_name_field(p, blobs, object_klass, meta_lo, meta_hi):
    """Look for a plain Symbol* 'java/lang/Object' on the Object klass."""
    raw = None
    for b, d in blobs:
        if b <= object_klass and object_klass + 0x200 <= b + len(d):
            raw = d[object_klass - b : object_klass - b + 0x200]
            break
    if not raw:
        raw = p.read(object_klass, 0x200)
    if not raw:
        return None
    for off in range(0, len(raw) - 7, 8):
        v = struct.unpack_from("<Q", raw, off)[0] & ~3
        if not (meta_lo <= v < meta_hi):
            continue
        head = p.read(v, 8)
        if not head:
            continue
        ln = struct.unpack_from("<H", head, 0)[0]
        if ln != 16:
            continue
        body = p.read(v + 6, 16)
        if body == b"java/lang/Object":
            return off
    return None


def probe_cm_name_index(p, object_klass, lay: Layout, holder_cp, methods_of_cp):
    """Solve ConstMethod name_index against Object's known Utf8 set."""
    if not holder_cp or not methods_of_cp:
        return None, None
    hdr = p.read(holder_cp, lay.cp_slots)
    if not hdr:
        return None, None
    tp = struct.unpack_from("<Q", hdr, lay.cp_tags)[0]
    n = p.i32(tp)
    if not n:
        return None, None
    tags = p.read(tp + 4, n)
    slots = p.read(holder_cp + lay.cp_slots, 8 * n)
    if not tags or not slots:
        return None, None
    utf8 = {}
    for i in range(1, n):
        if tags[i] != 0x0A:
            continue
        v = struct.unpack_from("<Q", slots, 8 * i)[0] & ~3
        head = p.read(v, 8)
        if not head:
            continue
        ln = struct.unpack_from("<H", head, 0)[0]
        if not (0 < ln <= 256):
            continue
        body = p.read(v + 6, ln)
        if body:
            try:
                utf8[i] = body.decode("utf-8")
            except UnicodeDecodeError:
                pass
    expect = {
        "<init>", "hashCode", "equals", "toString", "clone", "wait",
        "notify", "notifyAll", "getClass", "finalize", "registerNatives",
    }
    blobs = []
    for m, cm in methods_of_cp:
        d = p.read(cm, 0x40)
        if d:
            blobs.append(d)
    if len(blobs) < 5:
        return None, None
    best = []
    for off in range(0, 0x40, 2):
        got = []
        for d in blobs:
            idx = struct.unpack_from("<H", d, off)[0]
            s = utf8.get(idx)
            if s:
                got.append(s)
        hit = sum(1 for g in got if g in expect)
        sig = sum(1 for g in got if g.startswith("("))
        if hit >= 4:
            best.append((hit, sig, off, sorted(set(got))[:8]))
    best.sort(reverse=True)
    name_off = best[0][2] if best else None
    sig_off = None
    for hit, sig, off, got in best:
        if sig >= 4 and off != name_off:
            sig_off = off
            break
    return name_off, sig_off


def calibrate(p, out_path="layout.json") -> Layout:
    lay = Layout(pid=p.pid)
    jb, js, jpath = jvm_module(p)
    if not jb:
        raise SystemExit("jvm.dll not found in target")
    lay.jvm_base = jb
    lay.jvm_size = js
    lay.extra["jvm_path"] = jpath
    print(f"[*] jvm.dll  base=0x{jb:X} size=0x{js:X}")

    cs_lo, cs_hi, h_lo, h_hi = discover_spaces(p, jb, js)
    lay.class_space_lo, lay.class_space_hi = cs_lo, cs_hi
    lay.heap_lo, lay.heap_hi = h_lo, h_hi
    print(f"[*] class space 0x{cs_lo:X}..0x{cs_hi:X}")
    print(f"[*] heap        0x{h_lo:X}..0x{h_hi:X} ({human(h_hi - h_lo)})")

    blobs = read_class_space(p, cs_lo, cs_hi)
    total = sum(len(d) for _, d in blobs)
    print(f"[*] class space read {len(blobs)} region(s), {human(total)}")
    if not blobs:
        raise SystemExit("class space empty")

    hist = histogram_vtables(blobs, jb, jb + js)
    top = hist.most_common(8)
    print("[*] class-space vtable histogram:")
    for v, c in top:
        print(f"    0x{v:X}  n={c:<8}  jvm+0x{v - jb:X}")
    if not top:
        raise SystemExit("no vtables in class space")

    # InstanceKlass is the most common Klass vtable.
    ik_vt, ik_n = top[0]
    oak_vt, oak_n = (top[1] if len(top) > 1 else (0, 0))
    lay.vt_instance_klass = ik_vt
    lay.vt_instance_klass_rva = ik_vt - jb
    lay.vt_obj_array_klass = oak_vt
    lay.vt_obj_array_klass_rva = (oak_vt - jb) if oak_vt else lay.vt_obj_array_klass_rva
    lay.ik_count = ik_n
    print(f"[*] InstanceKlass vt=0x{ik_vt:X} rva=0x{lay.vt_instance_klass_rva:X} n={ik_n}")

    klasses = []
    want = struct.pack("<Q", ik_vt)
    for base, d in blobs:
        s = 0
        while True:
            i = d.find(want, s)
            if i < 0:
                break
            s = i + 8
            if i % 8 == 0:
                klasses.append(base + i)

    pairs = verify_mirror(p, blobs, klasses, h_lo, h_hi)
    if pairs:
        (mo, bo), c = pairs[0]
        lay.k_mirror = mo
        lay.mirror_backlink = bo
        print(f"[*] mirror=+0x{mo:X} backlink=+0x{bo:X}  {c}/sample")

    # Object: super==0, access public+super.
    object_klass = None
    for a in klasses[:64]:
        sup = cs_u64(blobs, a + lay.k_super)
        acc_raw = None
        for b, d in blobs:
            if b <= a + 0x24 < b + len(d):
                acc_raw = struct.unpack_from("<I", d, a + 0x24 - b)[0]
                break
        if sup == 0 and acc_raw is not None and (acc_raw & 0x21) == 0x21:
            object_klass = a
            break
    if object_klass is None and klasses:
        object_klass = klasses[0]
    lay.extra["object_klass"] = object_klass
    print(f"[*] Object klass 0x{object_klass:X}" if object_klass else "[!] Object not found")

    name_off = probe_name_field(p, blobs, object_klass, lay.meta_lo, lay.meta_hi) if object_klass else None
    lay.k_name = name_off
    if name_off is not None:
        print(f"[*] Klass::_name +0x{name_off:X} (plain Symbol*)")
    else:
        print("[*] Klass::_name still obfuscated; using CP this_class")
        lay.notes.append("Klass::_name obfuscated; names from CP index 1/2")

    # ConstantPool / Method live in metaspace. If the InstanceKlass RVA still
    # matches this jvm.dll build, the other RVAs are trusted (dump_classes will
    # count them during its single metaspace scan). Otherwise probe quickly.
    cp_hint = jb + HINT_RVAS["constant_pool"]
    m_hint = jb + HINT_RVAS["method"]
    if lay.vt_instance_klass_rva == HINT_RVAS["instance_klass"]:
        lay.vt_constant_pool = cp_hint
        lay.vt_constant_pool_rva = HINT_RVAS["constant_pool"]
        lay.vt_method = m_hint
        lay.vt_method_rva = HINT_RVAS["method"]
        print(f"[*] same jvm.dll build: CP vt jvm+0x{HINT_RVAS['constant_pool']:X}  "
              f"Method vt jvm+0x{HINT_RVAS['method']:X}")
    else:
        print("[*] InstanceKlass RVA moved; probing CP/Method vtables ...")
        cp_n = count_fingerprint(p, cp_hint, lay.meta_lo, lay.meta_hi, limit=40000)
        m_n = count_fingerprint(p, m_hint, lay.meta_lo, lay.meta_hi, limit=80000)
        print(f"    CP hint 0x{cp_hint:X} hits>={cp_n}")
        print(f"    Method hint 0x{m_hint:X} hits>={m_n}")
        if cp_n >= 100:
            lay.vt_constant_pool = cp_hint
            lay.vt_constant_pool_rva = HINT_RVAS["constant_pool"]
            lay.cp_count = cp_n
        if m_n >= 100:
            lay.vt_method = m_hint
            lay.vt_method_rva = HINT_RVAS["method"]
            lay.method_count = m_n

    # Compressed oops: Object mirror should be in the heap; Class.name narrow
    # oop << 3 should land in the heap too.
    if object_klass:
        mirror = cs_u64(blobs, object_klass + lay.k_mirror)
        if mirror and h_lo <= mirror < h_hi:
            lay.notes.append("java_mirror is a full oop (not narrow)")
            mb = p.read(mirror, 0x18)
            if mb:
                narrow = struct.unpack_from("<I", mb, lay.mirror_name)[0]
                oop = narrow << lay.oop_shift
                if h_lo <= oop < h_hi:
                    lay.notes.append(f"compressed oops shift {lay.oop_shift} verified")
                    print(f"[*] compressed oops shift={lay.oop_shift} (mirror name oop in heap)")

    os.makedirs(os.path.dirname(os.path.abspath(out_path)) or ".", exist_ok=True)
    lay.save(out_path)
    print(f"[*] wrote {out_path}")
    return lay


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--pid", type=int, default=None)
    ap.add_argument("--out", default="layout.json")
    args = ap.parse_args()
    pid = args.pid or find_pid()
    if not pid:
        print("!! no stalzone.exe")
        return 2
    print(f"[*] pid={pid}")
    with ProcMem(pid) as p:
        calibrate(p, args.out)
    return 0


if __name__ == "__main__":
    sys.exit(main())
