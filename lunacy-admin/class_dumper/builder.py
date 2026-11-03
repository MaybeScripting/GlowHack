"""Rebuild class-file bytes from live HotSpot metadata.

The reconstructed constant pool preserves the JVM's own indices, so every
Methodref / Fieldref / NameAndType keeps pointing at the right place. Entries
that HotSpot stores as pointers (Class, String) get a Utf8 appended and are
rewritten to reference it.
"""

import struct

import fields as fld
import hotspot as hs

MAGIC = 0xCAFEBABE
MAJOR = 53          # Java 9, matching the game's own class files
MINOR = 0

ACC_INTERFACE = 0x0200
ACC_ABSTRACT = 0x0400
ACC_STATIC = 0x0008
ACC_PUBLIC = 0x0001

# The bits a method_info is allowed to carry (JVMS 4.6). HotSpot keeps extra
# internal state in the same word, and ACC_INTERFACE overlaps ACC_STRICT's
# neighbour, so everything else has to be masked away.
METHOD_ACC_MASK = 0x1DFF

# Return-type -> minimal stub body, used only where a real body is unavailable
# (abstract and native methods, and any method whose extent does not resolve).
# Real bodies are recoverable now that the instruction table is known; see
# HOTSPOT_NOTES.md sections 5 and 6.
STUB_BODY = {
    "V": b"\xb1", "I": b"\x03\xac", "S": b"\x03\xac", "B": b"\x03\xac",
    "C": b"\x03\xac", "Z": b"\x03\xac", "J": b"\x09\xad", "F": b"\x0b\xae",
    "D": b"\x0e\xaf",
}


def arg_slots(desc):
    """Count JVM local-variable slots used by a descriptor's parameters."""
    if not desc.startswith("("):
        return 0
    i, n = 1, 0
    while i < len(desc) and desc[i] != ")":
        c = desc[i]
        if c == "[":
            i += 1
            while i < len(desc) and desc[i] == "[":
                i += 1
            if i < len(desc) and desc[i] == "L":
                i = desc.find(";", i)
                if i < 0:
                    return n
            i += 1
            n += 1
        elif c == "L":
            i = desc.find(";", i)
            if i < 0:
                return n
            i += 1
            n += 1
        else:
            i += 1
            n += 2 if c in "JD" else 1
    return n


def return_type(desc):
    j = desc.rfind(")")
    return desc[j + 1 :] if j >= 0 else "V"

# Placeholder for pool indices we cannot represent (unknown or JVM-internal
# tags). Keeping a slot occupied preserves every other index.
PLACEHOLDER = b"\x01\x00\x00"   # Utf8, length 0


MAX_MEMBERS = 4000      # keeps the rebuilt pool inside the u2 index limit


class ClassBuilder:
    def __init__(self, target, member_index=None, field_provider=None):
        self.t = target
        self.mi = member_index
        # callable(klass, cp_addr, pool) -> [fields.Field] | None
        self.field_provider = field_provider

    def build(self, klass, name, cp_addr, method_provider=None):
        """Return class file bytes. Raises ValueError if unusable.

        `method_provider` if set is `callable(const_base) -> bodies.MethodBodies`.
        It is invoked after the constant pool has been rebuilt (so `const_base`
        is the next free index); its methods replace stub bodies, and any
        Integer/Long constants it needs are appended at `const_base`.
        """
        entries = []          # list of encoded cp entries, index-aligned
        extras = []           # appended Utf8/Class entries
        stats = {"unknown_tags": 0, "missing_sym": 0}

        if cp_addr:
            pool = self.t.read_pool(cp_addr)
        else:
            pool = None

        if pool:
            length, tags, slots = pool
            entries = [None] * length
            next_index = length

            def add_utf8(b):
                nonlocal next_index
                extras.append(b"\x01" + struct.pack(">H", len(b)) + b)
                idx = next_index
                next_index += 1
                return idx

            def add_raw(raw):
                nonlocal next_index
                extras.append(raw)
                idx = next_index
                next_index += 1
                return idx

            def fallback_ref(cf_tag, original_index):
                """Keep an unreadable CP slot's required class-file tag.

                A Utf8 placeholder is structurally fatal when bytecode expects
                a Class/Ref/NameAndType.  Exact symbols can be unavailable, but
                a correctly typed conservative entry lets decompilers continue
                and clearly labels the degraded reference.
                """
                missing = f"missing${original_index}".encode("ascii")
                if cf_tag == hs.T_NAMETYPE:
                    ni = add_utf8(missing)
                    di = add_utf8(b"()Ljava/lang/Object;")
                    return struct.pack(">BHH", cf_tag, ni, di)
                owner_name = add_utf8(b"java/lang/Object")
                owner = add_raw(b"\x07" + struct.pack(">H", owner_name))
                ni = add_utf8(missing)
                desc = (b"Ljava/lang/Object;" if cf_tag == hs.T_FIELDREF
                        else b"()Ljava/lang/Object;")
                di = add_utf8(desc)
                nat = add_raw(b"\x0c" + struct.pack(">HH", ni, di))
                return struct.pack(">BHH", cf_tag, owner, nat)

            i = 1
            while i < length:
                st = tags[i]
                v = struct.unpack_from("<Q", slots, 8 * i)[0]
                mapped = hs.TAG_MAP.get(st)
                if mapped is None:
                    entries[i] = PLACEHOLDER
                    if st != 0:
                        stats["unknown_tags"] += 1
                    i += 1
                    continue
                cf_tag, kind = mapped
                if kind == "utf8":
                    sym = self.t.symbol_at(v)
                    if sym is None:
                        entries[i] = b"\x01\x00\x00"
                        stats["missing_sym"] += 1
                    else:
                        entries[i] = (b"\x01" + struct.pack(">H", len(sym)) + sym)
                elif kind == "class_klass":
                    nm = self.t.klass_name(v)
                    if not nm:
                        entries[i] = b"\x07" + struct.pack(
                            ">H", add_utf8(b"java/lang/Object"))
                        stats["missing_sym"] += 1
                    else:
                        entries[i] = b"\x07" + struct.pack(
                            ">H", add_utf8(nm.encode("utf-8")))
                elif kind == "class_sym":
                    sym = self.t.symbol_at(v)
                    if sym is None:
                        entries[i] = b"\x07" + struct.pack(
                            ">H", add_utf8(b"java/lang/Object"))
                        stats["missing_sym"] += 1
                    else:
                        entries[i] = b"\x07" + struct.pack(">H", add_utf8(sym))
                elif kind == "string_sym":
                    sym = self.t.symbol_at(v)
                    if sym is None:
                        entries[i] = b"\x08" + struct.pack(
                            ">H", add_utf8(b""))
                        stats["missing_sym"] += 1
                    else:
                        entries[i] = b"\x08" + struct.pack(">H", add_utf8(sym))
                elif kind == "ref":
                    lo, hi = v & 0xFFFF, (v >> 16) & 0xFFFF
                    valid = 0 < lo < length and 0 < hi < length
                    if valid and cf_tag == hs.T_NAMETYPE:
                        valid = tags[lo] == 0x0A and tags[hi] == 0x0A
                    elif valid:
                        valid = tags[lo] in (0x01, 0x64) and tags[hi] == 0x03
                    if not valid:
                        entries[i] = fallback_ref(cf_tag, i)
                        stats["typed_fallback"] = stats.get("typed_fallback", 0) + 1
                    else:
                        entries[i] = struct.pack(">BHH", cf_tag, lo, hi)
                elif kind == "int32":
                    entries[i] = struct.pack(">BI", cf_tag, v & 0xFFFFFFFF)
                elif kind == "int64":
                    entries[i] = struct.pack(">BQ", cf_tag, v)
                if st in hs.WIDE_TAGS:
                    # A Long/Double consumes the following index, which occupies
                    # no bytes in the class file. Emitting anything there would
                    # shift every later index.
                    if i + 1 < length:
                        entries[i + 1] = b""
                    i += 2
                else:
                    i += 1

            for j in range(1, length):
                if entries[j] is None:
                    entries[j] = PLACEHOLDER
        else:
            entries = [None]
            next_index = 1

            def add_utf8(b):
                nonlocal next_index
                extras.append(b"\x01" + struct.pack(">H", len(b)) + b)
                idx = next_index
                next_index += 1
                return idx

        # Recover this class's own members from its pool: any Fieldref /
        # Methodref whose class_index resolves to us names a real member.
        members = self._own_members(klass, name, pool) if pool else ([], [])
        fields_out, methods_out = members

        # Real field_info from InstanceKlass's own field table, when we can find
        # it. It carries access flags, ConstantValue and generic signatures,
        # none of which the Fieldref-derived guess above has, so it wins
        # outright and the guess is only a fallback.
        real_fields = None
        if self.field_provider is not None and pool:
            try:
                real_fields = self.field_provider(klass, cp_addr, pool)
            except Exception:
                real_fields = None
        if real_fields:
            stats["real_fields"] = len(real_fields)

        # Union with everything the rest of the process says about this class.
        if self.mi is not None:
            xf, xm = self.mi.split(name)
            if xf or xm:
                fields_out = sorted(set(fields_out) | set(xf))
                methods_out = sorted(set(methods_out) | set(xm))
                stats["xref_fields"] = len(xf)
                stats["xref_methods"] = len(xm)
        if len(fields_out) > MAX_MEMBERS:
            fields_out = fields_out[:MAX_MEMBERS]
            stats["members_truncated"] = 1
        if len(methods_out) > MAX_MEMBERS:
            methods_out = methods_out[:MAX_MEMBERS]
            stats["members_truncated"] = 1

        # Live method bodies need CP indices that start at `next_index` *after*
        # pool rebuild, but *before* this_class / name Utf8s — those Utf8s
        # must not collide with Integer/Long slots the transcoder reserved.
        live = None
        if method_provider is not None:
            live = method_provider(next_index)
            for kind, val in live.new_constants:
                if kind == "int":
                    # Unsigned pack: Python ints in 0..2^32-1 are out of range for >i.
                    extras.append(struct.pack(">BI", 3, val & 0xFFFFFFFF))
                    next_index += 1
                elif kind == "long":
                    extras.append(struct.pack(">BQ", 5, val & 0xFFFFFFFFFFFFFFFF))
                    next_index += 1
                    # Class-file Long occupies two pool slots; the second is empty.
                    next_index += 1
                else:
                    raise ValueError(f"unknown const kind {kind}")
            if live.order:
                methods_out = list(live.order)
                stats["live_methods"] = len(methods_out)
                for k in ("transcoded", "named", "synthetic", "stubbed",
                          "failed", "native_abstract"):
                    if live.stats.get(k):
                        stats[f"live_{k}"] = live.stats[k]

        # this_class / super_class always need their own entries.
        this_utf8 = add_utf8(name.encode("utf-8"))
        extras.append(b"\x07" + struct.pack(">H", this_utf8))
        this_class = next_index
        next_index += 1

        sk = self.t.super_of(klass)
        if sk:
            sname = self.t.klass_name(sk)
        else:
            sname = None
        if sname and sname != name:
            su = add_utf8(sname.encode("utf-8"))
            extras.append(b"\x07" + struct.pack(">H", su))
            super_class = next_index
            next_index += 1
        else:
            super_class = 0

        acc = self.t.access_flags(klass)
        is_iface = bool(acc & ACC_INTERFACE)

        iface_indices = []
        for ik in self.t.interfaces_of(klass):
            inm = self.t.klass_name(ik)
            if not inm or inm == name:
                continue
            iu = add_utf8(inm.encode("utf-8"))
            extras.append(b"\x07" + struct.pack(">H", iu))
            iface_indices.append(next_index)
            next_index += 1

        code_utf8 = None
        need_code = bool(methods_out) and (
            not is_iface or (live and live.stats.get("transcoded")))
        if need_code:
            code_utf8 = add_utf8(b"Code")

        field_blobs = []
        if real_fields:
            const_utf8 = sig_utf8 = None
            const_tags = {hs.T_INT: 0x06, hs.T_FLOAT: 0x0B, hs.T_LONG: 0x09,
                          hs.T_DOUBLE: 0x07, hs.T_STRING: 0x12}
            legal_initval = set(const_tags.values())
            for f in real_fields:
                if f.access & fld.ACC_FIELD_INTERNAL:
                    continue        # HotSpot-injected, not in the source class
                ni = add_utf8(f.name.encode("utf-8"))
                di = add_utf8(f.descriptor.encode("utf-8"))
                attrs = []
                iv = f.initval
                if (f.is_static and iv and pool and 0 < iv < pool[0]
                        and pool[1][iv] in legal_initval):
                    if const_utf8 is None:
                        const_utf8 = add_utf8(b"ConstantValue")
                    attrs.append(struct.pack(">HIH", const_utf8, 2, iv))
                if f.generic:
                    if sig_utf8 is None:
                        sig_utf8 = add_utf8(b"Signature")
                    gi = add_utf8(f.generic.encode("utf-8"))
                    attrs.append(struct.pack(">HIH", sig_utf8, 2, gi))
                field_blobs.append(
                    struct.pack(">HHHH", f.class_file_flags(), ni, di,
                                len(attrs)) + b"".join(attrs))
        else:
            for fname, fdesc in fields_out:
                ni = add_utf8(fname.encode("utf-8"))
                di = add_utf8(fdesc.encode("utf-8"))
                field_blobs.append(struct.pack(">HHHH", ACC_PUBLIC, ni, di, 0))

        method_blobs = []
        for mname, mdesc in methods_out:
            if is_iface and mname in ("<init>", "<clinit>"):
                continue    # illegal on an interface
            ni = add_utf8(mname.encode("utf-8"))
            di = add_utf8(mdesc.encode("utf-8"))
            body_info = live.by_key.get((mname, mdesc)) if live else None
            if is_iface and not (body_info and body_info.get("code")):
                method_blobs.append(
                    struct.pack(">HHHH", ACC_PUBLIC | ACC_ABSTRACT, ni, di, 0))
                continue
            if body_info and body_info.get("code") is not None:
                body = body_info["code"]
                maxs = body_info["max_stack"]
                maxl = body_info["max_locals"]
                exc = body_info["exc"]
                macc = body_info["acc"] & METHOD_ACC_MASK & ~ACC_ABSTRACT
                code = struct.pack(">HHI", maxs, maxl, len(body)) + body
                code += struct.pack(">H", len(exc))
                for s, e, h, c in exc:
                    code += struct.pack(">HHHH", s, e, h, c)
                code += struct.pack(">H", 0)
                attr = struct.pack(">HI", code_utf8, len(code)) + code
                method_blobs.append(
                    struct.pack(">HHHH", macc, ni, di, 1) + attr)
                continue
            if body_info and body_info.get("code") is None:
                # native / abstract
                macc = body_info["acc"] & METHOD_ACC_MASK
                method_blobs.append(
                    struct.pack(">HHHH", macc, ni, di, 0))
                continue
            rt = return_type(mdesc)
            body = STUB_BODY.get(rt if rt in STUB_BODY else "", b"\x01\xb0")
            maxl = arg_slots(mdesc) + 1
            code = struct.pack(">HHI", 2, maxl, len(body)) + body
            code += struct.pack(">HH", 0, 0)   # exception table, attributes
            attr = struct.pack(">HI", code_utf8, len(code)) + code
            method_blobs.append(
                struct.pack(">HHHH", ACC_PUBLIC, ni, di, 1) + attr)

        cp_count = next_index
        if cp_count > 0xFFFF:
            raise ValueError(f"constant pool too large: {cp_count}")

        out = bytearray()
        out += struct.pack(">IHHH", MAGIC, MINOR, MAJOR, cp_count)
        for j in range(1, len(entries)):
            out += entries[j]
        for e in extras:
            out += e
        out += struct.pack(">HHH", acc, this_class, super_class)
        out += struct.pack(">H", len(iface_indices))
        for ii in iface_indices:
            out += struct.pack(">H", ii)
        out += struct.pack(">H", len(field_blobs))
        for fb in field_blobs:
            out += fb
        out += struct.pack(">H", len(method_blobs))
        for mb in method_blobs:
            out += mb
        out += struct.pack(">H", 0)   # attributes_count
        stats["fields"] = len(field_blobs)
        stats["methods"] = len(method_blobs)
        return bytes(out), stats

    def _own_members(self, klass, name, pool):
        """Members named by this class's own Fieldref/Methodref entries."""
        length, tags, slots = pool
        nb = name.encode("utf-8")

        def slot(i):
            return struct.unpack_from("<Q", slots, 8 * i)[0]

        def is_self_class(i):
            if not (0 < i < length):
                return False
            st = tags[i]
            if st == 0x01:
                return slot(i) == klass
            if st == 0x64:
                return self.t.symbol_at(slot(i)) == nb
            return False

        fields, methods = [], []
        seen = set()
        for i in range(1, length):
            st = tags[i]
            if st not in (0x02, 0x08, 0x0F):
                continue
            v = slot(i)
            ci, nti = v & 0xFFFF, (v >> 16) & 0xFFFF
            if not is_self_class(ci):
                continue
            if not (0 < nti < length) or tags[nti] != 0x03:
                continue
            nv = slot(nti)
            n_i, d_i = nv & 0xFFFF, (nv >> 16) & 0xFFFF
            if not (0 < n_i < length and 0 < d_i < length):
                continue
            if tags[n_i] != 0x0A or tags[d_i] != 0x0A:
                continue
            ns = self.t.symbol_at(slot(n_i))
            ds = self.t.symbol_at(slot(d_i))
            if ns is None or ds is None:
                continue
            try:
                nsx = ns.decode("utf-8")
                dsx = ds.decode("utf-8")
            except UnicodeDecodeError:
                continue
            key = (nsx, dsx)
            if key in seen:
                continue
            seen.add(key)
            if dsx.startswith("("):
                methods.append(key)
            else:
                fields.append(key)
        return fields, methods
