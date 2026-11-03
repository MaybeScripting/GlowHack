"""Undo HotSpot's Rewriter: constant-pool *cache* index -> class-file CP index.

At link time the Rewriter overwrites the u2 constant-pool index in every
getfield / putfield / getstatic / putstatic / invoke* instruction with an index
into the class's ConstantPoolCache, in native byte order, and turns the
ldc family over reference constants into fast_aldc / fast_aldc_w carrying an
index into resolved_references instead. None of those numbers mean anything in
a class file, so every one has to be mapped back.

The offsets were read out of this build's own interpreter, not assumed:

  * `generate_fixed_frame`, at the head of every Method's i2i entry, pushes the
    cache pointer onto the interpreter frame:

        mov rdx, [rbx + 0x28]   ; Method::_constMethod
        mov rdx, [rdx + 0x18]   ; ConstMethod::_constants   -> ConstantPool*
        mov rdx, [rdx + 0x08]   ; ConstantPool::_cache      -> ConstantPoolCache*
        push rdx

  * the getfield template reads the entry through that frame slot:

        movzx edx, word [r13+1]         ; native u2 cache index
        mov   rcx, [rbp - 0x30]         ; the pushed cache
        shl   edx, 2                    ; sizeof(entry) == 4 words
        mov   ebx, [rcx + rdx*8 + 0x10] ; _indices
        shr   ebx, 0x10 ; and ebx, 0xff ; bytecode_1
        cmp   ebx, 0x83                 ; == getfield, in *this build's* numbering
        ...
        mov   rbx, [rcx + rdx*8 + 0x20] ; _f2
        mov   eax, [rcx + rdx*8 + 0x28] ; _flags

    so the entries start 0x10 into the cache, are 32 bytes apart, and _indices
    is the first word of one -- the stock ConstantPoolCacheEntry shape.

  * fast_aldc goes the other way, through the pool rather than the frame:

        movzx edx, byte [r13+1] ; shl edx, 2
        mov rax, [rbp - 0x18] / [rax+0x28] / [rax+0x18]
        mov rax, [rax + 0x30]   ; ConstantPool::_resolved_references (jobject)
        mov rax, [rax]          ; JNIHandles::resolve
        mov eax, [rax + 0x10]   ; the objArray element

    which places _resolved_references at +0x30. Its companion _reference_map,
    which maps a resolved-references index back to a constant-pool index, is
    read by no template; it is at +0x38, established by elimination -- it is the
    only header slot that is non-NULL in exactly the pools that have a
    _resolved_references (53 of 600 sampled, all of them the same pools) and
    that points at an Array<u2> whose every element is a valid index into that
    pool.

A resolved entry's `_flags` is kept as well -- low 8 bits `parameter_size`, bits
28..31 the result's TosState -- and so is the stack effect of every Fieldref /
Methodref / InterfaceMethodref, read straight off its descriptor. Between them
`validate_semantics.py` can size any call or field access, whether or not the VM
has resolved it yet.

`ConstantPool::_cache` is NULL for a class the VM loaded but never linked. The
Rewriter has not run on those, so their bytecode still carries real class-file
indices in big-endian and must be passed through untouched -- see `rewritten`.

    python cpcache.py --pid 4112        # -> _scratch/cpcache.pkl

Read-only.
"""

import argparse
import array
import json
import mmap
import os
import pickle
import struct
import sys

import jvm9

HERE = os.path.dirname(os.path.abspath(__file__))
DEFAULT_SNAPSHOT = os.path.join(HERE, "_scratch", "cpcache.pkl")

CP_CACHE = 0x08
CP_HOLDER = 0x18
CP_TAGS = 0x28
CP_RESOLVED_REFS = 0x30
CP_REFERENCE_MAP = 0x38
CP_SLOTS = 0x48

CPC_LENGTH = 0x00
CPC_CONSTANT_POOL = 0x08
CPC_BASE = 0x10
CPC_ENTRY_SIZE = 32
CPCE_INDICES = 0x00
CPCE_FLAGS = 0x18       # getfield reads it at base+0x28 = entry+0x18

ARRAY_LEN = 0x00
ARRAY_U1_DATA = 0x04
ARRAY_U2_DATA = 0x04

META_LO = 0x10000000000
META_HI = 0x200000000000

MAX_POOL = 70000
MAX_CACHE = 1 << 16

T_UTF8, T_FIELDREF, T_METHODREF, T_IFACEREF, T_NAMETYPE = (
    0x0A, 0x08, 0x02, 0x0F, 0x03)
REF_TAGS = (T_FIELDREF, T_METHODREF, T_IFACEREF)

WIDTH = {ord("J"): 2, ord("D"): 2, ord("V"): 0}


class PoolInfo:
    """One class's constant pool, as much of it as un-rewriting needs."""

    __slots__ = ("addr", "tags", "cp_index", "b1", "b2", "flags", "refmap",
                 "rewritten", "effect")

    def __init__(self, addr, tags, cp_index, b1, b2, flags, refmap, rewritten,
                 effect):
        self.addr = addr
        self.tags = tags            # stored tag per CP index
        self.cp_index = cp_index    # cache index -> CP index
        self.b1 = b1                # cache index -> resolving bytecode 1
        self.b2 = b2                # cache index -> resolving bytecode 2
        self.flags = flags          # cache index -> _flags, valid once resolved
        self.refmap = refmap        # resolved-references index -> CP index
        self.rewritten = rewritten  # has a ConstantPoolCache, i.e. Rewriter ran
        self.effect = effect        # CP index -> 1 + 4*arg slots + ret slots

    def __len__(self):
        return len(self.tags)

    def tag(self, i):
        return self.tags[i] if 0 <= i < len(self.tags) else None

    def stack_effect(self, i):
        """(argument slots, result slots) of a ref entry, or None."""
        if not self.effect or not (0 <= i < len(self.effect)):
            return None
        v = self.effect[i]
        if not v:
            return None
        v -= 1
        return v >> 2, v & 3


def _one_type(d, i):
    """(slots, index past it) for the type starting at d[i], or (None, i)."""
    arr = False
    while i < len(d) and d[i] == ord("["):
        arr = True
        i += 1
    if i >= len(d):
        return None, i
    c = d[i]
    if c == ord("L"):
        j = d.find(b";", i)
        if j < 0:
            return None, i
        return 1, j + 1
    if c not in WIDTH and not (ord("A") <= c <= ord("Z")):
        return None, i
    return (1 if arr else WIDTH.get(c, 1)), i + 1


def descriptor_effect(d, is_field):
    """(argument slots, result slots) for a descriptor, or None if malformed."""
    if not d:
        return None
    if is_field:
        w, _i = _one_type(d, 0)
        return None if w is None else (0, w)
    if d[0] != ord("("):
        return None
    i, args = 1, 0
    while i < len(d) and d[i] != ord(")"):
        w, i = _one_type(d, i)
        if w is None:
            return None
        args += w
    if i >= len(d) - 1:
        return None
    w, _i = _one_type(d, i + 1)
    return None if w is None else (args, w)


def read_effects(p, cp, n, tags, symcache):
    """CP index -> packed stack effect, for every ref entry in one pool.

    A Fieldref / Methodref / InterfaceMethodref slot packs (class index,
    NameAndType index); the NameAndType packs (name, descriptor); the
    descriptor is a Utf8 whose slot is a Symbol*. That chain is stable under
    resolution -- only the cache changes -- so it reads the same whether or not
    the VM has linked the site.
    """
    want = [i for i, t in enumerate(tags) if t in REF_TAGS]
    if not want:
        return None
    slots = p.read(cp + CP_SLOTS, 8 * n)
    if slots is None:
        return None
    eff = array.array("H", bytes(2 * n))
    for i in want:
        v = struct.unpack_from("<I", slots, 8 * i)[0]
        nti = (v >> 16) & 0xFFFF
        if not (0 < nti < n) or tags[nti] != T_NAMETYPE:
            continue
        di = (struct.unpack_from("<I", slots, 8 * nti)[0] >> 16) & 0xFFFF
        if not (0 < di < n) or tags[di] != T_UTF8:
            continue
        sym = struct.unpack_from("<Q", slots, 8 * di)[0] & ~3
        d = symcache.get(sym)
        if d is None:
            d = jvm9.read_symbol(p, sym)
            if d is None:
                continue
            symcache[sym] = d
        e = descriptor_effect(d, tags[i] == T_FIELDREF)
        if e is not None and e[0] < 1 << 14:
            eff[i] = 1 + 4 * e[0] + e[1]
    return eff


def read_pool(p, cp, symcache=None):
    """PoolInfo for one ConstantPool*, or None if it cannot be read."""
    hdr = p.read(cp, CP_SLOTS)
    if not hdr:
        return None
    tagp = struct.unpack_from("<Q", hdr, CP_TAGS)[0]
    if not (META_LO <= tagp < META_HI):
        return None
    n = p.i32(tagp + ARRAY_LEN)
    if n is None or not (2 <= n <= MAX_POOL):
        return None
    tags = p.read(tagp + ARRAY_U1_DATA, n)
    if tags is None:
        return None

    cp_index, b1, b2, flags = [], [], [], []
    cache = struct.unpack_from("<Q", hdr, CP_CACHE)[0]
    rewritten = False
    if META_LO <= cache < META_HI:
        ch = p.read(cache, CPC_BASE)
        if ch and struct.unpack_from("<Q", ch, CPC_CONSTANT_POOL)[0] == cp:
            ln = struct.unpack_from("<i", ch, CPC_LENGTH)[0]
            if 0 <= ln < MAX_CACHE:
                rewritten = True
                body = p.read(cache + CPC_BASE, CPC_ENTRY_SIZE * ln) or b""
                for i in range(len(body) // CPC_ENTRY_SIZE):
                    v = struct.unpack_from(
                        "<I", body, CPC_ENTRY_SIZE * i + CPCE_INDICES)[0]
                    cp_index.append(v & 0xFFFF)
                    b1.append((v >> 16) & 0xFF)
                    b2.append((v >> 24) & 0xFF)
                    flags.append(struct.unpack_from(
                        "<I", body, CPC_ENTRY_SIZE * i + CPCE_FLAGS)[0])

    refmap = []
    rm = struct.unpack_from("<Q", hdr, CP_REFERENCE_MAP)[0]
    if META_LO <= rm < META_HI:
        rn = p.i32(rm + ARRAY_LEN)
        if rn is not None and 0 < rn < MAX_CACHE:
            raw = p.read(rm + ARRAY_U2_DATA, 2 * rn)
            if raw:
                refmap = list(struct.unpack(f"<{rn}H", raw))

    effect = (read_effects(p, cp, n, tags, symcache)
              if symcache is not None else None)
    return PoolInfo(cp, tags, cp_index, b1, b2, flags, refmap, rewritten,
                    effect)


def pools_from_cache(path="_scratch/methods"):
    """Every distinct ConstantPool* named by a cached ConstMethod."""
    with open(path + ".json", encoding="utf-8") as fh:
        meta = json.load(fh)
    fh = open(path + ".bin", "rb")
    mm = mmap.mmap(fh.fileno(), 0, access=mmap.ACCESS_READ)
    out, seen = [], set()
    for e in meta["entries"]:
        if e[4] < 0x20:
            continue
        cp = struct.unpack_from("<Q", mm, e[3] + 0x18)[0]
        if cp and META_LO <= cp < META_HI and cp not in seen:
            seen.add(cp)
            out.append(cp)
    mm.close()
    return out


def load(path=None):
    with open(path or DEFAULT_SNAPSHOT, "rb") as fh:
        return pickle.load(fh)


def main():
    from procmem import ProcMem

    ap = argparse.ArgumentParser()
    ap.add_argument("--pid", type=int, required=True)
    ap.add_argument("--cache", default="_scratch/methods")
    ap.add_argument("--out", default=DEFAULT_SNAPSHOT)
    args = ap.parse_args()

    pools = pools_from_cache(args.cache)
    print(f"[*] {len(pools)} distinct ConstantPools")

    got = {}
    symcache = {}
    nrw = nref = nfail = 0
    with ProcMem(args.pid) as p:
        for cp in pools:
            info = read_pool(p, cp, symcache)
            if info is None:
                nfail += 1
                continue
            got[cp] = info
            nrw += info.rewritten
            nref += bool(info.refmap)

    print(f"[*] read {len(got)}, unreadable {nfail}")
    neff = sum(sum(1 for v in i.effect if v) for i in got.values() if i.effect)
    print(f"[*] {neff} field/method refs sized from their descriptor, "
          f"{len(symcache)} distinct symbols read")
    print(f"[*] {nrw} have a ConstantPoolCache (Rewriter has run), "
          f"{len(got) - nrw} do not")
    print(f"[*] {nref} have a resolved-references map")
    ents = sum(len(i.cp_index) for i in got.values())
    print(f"[*] {ents} cache entries, "
          f"{sum(len(i.refmap) for i in got.values())} reference-map entries")
    with open(args.out, "wb") as fh:
        pickle.dump(got, fh, protocol=4)
    print(f"[*] wrote {args.out} ({os.path.getsize(args.out) / 1e6:.1f} MB)")
    return 0


if __name__ == "__main__":
    # Import self under the real module name so the pickled PoolInfo is
    # cpcache.PoolInfo and not __main__.PoolInfo.
    import cpcache

    sys.exit(cpcache.main())
