"""walk.py - full heap snapshot + reachability walker (hardened HotSpot, ZGC-like colored oops)"""
import sys, json, struct, numpy as np
sys.path.insert(0, '.')
import klass_dump as kd, heap
HLO, HSZ = heap.HEAP_LO, heap.HEAP_SZ
class Snap:
    def __init__(self, p, jvm):
        self.p = p; self.jvm = jvm[0] if isinstance(jvm, tuple) else jvm
        buf = bytearray(HSZ)
        step = 0x2000000
        for off in range(0, HSZ, step):
            n = min(step, HSZ - off)
            d = p.read(HLO + off, n)
            if d: buf[off:off+len(d)] = d
        self.buf = buf
        self.u32a = np.frombuffer(buf, dtype=np.uint32)
        rows = json.load(open('classes.json', encoding='utf-8'))
        self.byk = {int(r['klass'],16): r for r in rows}
        self.byn = {r['name']: r for r in rows if r['name']}
        self.kc = {}
    def u32(self, a): return struct.unpack_from('<I', self.buf, a - HLO)[0]
    def u8(self, a): return self.buf[a - HLO]
    def inheap(self, a): return HLO <= a < HLO + HSZ - 0x20
    def klass(self, a):
        w = self.u32(a + 8)
        if (w >> 27) != 0x1F: return None
        return 0x7C0000000 + ((w & 0x07FFFFFF) << 3)
    def kind(self, k):
        """('inst', size) | ('objarr',) | ('typearr',) | None"""
        if k in self.kc: return self.kc[k]
        r = self.byk.get(k)
        if r: v = ('inst', r['instance_size'] or 16)
        else:
            vp = self.p.u64(k)
            rva = (vp - self.jvm) if vp else 0
            v = ('objarr',) if rva == 0x3521450 else ('typearr',) if rva == 0x3607F70 else None
        self.kc[k] = v; return v
    def name(self, k):
        r = self.byk.get(k); return (r['name'] or '?') if r else f'K{k:#x}'
    def refs(self, a):
        k = self.klass(a)
        if not k: return []
        kd_ = self.kind(k)
        if not kd_: return []
        off = a - HLO
        out = []
        if kd_[0] == 'inst':
            sz = kd_[1]
            if sz > 4096: return []
            w = self.u32a[(off + 12) // 4 : (off + sz) // 4]
        elif kd_[0] == 'objarr':
            n = self.u32(a + 12)
            if n > 5_000_000: return []
            w = self.u32a[(off + 16) // 4 : (off + 16 + 4 * n) // 4]
        else:
            return []
        w = w[(w >= 0xE6000000) & (w != 0xFFFFFFFF)]
        for v in w.tolist():
            t = HLO + (((v - 0xE6000000) & 0xFFFFFFFF) << 3)
            if self.inheap(t): out.append(t)
        return out
    def string(self, t):
        """decode java.lang.String at t"""
        k = self.klass(t)
        if k != int(self.byn['java/lang/String']['klass'],16): return None
        v = self.u32(t + 12)
        b = HLO + (((v - 0xE6000000) & 0xFFFFFFFF) << 3)
        if not self.inheap(b): return None
        n = self.u32(b + 12)
        if n > 400: return None
        raw = bytes(self.buf[b - HLO + 16 : b - HLO + 16 + n])
        coder = self.u8(t + 0x14)
        return raw.decode('utf-16le', 'replace') if coder == 1 else raw.decode('latin1')

