"""Global member index built from every loaded class's constant pool.

A class's own pool only names the members it happens to reference itself, so
a class that is mostly called from elsewhere comes out nearly empty. Every
Fieldref/Methodref in the process, however, names (owner, member, descriptor)
explicitly. Collecting all of them and grouping by owner recovers far more of
each class's surface than self-reference alone.

Descriptors are validated before use: a malformed one would produce a class
file that Recaf rejects.
"""

import collections
import struct

REF_TAGS = (0x02, 0x08, 0x0F)   # Methodref / Fieldref / InterfaceMethodref
T_NAMETYPE = 0x03
T_UTF8 = 0x0A
T_CLASS_KLASS = 0x01
T_CLASS_SYM = 0x64

PRIM = set("BCDFIJSZV")


def valid_field_desc(d, depth=0):
    if not d or depth > 8:
        return False
    c = d[0]
    if c == "[":
        return valid_field_desc(d[1:], depth + 1)
    if c == "L":
        return d.endswith(";") and len(d) > 2 and " " not in d
    return len(d) == 1 and c in PRIM and c != "V"


def valid_method_desc(d):
    if not d.startswith("("):
        return False
    j = d.find(")")
    if j < 0:
        return False
    ret = d[j + 1:]
    if ret != "V" and not valid_field_desc(ret):
        return False
    i = 1
    while i < j:
        c = d[i]
        if c == "[":
            i += 1
            continue
        if c == "L":
            e = d.find(";", i)
            if e < 0 or e > j:
                return False
            i = e + 1
            continue
        if c not in PRIM or c == "V":
            return False
        i += 1
    return True


def valid_member_name(n):
    if not n or len(n) > 200:
        return False
    if n in ("<init>", "<clinit>"):
        return True
    return not any(c in n for c in ".;[/ \t\n")


class MemberIndex:
    def __init__(self):
        self.by_class = collections.defaultdict(set)
        self.refs = 0
        self.rejected = 0

    def add(self, owner, name, desc):
        if not valid_member_name(name):
            self.rejected += 1
            return
        if desc.startswith("("):
            if not valid_method_desc(desc):
                self.rejected += 1
                return
        elif not valid_field_desc(desc):
            self.rejected += 1
            return
        self.by_class[owner].add((name, desc))
        self.refs += 1

    def split(self, owner):
        """-> (fields, methods) as sorted lists of (name, desc)."""
        ms = self.by_class.get(owner)
        if not ms:
            return [], []
        f = sorted(x for x in ms if not x[1].startswith("("))
        m = sorted(x for x in ms if x[1].startswith("("))
        return f, m


def build(t, progress=None):
    """Scan every attached pool and collect all member references."""
    idx = MemberIndex()
    pools = list(t.holder_to_cp.items())
    for n, (klass, cp) in enumerate(pools):
        if progress and n % 5000 == 0 and n:
            progress(n, len(pools), idx)
        try:
            pool = t.read_pool(cp)
        except Exception:
            continue
        if not pool:
            continue
        length, tags, slots = pool

        def slot(i):
            return struct.unpack_from("<Q", slots, 8 * i)[0]

        cls_name = {}
        for i in range(1, length):
            st = tags[i]
            if st == T_CLASS_KLASS:
                nm = t.klass_name(slot(i))
            elif st == T_CLASS_SYM:
                s = t.symbol_at(slot(i))
                if s is None:
                    continue
                try:
                    nm = s.decode("utf-8")
                except UnicodeDecodeError:
                    continue
            else:
                continue
            if nm and not nm.startswith("[") and ";" not in nm:
                cls_name[i] = nm

        if not cls_name:
            continue

        for i in range(1, length):
            if tags[i] not in REF_TAGS:
                continue
            v = slot(i)
            ci, nti = v & 0xFFFF, (v >> 16) & 0xFFFF
            owner = cls_name.get(ci)
            if not owner:
                continue
            if not (0 < nti < length) or tags[nti] != T_NAMETYPE:
                continue
            nv = slot(nti)
            n_i, d_i = nv & 0xFFFF, (nv >> 16) & 0xFFFF
            if not (0 < n_i < length and 0 < d_i < length):
                continue
            if tags[n_i] != T_UTF8 or tags[d_i] != T_UTF8:
                continue
            ns = t.symbol_at(slot(n_i))
            ds = t.symbol_at(slot(d_i))
            if ns is None or ds is None:
                continue
            try:
                idx.add(owner, ns.decode("utf-8"), ds.decode("utf-8"))
            except UnicodeDecodeError:
                continue
    return idx
