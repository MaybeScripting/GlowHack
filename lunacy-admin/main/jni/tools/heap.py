"""heap.py - numpy heap scanner for the hardened JVM (encoded oops: ((addr-0x730000000)>>3) ^ 0xEE000000)"""
import sys, numpy as np
sys.path.insert(0, '.')
import klass_dump as kd
HEAP_LO, HEAP_SZ = 0x730000000, 0x89600000
def klass_word(k): return 0xF8000000 | ((k - 0x7C0000000) >> 3)
def enc(addr): return (((addr - HEAP_LO) >> 3) + 0xE6000000) & 0xFFFFFFFF
def dec(v): return HEAP_LO + (((v - 0xE6000000) & 0xFFFFFFFF) << 3)
def chunks(p, step=0x4000000):
    for off in range(0, HEAP_SZ, step):
        n = min(step + 0x100, HEAP_SZ - off)
        d = p.read(HEAP_LO + off, n)
        if d: yield HEAP_LO + off, d
def find_instances(p, klasses):
    """returns {klass: [addr,...]}"""
    kw = {klass_word(k): k for k in klasses}
    keys = np.array(list(kw), dtype=np.uint32)
    out = {k: [] for k in klasses}
    for base, d in chunks(p):
        d = d[: len(d) & ~7]
        a = np.frombuffer(d, dtype=np.uint32)
        w = a[2::2]  # klass word at +8 of each 8-aligned object
        idx = np.nonzero(np.isin(w, keys))[0]
        for i in idx:
            addr = base + int(i) * 8
            if addr - base < 0x4000000:
                out[kw[int(w[i])]].append(addr)
    return out
def find_refs(p, targets):
    """referrers: {target: [(holder_addr_of_field)]}"""
    ev = {enc(t): t for t in targets}
    keys = np.array(list(ev), dtype=np.uint32)
    out = {t: [] for t in targets}
    for base, d in chunks(p):
        d = d[: len(d) & ~3]
        a = np.frombuffer(d, dtype=np.uint32)
        idx = np.nonzero(np.isin(a, keys))[0]
        for i in idx:
            if int(i) * 4 < 0x4000000:
                out[ev[int(a[i])]].append(base + int(i) * 4)
    return out
