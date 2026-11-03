"""Enumerate InstanceKlass / ConstantPool / Method metadata in the live JVM.

Klasses are found by C++ vtable fingerprint in compressed class space.
ConstantPools are found the same way in metaspace and attached through
ConstantPool::_pool_holder (100% attach on this build).

Class names come from CP this_class (see names.py), never from the lazy
java.lang.Class name String.
"""

from __future__ import annotations

import struct

import jvm9
import names
from layout import Layout

K_LAYOUT_HELPER = 0x20
K_ACCESS_FLAGS = 0x24
K_MIRROR = 0x78
K_SUPER = 0x88
K_ARRAY_NAME = 0x140
K_IFACES_A = 0x038
K_IFACES_B = 0x190
K_METHODS = 0x1A0

CP_HOLDER = 0x18
CP_TAGS = 0x28
CP_SLOTS = 0x48
ARRAY_LEN = 0x00
ARRAY_U1_DATA = 0x04
ARRAY_PTR_DATA = 0x08

T_UTF8, T_INT, T_FLOAT, T_LONG, T_DOUBLE, T_CLASS, T_STRING = 1, 3, 4, 5, 6, 7, 8
T_FIELDREF, T_METHODREF, T_IFACEREF, T_NAMETYPE = 9, 10, 11, 12

TAG_MAP = {
    0x0A: (T_UTF8, "utf8"),
    0x01: (T_CLASS, "class_klass"),
    0x64: (T_CLASS, "class_sym"),
    0x12: (T_STRING, "string_sym"),
    0x02: (T_METHODREF, "ref"),
    0x08: (T_FIELDREF, "ref"),
    0x0F: (T_IFACEREF, "ref"),
    0x03: (T_NAMETYPE, "ref"),
    0x06: (T_INT, "int32"),
    0x0B: (T_FLOAT, "int32"),
    0x09: (T_LONG, "int64"),
    0x07: (T_DOUBLE, "int64"),
}
WIDE_TAGS = {0x09, 0x07}

CLASS_ACC_MASK = 0x0001 | 0x0010 | 0x0020 | 0x0200 | 0x0400 | 0x1000 | 0x2000 | 0x4000


class Target:
    def __init__(self, p, lay: Layout | None = None):
        self.p = p
        self.lay = lay or jvm9.current() or Layout()
        if lay is not None:
            jvm9.apply_layout(lay)
        elif jvm9.VT_INSTANCE_KLASS == 0:
            jvm9.configure_for_process(p)
        self.symcache = {}
        self.namecache = {}
        self.klasses = []
        self.klass_set = set()
        self.cs_blobs = []
        self.pools = []
        self.holder_to_cp = {}
        self.methods = []
        self.by_cp = {}

    def load_class_space(self):
        lo, hi = self.lay.class_space_lo, self.lay.class_space_hi
        for base, size, prot, typ in self.p.regions(lo, hi):
            if size > 256 * 1024 * 1024:
                continue
            d = self.p.read_partial(base, size)
            if d:
                self.cs_blobs.append((base, d))

    def cs_read(self, addr, n):
        for b, d in self.cs_blobs:
            if b <= addr and addr + n <= b + len(d):
                return d[addr - b : addr - b + n]
        return None

    def find_klasses(self):
        want = struct.pack("<Q", self.lay.vt_instance_klass or jvm9.VT_INSTANCE_KLASS)
        for base, d in self.cs_blobs:
            s = 0
            while True:
                i = d.find(want, s)
                if i < 0:
                    break
                s = i + 8
                if i % 8 == 0:
                    self.klasses.append(base + i)
        self.klass_set = set(self.klasses)
        return self.klasses

    def scan_metaspace(self, fingerprints: dict[str, int], max_region=256 * 1024 * 1024):
        """One pass over metaspace; `fingerprints` name -> vtable address."""
        packs = {k: struct.pack("<Q", v) for k, v in fingerprints.items() if v}
        found = {k: [] for k in packs}
        lo, hi = self.lay.meta_lo, self.lay.meta_hi
        for base, size, prot, typ in self.p.regions(lo, hi):
            if size > max_region:
                continue
            off = 0
            while off < size:
                n = min(32 * 1024 * 1024, size - off)
                d = self.p.read_partial(base + off, n)
                if not d:
                    break
                for key, want in packs.items():
                    s = 0
                    while True:
                        i = d.find(want, s)
                        if i < 0:
                            break
                        s = i + 8
                        if i % 8 == 0:
                            found[key].append(base + off + i)
                off += n
        return found

    def find_pools(self, pools=None):
        if pools is None:
            found = self.scan_metaspace({"cp": self.lay.vt_constant_pool})
            pools = found.get("cp") or []
        self.pools = pools
        holder = self.lay.cp_holder
        for cp in self.pools:
            h = self.p.u64(cp + holder)
            if h in self.klass_set and h not in self.holder_to_cp:
                self.holder_to_cp[h] = cp
        return self.holder_to_cp

    def find_methods(self, methods=None):
        if methods is None:
            found = self.scan_metaspace({"m": self.lay.vt_method})
            methods = found.get("m") or []
        self.methods = methods
        m_cm = self.lay.m_const_method
        cm_cp = self.lay.cm_constants
        meta_lo, meta_hi = self.lay.meta_lo, self.lay.meta_hi
        by = {}
        for m in methods:
            cm = self.p.u64(m + m_cm)
            if not cm or not (meta_lo <= cm < meta_hi):
                continue
            cp = self.p.u64(cm + cm_cp)
            if not cp or not (meta_lo <= cp < meta_hi):
                continue
            by.setdefault(cp, []).append((m, cm))
        self.by_cp = by
        return by

    def klass_name(self, klass):
        if klass in self.namecache:
            return self.namecache[klass]
        name = None
        cp = self.holder_to_cp.get(klass)
        if cp:
            try:
                pool = self.read_pool(cp)
            except Exception:
                pool = None
            name = names.from_pool(self, pool)
        if not name:
            name = names.from_array_name(self, klass)
        # Mirror is last-resort and only if it does not look like the long-ID
        # namespace *when we already have nothing*. Still recorded so dump
        # stats can show it.
        if not name:
            name = jvm9.class_name_via_mirror(self.p, klass)
        self.namecache[klass] = name
        return name

    def access_flags(self, klass):
        raw = self.cs_read(klass + self.lay.k_access_flags, 4)
        if not raw:
            return 0x0021
        return struct.unpack("<I", raw)[0] & CLASS_ACC_MASK

    def interfaces_of(self, klass):
        best = []
        for off in (self.lay.k_ifaces_a, self.lay.k_ifaces_b):
            raw = self.cs_read(klass + off, 8)
            if not raw:
                continue
            arr = struct.unpack("<Q", raw)[0]
            if not (self.lay.meta_lo <= arr < self.lay.meta_hi):
                continue
            ln = self.p.i32(arr + ARRAY_LEN)
            if not ln or not (1 <= ln <= 400):
                continue
            body = self.p.read(arr + ARRAY_PTR_DATA, 8 * ln)
            if not body:
                continue
            got = [q for q in struct.unpack(f"<{ln}Q", body) if q in self.klass_set]
            if len(got) != ln:
                continue
            if not best or len(got) < len(best):
                best = got
        return best

    def super_of(self, klass):
        raw = self.cs_read(klass + self.lay.k_super, 8)
        if not raw:
            return 0
        v = struct.unpack("<Q", raw)[0]
        return v if v in self.klass_set else 0

    def read_pool(self, cp):
        hdr = self.p.read(cp, self.lay.cp_slots)
        if not hdr:
            return None
        tp = struct.unpack_from("<Q", hdr, self.lay.cp_tags)[0]
        if not (self.lay.meta_lo <= tp < self.lay.meta_hi):
            return None
        ln = self.p.i32(tp + ARRAY_LEN)
        if not ln or not (2 <= ln <= 70000):
            return None
        tags = self.p.read(tp + ARRAY_U1_DATA, ln)
        if tags is None:
            return None
        slots = self.p.read(cp + self.lay.cp_slots, 8 * ln)
        if slots is None:
            return None
        return ln, tags, slots

    def symbol_at(self, v):
        return jvm9.read_symbol(self.p, v & ~0x3, self.symcache)
