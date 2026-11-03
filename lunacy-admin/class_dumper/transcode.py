"""In-memory STALZONE bytecode -> stock class-file bytecode.

Three separate things have to be undone, and they interact.

1. **The numbering and the padding.** Every opcode is renumbered and most are
   re-padded (`iushr` is 3 bytes here, `land` 5). The operands stay where stock
   HotSpot puts them and the extra bytes are appended, so the stock encoding of
   a re-padded instruction is just its first `stock_length` bytes with the
   opcode byte replaced -- see build_table.py, which checks that claim against
   the template's own bcp reads.

2. **The Rewriter.** getfield/putfield/getstatic/putstatic/invoke* carry a
   ConstantPoolCache index in native byte order rather than a class-file
   constant-pool index, invokedynamic carries the complement of one in a u4, and
   the ldc family over reference constants has become fast_aldc/fast_aldc_w
   carrying a resolved-references index. cpcache.py maps all of those back.

3. **The obfuscator.** Five opcodes are nop clones and six stand in for chains
   of integer or long arithmetic, expanding into up to 24 bytes of
   ldc_w/ldc2_w plus an arithmetic op.

Because 1 and 3 both change instruction lengths, every branch and switch target
moves. Targets are therefore resolved through an old-offset -> new-offset map
that is solved to a fixpoint: a sweep sizes each item at its now-known offset
(which is what fixes the 4-byte alignment padding of the switches), the map is
rebuilt, and any branch whose displacement no longer fits in a signed 16-bit
field is widened -- `goto`/`jsr` to their `_w` form, a conditional to its
negation over a `goto_w`. Widening only ever grows an item, so the loop
terminates.

The arithmetic expansions need Integer and Long constants that the class's pool
may not contain. `transcode` takes a `consts` allocator for them and, when none
is given, records what it would have needed in `Result.constants`; the
expansions are emitted with `ldc_w`/`ldc2_w` rather than `ldc` precisely so that
the index the allocator returns cannot change any length and so cannot perturb
the fixpoint.

    from code_extent import CodeExtent
    from transcode import Transcoder
    tc = Transcoder()
    n, _why = CodeExtent().of(blob, frames=frames)
    res = tc.method(blob, n, pool)      # pool from cpcache.load()
    res.code                            # stock bytecode
    res.map[old_offset]                 # where an old offset went

Read-only; runs entirely off the cached ConstMethods and the cpcache snapshot.
"""

import json
import os

import bytecode_names as bn
import optable

HERE = os.path.dirname(os.path.abspath(__file__))
DEFAULT_TABLE = os.path.join(HERE, "opcode_table.json")
DEFAULT_CUSTOM = os.path.join(HERE, "custom_opcodes.json")

OP = bn.BY_NAME

INVERT = {
    "ifeq": "ifne", "ifne": "ifeq", "iflt": "ifge", "ifge": "iflt",
    "ifgt": "ifle", "ifle": "ifgt",
    "if_icmpeq": "if_icmpne", "if_icmpne": "if_icmpeq",
    "if_icmplt": "if_icmpge", "if_icmpge": "if_icmplt",
    "if_icmpgt": "if_icmple", "if_icmple": "if_icmpgt",
    "if_acmpeq": "if_acmpne", "if_acmpne": "if_acmpeq",
    "ifnull": "ifnonnull", "ifnonnull": "ifnull",
}

# Rewriter forms whose stock equivalent is more than one instruction.
SPLIT = {
    "fast_iaccess_0": ("aload_0", "getfield"),
    "fast_aaccess_0": ("aload_0", "getfield"),
    "fast_faccess_0": ("aload_0", "getfield"),
    "fast_iload2": ("iload", "iload"),
    "fast_icaload": ("iload", "caload"),
}

# The u2 operand is a ConstantPoolCache index in native byte order.
CACHE_U2 = {
    "getstatic", "putstatic", "getfield", "putfield",
    "invokevirtual", "invokespecial", "invokestatic", "invokeinterface",
    "invokehandle", "fast_invokevfinal",
    "nofast_getfield", "nofast_putfield",
    "fast_agetfield", "fast_bgetfield", "fast_cgetfield", "fast_dgetfield",
    "fast_fgetfield", "fast_igetfield", "fast_lgetfield", "fast_sgetfield",
    "fast_aputfield", "fast_bputfield", "fast_zputfield", "fast_cputfield",
    "fast_dputfield", "fast_fputfield", "fast_iputfield", "fast_lputfield",
    "fast_sputfield",
}

ARITH = {"int_transform": {"add": "iadd", "sub": "isub", "xor": "ixor"},
         "long_transform": {"add": "ladd", "sub": "lsub", "xor": "lxor"}}

NEVER_IN_A_CLASS_FILE = {"breakpoint", "shouldnotreachhere"}


class TranscodeError(Exception):
    def __init__(self, reason, detail=""):
        super().__init__(f"{reason}{': ' + detail if detail else ''}")
        self.reason = reason
        self.detail = detail


class ConstCollector:
    """Stand-in constant-pool allocator: records, never allocates.

    Long (and Double) entries occupy two class-file CP slots, so the running
    index advances by 2 for them — matching what the builder appends.
    """

    def __init__(self, base=1):
        self.base = base
        self.wanted = []
        self.index = {}
        self._next = base

    def _get(self, kind, value, width=1):
        key = (kind, value)
        if key not in self.index:
            self.index[key] = self._next
            self.wanted.append(key)
            self._next += width
        return self.index[key]

    def integer(self, v):
        return self._get("int", v, 1)

    def long(self, v):
        return self._get("long", v, 2)


class Result:
    __slots__ = ("code", "map", "constants", "extra_stack", "notes", "refs")

    def __init__(self, code, mapping, constants, extra_stack, notes, refs):
        self.code = code
        self.map = mapping
        self.constants = constants
        self.extra_stack = extra_stack
        self.notes = notes
        self.refs = refs        # (offset, name, cache index or None, cp index)


# --- emit items ------------------------------------------------------------
# Each decoded instruction lowers to one item. size() is called during the
# sweep with the item's own new offset, which is what makes switch padding
# exact in a single left-to-right pass.

class Fixed:
    __slots__ = ("data",)

    def __init__(self, data):
        self.data = data

    def size(self, _off):
        return len(self.data)

    def emit(self, _off, _map):
        return self.data


class Branch:
    __slots__ = ("name", "target", "wide")

    def __init__(self, name, target, wide=False):
        self.name = name
        self.target = target
        self.wide = wide or name in ("goto_w", "jsr_w")

    def size(self, _off):
        if not self.wide:
            return 3
        return 5 if self.name in ("goto", "goto_w", "jsr", "jsr_w") else 8

    def emit(self, off, mapping):
        d = mapping[self.target] - off
        if not self.wide:
            return bytes([OP[self.name]]) + d.to_bytes(2, "big", signed=True)
        if self.name in ("goto", "goto_w"):
            return bytes([OP["goto_w"]]) + d.to_bytes(4, "big", signed=True)
        if self.name in ("jsr", "jsr_w"):
            return bytes([OP["jsr_w"]]) + d.to_bytes(4, "big", signed=True)
        return (bytes([OP[INVERT[self.name]]]) + (8).to_bytes(2, "big")
                + bytes([OP["goto_w"]]) + (d - 3).to_bytes(4, "big", signed=True))


class Switch:
    __slots__ = ("kind", "default", "low", "high", "keys", "targets")

    def __init__(self, kind, default, low, high, keys, targets):
        self.kind = kind
        self.default = default
        self.low = low
        self.high = high
        self.keys = keys
        self.targets = targets

    def size(self, off):
        pad = (-(off + 1)) & 3
        if self.kind == "table":
            return 1 + pad + 12 + 4 * len(self.targets)
        return 1 + pad + 8 + 8 * len(self.targets)

    def emit(self, off, mapping):
        pad = (-(off + 1)) & 3
        name = "tableswitch" if self.kind == "table" else "lookupswitch"
        out = bytearray([OP[name]]) + b"\x00" * pad
        out += (mapping[self.default] - off).to_bytes(4, "big", signed=True)
        if self.kind == "table":
            out += self.low.to_bytes(4, "big", signed=True)
            out += self.high.to_bytes(4, "big", signed=True)
            for t in self.targets:
                out += (mapping[t] - off).to_bytes(4, "big", signed=True)
        else:
            out += len(self.targets).to_bytes(4, "big", signed=True)
            for k, t in zip(self.keys, self.targets):
                out += k.to_bytes(4, "big", signed=True)
                out += (mapping[t] - off).to_bytes(4, "big", signed=True)
        return bytes(out)


class Table:
    """opcode_table.json plus custom_opcodes.json, in the form transcoding wants."""

    def __init__(self, doc, custom):
        self.names, self.java, self.lengths = {}, {}, {}
        self.variable, self.terminal, self.wide_ops = set(), set(), {}
        self.stock_op = {}
        for k, v in doc["opcodes"].items():
            op = int(k)
            self.names[op] = v["name"]
            self.java[op] = v["java_code"]
            if v.get("variable"):
                self.variable.add(op)
            elif v.get("length"):
                self.lengths[op] = v["length"]
            if v.get("terminal"):
                self.terminal.add(op)
            if v.get("wide_length"):
                self.wide_ops[op] = v["wide_length"]
            if v["java_code"] in OP:
                self.stock_op[op] = OP[v["java_code"]]
        self.custom = {int(k): v for k, v in custom.items()}
        self.by_name = {}
        for op, n in self.names.items():
            self.by_name.setdefault(n, op)
        self.op_wide = self.by_name.get("wide")
        self.op_tableswitch = self.by_name.get("tableswitch")
        self.lookupish = {self.by_name.get(n) for n in
                          ("lookupswitch", "fast_linearswitch",
                           "fast_binaryswitch")} - {None}
        self.walker = optable.Table(self.names, self.lengths, self.wide_ops)

    @classmethod
    def load(cls, path=None, custom_path=None):
        with open(path or DEFAULT_TABLE, encoding="utf-8") as fh:
            doc = json.load(fh)
        try:
            with open(custom_path or DEFAULT_CUSTOM, encoding="utf-8") as fh:
                custom = json.load(fh)
        except FileNotFoundError:
            custom = {}
        return cls(doc, custom)


class Transcoder:
    def __init__(self, table=None):
        self.t = table or Table.load()
        self.refs = []

    # -- entry points --------------------------------------------------
    def method(self, blob, length, pool=None, consts=None):
        code, region = optable.const_method_region(blob)
        if length is None or not (0 < length <= region):
            raise TranscodeError("bad extent")
        return self.run(code, length, pool, consts)

    def run(self, code, length, pool=None, consts=None):
        consts = consts if consts is not None else ConstCollector()
        self.refs = []
        items, offsets, notes, stack = self._lower(code, length, pool, consts)
        mapping = self._solve(items, offsets, length, notes)
        out = bytearray()
        for it, old in zip(items, offsets):
            out += it.emit(mapping[old], mapping)
        wanted = getattr(consts, "wanted", [])
        return Result(bytes(out), mapping, list(wanted), stack, notes,
                      self.refs)

    # -- lowering ------------------------------------------------------
    def _lower(self, code, length, pool, consts):
        t = self.t
        items, offsets = [], []
        notes = {}
        extra_stack = 0
        pos = 0
        while pos < length:
            op = code[pos]
            name = t.names.get(op)
            if name is None:
                raise TranscodeError("undefined opcode", f"{op:#04x}")
            L = (t.walker.variable_length(code, pos) if op in t.variable
                 else t.lengths.get(op))
            if L is None or L <= 0 or pos + L > length:
                raise TranscodeError("undecodable", f"{name} at {pos}")
            it, add = self._one(code, pos, L, op, name, pool, consts, notes)
            extra_stack = max(extra_stack, add)
            items.append(it)
            offsets.append(pos)
            pos += L
        if pos != length:
            raise TranscodeError("tiling overrun")
        return items, offsets, notes, extra_stack

    def _one(self, code, pos, L, op, name, pool, consts, notes):
        t = self.t

        if name.startswith("custom_"):
            return self._custom(code, pos, op, consts, notes)

        if name in NEVER_IN_A_CLASS_FILE:
            raise TranscodeError("vm-internal opcode", name)

        java = t.java[op]
        if java is None:
            raise TranscodeError("no java_code", name)

        if name == "wide":
            sub = code[pos + 1]
            if sub not in t.stock_op:
                raise TranscodeError("wide over unknown opcode", f"{sub:#04x}")
            _bump(notes, f"wide {t.names.get(sub)}")
            return Fixed(bytes([OP["wide"], t.stock_op[sub]])
                         + bytes(code[pos + 2:pos + L])), 0

        if op in t.variable:
            _bump(notes, name)
            return self._switch(code, pos, name), 0

        if name in ("goto", "jsr", "goto_w", "jsr_w") or name in INVERT:
            w = 4 if name.endswith("_w") else 2
            d = int.from_bytes(code[pos + 1:pos + 1 + w], "big", signed=True)
            _bump(notes, "jsr/ret" if "jsr" in name else "branch")
            return Branch(name, pos + d), 0

        if name in SPLIT:
            return Fixed(self._split(code, pos, name, pool, notes)), 0

        if name in CACHE_U2:
            idx = self._cp_u2(pos, code, pos + 1, pool, name, notes)
            body = bytes([OP[java]]) + idx.to_bytes(2, "big")
            if java == "invokeinterface":
                body += bytes([code[pos + 3], 0])
            return Fixed(body), 0

        if name == "invokedynamic":
            _bump(notes, "invokedynamic")
            if _rewritten(pool):
                raw = int.from_bytes(code[pos + 1:pos + 5], "little")
                idx = self._cp_from_cache_index(pos, (~raw) & 0xFFFFFFFF, pool,
                                                name, notes)
            else:
                idx = self._passthrough(pos, code, pos + 1, pool, name, notes)
            return Fixed(bytes([OP["invokedynamic"]])
                         + idx.to_bytes(2, "big") + b"\x00\x00"), 0

        if name in ("fast_aldc", "fast_aldc_w"):
            w = 1 if name == "fast_aldc" else 2
            ref = int.from_bytes(code[pos + 1:pos + 1 + w], "little")
            idx = self._cp_from_refmap(pos, ref, pool, name, notes)
            if w == 1 and idx <= 0xFF:
                return Fixed(bytes([OP["ldc"], idx])), 0
            _bump(notes, "fast_aldc widened to ldc_w")
            return Fixed(bytes([OP["ldc_w"]]) + idx.to_bytes(2, "big")), 0

        stock_len = bn.LENGTH.get(java)
        if not stock_len:
            raise TranscodeError("no stock length", name)
        if stock_len > L:
            raise TranscodeError("stock form longer than encoded", name)
        if name != java:
            _bump(notes, f"unrewrote {name}")
        return Fixed(bytes([OP[java]]) + bytes(code[pos + 1:pos + stock_len])), 0

    def _split(self, code, pos, name, pool, notes):
        first, second = SPLIT[name]
        _bump(notes, f"expanded {name}")
        if second == "getfield":
            idx = self._cp_u2(pos, code, pos + 2, pool, name, notes)
            return (bytes([OP["aload_0"], OP["getfield"]])
                    + idx.to_bytes(2, "big"))
        if name == "fast_iload2":
            return bytes([OP["iload"], code[pos + 1], OP["iload"],
                          code[pos + 3]])
        return bytes([OP["iload"], code[pos + 1], OP["caload"]])

    def _switch(self, code, pos, name):
        base = (pos + 4) & ~3
        default = pos + int.from_bytes(code[base:base + 4], "big", signed=True)
        if name == "tableswitch":
            lo = int.from_bytes(code[base + 4:base + 8], "big", signed=True)
            hi = int.from_bytes(code[base + 8:base + 12], "big", signed=True)
            p = base + 12
            tg = []
            for _ in range(hi - lo + 1):
                tg.append(pos + int.from_bytes(code[p:p + 4], "big", signed=True))
                p += 4
            return Switch("table", default, lo, hi, None, tg)
        n = int.from_bytes(code[base + 4:base + 8], "big", signed=True)
        p = base + 8
        keys, tg = [], []
        for _ in range(n):
            keys.append(int.from_bytes(code[p:p + 4], "big", signed=True))
            tg.append(pos + int.from_bytes(code[p + 4:p + 8], "big", signed=True))
            p += 8
        return Switch("lookup", default, None, None, keys, tg)

    def _custom(self, code, pos, op, consts, notes):
        info = self.t.custom.get(op)
        if info is None:
            raise TranscodeError("unknown custom opcode", f"{op:#04x}")
        kind = info.get("kind")
        if kind == "nop":
            _bump(notes, "nop clone")
            return Fixed(bytes([OP["nop"]])), 0
        ops = ARITH.get(kind)
        if ops is None:
            raise TranscodeError("custom opcode with no semantics", f"{op:#04x}")
        sel = info["selectors"].get(f"{code[pos + 1]:#04x}")
        if sel is None:
            _bump(notes, "arithmetic selector not in the table (identity)")
            return Fixed(bytes([OP["nop"]])), 0
        wide = kind == "long_transform"
        bits = 64 if wide else 32
        out = bytearray()
        for st in sel["steps"]:
            v = int(st["const"], 16)
            if v >= 1 << (bits - 1):
                v -= 1 << bits
            i = consts.long(v) if wide else consts.integer(v)
            out += bytes([OP["ldc2_w"] if wide else OP["ldc_w"]])
            out += i.to_bytes(2, "big")
            out += bytes([OP[ops[st["op"]]]])
        _bump(notes, f"expanded {kind}")
        return Fixed(bytes(out)), 2 if wide else 1

    # -- constant pool -------------------------------------------------
    def _cp_u2(self, pos, code, at, pool, name, notes):
        """The class-file CP index behind a u2 operand at `at`.

        A class the VM loaded but never linked has no ConstantPoolCache and its
        bytecode was never rewritten, so the operand is already a big-endian
        class-file index and must be left alone. Only forms the Rewriter itself
        creates prove the opposite.
        """
        if _rewritten(pool):
            return self._cp_from_cache_index(
                pos, int.from_bytes(code[at:at + 2], "little"), pool, name,
                notes)
        if name not in bn.CP_CACHE_OPERAND:
            raise TranscodeError("rewriter-only opcode in an unrewritten class",
                                 name)
        return self._passthrough(pos, code, at, pool, name, notes)

    def _passthrough(self, pos, code, at, pool, name, notes):
        idx = int.from_bytes(code[at:at + 2], "big")
        if pool is None:
            _bump(notes, "no pool; index passed through")
            return idx
        _bump(notes, "class never linked; index used as-is")
        if not (0 < idx < len(pool.tags)):
            raise TranscodeError("unrewritten cp index out of range", name)
        self.refs.append((pos, name, None, idx))
        return idx

    def _cp_from_cache_index(self, pos, ci, pool, name, notes):
        if pool is None:
            _bump(notes, "no pool; cache index passed through")
            return ci & 0xFFFF
        if ci >= len(pool.cp_index):
            raise TranscodeError("cache index out of range",
                                 f"{name} {ci}/{len(pool.cp_index)}")
        idx = pool.cp_index[ci]
        if not (0 < idx < len(pool.tags)):
            raise TranscodeError("recovered cp index out of range", name)
        self.refs.append((pos, name, ci, idx))
        return idx

    def _cp_from_refmap(self, pos, ref, pool, name, notes):
        if pool is None:
            _bump(notes, "no pool; reference index passed through")
            return ref
        if not pool.rewritten:
            raise TranscodeError("fast_aldc in an unrewritten class")
        if ref >= len(pool.refmap):
            raise TranscodeError("reference index out of range",
                                 f"{ref}/{len(pool.refmap)}")
        idx = pool.refmap[ref]
        if not (0 < idx < len(pool.tags)):
            raise TranscodeError("recovered cp index out of range", "fast_aldc")
        self.refs.append((pos, name, None, idx))
        return idx

    # -- the fixpoint --------------------------------------------------
    def _solve(self, items, offsets, length, notes):
        n = len(items)
        for _ in range(n + 2):
            mapping = {}
            at = 0
            for i in range(n):
                mapping[offsets[i]] = at
                at += items[i].size(at)
            mapping[length] = at
            grew = False
            for i, it in enumerate(items):
                if not isinstance(it, Branch) or it.wide:
                    continue
                tgt = mapping.get(it.target)
                if tgt is None:
                    raise TranscodeError("branch target not a boundary",
                                         str(it.target))
                d = tgt - mapping[offsets[i]]
                if not -0x8000 <= d <= 0x7FFF:
                    it.wide = True
                    grew = True
                    _bump(notes, "branch widened to the _w form"
                          if it.name in ("goto", "jsr")
                          else "conditional inverted over a goto_w")
            for it in items:
                if not isinstance(it, Switch):
                    continue
                for tg in [it.default] + list(it.targets):
                    if tg not in mapping:
                        raise TranscodeError("switch target not a boundary",
                                             str(tg))
            if not grew:
                return mapping
        raise TranscodeError("fixpoint did not converge")


def _bump(d, k):
    d[k] = d.get(k, 0) + 1


def _rewritten(pool):
    return pool is not None and pool.rewritten


# --- stock-side decoding, for checking the output --------------------------

STOCK_LENGTH = {OP[n]: L for n, L in bn.LENGTH.items() if L}
STOCK_WIDE = {OP[n]: 6 if n == "iinc" else 4 for n in
              ("iload", "lload", "fload", "dload", "aload", "istore", "lstore",
               "fstore", "dstore", "astore", "ret", "iinc")}
STOCK_BRANCH2 = {OP[n] for n in optable.BRANCH2}
STOCK_BRANCH4 = {OP[n] for n in optable.BRANCH4}
STOCK_TERMINAL = {OP[n] for n in optable.TERMINAL if OP.get(n, 0xFF) < 0xCB}
STOCK_TABLESWITCH = OP["tableswitch"]
STOCK_LOOKUPSWITCH = OP["lookupswitch"]
STOCK_WIDE_OP = OP["wide"]


def stock_scan(code):
    """(boundaries, targets, last opcode), or raise TranscodeError."""
    n = len(code)
    bounds = {0}
    targets = []
    pos = last = 0
    while pos < n:
        op = code[pos]
        if op == STOCK_WIDE_OP:
            if pos + 1 >= n or code[pos + 1] not in STOCK_WIDE:
                raise TranscodeError("stock: bad wide")
            L = STOCK_WIDE[code[pos + 1]]
        elif op in (STOCK_TABLESWITCH, STOCK_LOOKUPSWITCH):
            base = (pos + 4) & ~3
            if base + 8 > n:
                raise TranscodeError("stock: truncated switch")
            targets.append(pos + int.from_bytes(code[base:base + 4], "big",
                                                signed=True))
            if op == STOCK_TABLESWITCH:
                lo = int.from_bytes(code[base + 4:base + 8], "big", signed=True)
                hi = int.from_bytes(code[base + 8:base + 12], "big", signed=True)
                if hi < lo or hi - lo > 1 << 20:
                    raise TranscodeError("stock: bad tableswitch bounds")
                cnt = hi - lo + 1
                p = base + 12
                L = base + 12 + 4 * cnt - pos
                step = 4
            else:
                cnt = int.from_bytes(code[base + 4:base + 8], "big", signed=True)
                if cnt < 0 or cnt > 1 << 20:
                    raise TranscodeError("stock: bad lookupswitch npairs")
                p = base + 8
                L = base + 8 + 8 * cnt - pos
                step = 8
            if pos + L > n:
                raise TranscodeError("stock: switch overruns")
            for _ in range(cnt):
                q = p + step - 4
                targets.append(pos + int.from_bytes(code[q:q + 4], "big",
                                                    signed=True))
                p += step
        else:
            L = STOCK_LENGTH.get(op)
            if L is None:
                raise TranscodeError("stock: undefined opcode", f"{op:#04x}")
            if op in STOCK_BRANCH2:
                if pos + 3 > n:
                    raise TranscodeError("stock: truncated branch")
                targets.append(pos + int.from_bytes(code[pos + 1:pos + 3],
                                                    "big", signed=True))
            elif op in STOCK_BRANCH4:
                if pos + 5 > n:
                    raise TranscodeError("stock: truncated branch")
                targets.append(pos + int.from_bytes(code[pos + 1:pos + 5],
                                                    "big", signed=True))
        if L <= 0 or pos + L > n:
            raise TranscodeError("stock: overrun", f"{op:#04x} at {pos}")
        last = op
        pos += L
        bounds.add(pos)
    return bounds, targets, last
