"""The STALZONE instruction table, and a walker that decodes real method bodies.

Everything the interpreter could be made to admit is folded together here:

  * the opcode permutation from differential template matching (opcode_map.json),
    with three hand-verified corrections -- the assignment had ldc/ldc_w/ldc2_w
    shifted by one, which was caught by disassembling the templates and reading
    the literal `wide` argument and the constant-pool tag tests;
  * the encoded length of the 225 opcodes whose template ends in dispatch_next;
  * the invoke lengths, read out of the interpreter's return-entry codelets;
  * monitorenter's length, which the template fixes at 1 because it advances bcp
    with a hardcoded increment rather than by length_for();
  * the four variable-length switch forms and `wide`, whose operand layout was
    read directly out of their templates;
  * the remaining lengths, solved against real method bodies (solve_extent.py).

The walker exists to answer one question: where does a method's bytecode end?
There is no _code_size field in this build's ConstMethod header (see
OPCODE_FINDINGS.md), so the end has to be proved, and the proof is that the
instructions tile the region exactly, the last one is terminal, and every branch
target lands on an instruction boundary.
"""

import json
import os

import bytecode_names as bn

HERE = os.path.dirname(os.path.abspath(__file__))

CM_CODE = 0x40          # ConstMethod -> bytecode
CM_SIZE = 0x38          # u4, size of the whole ConstMethod in words

# The template matcher's assignment put five opcodes on the wrong stock name --
# unsurprising, since each was confused with a near-identical sibling. Every one
# was settled by disassembling the template and reading a literal out of it:
#   0xCF  u1 index at bcp+1, `mov edx, 0` passed to InterpreterRuntime::ldc  -> ldc
#   0x9C  u2 index at bcp+1, `mov edx, 1` passed to the same                 -> ldc_w
#   0xA7  u2 index, tests only the Double tag, pushes 8 bytes                -> ldc2_w
#   0xEA  loads local 0, decompresses its klass, tests _access_flags against
#         JVM_ACC_HAS_FINALIZER and calls register_finalizer   -> return_register_finalizer
#   0x3A  goes straight into remove_activation                 -> return
# The last two were also the wrong way round on frequency: 0x3A ends ~85k
# methods and 0xEA two, and register_finalizer only ever appears in the
# constructors of finalizable classes.
CORRECTIONS = {0xCF: ("ldc", 2), 0x9C: ("ldc_w", 3), 0xA7: ("ldc2_w", 3),
               0x3A: ("return", None), 0xEA: ("return_register_finalizer", None)}

# Read out of the "invoke return entry points" codelets: the three
# _invoke*_return_entry arrays dispatch with step = length_for(the invoke).
# HotSpot shares one array between invokestatic/special/virtual/handle (and the
# rewritten fast_invokevfinal), so those five necessarily have equal length.
INVOKE_LENGTHS = {
    "invokevirtual": 3, "invokespecial": 3, "invokestatic": 3,
    "invokehandle": 3, "fast_invokevfinal": 3,
    "invokeinterface": 5, "invokedynamic": 5,
}

# monitorenter's template does `inc r13` then dispatch_next(vtos, 0): the
# advance is a literal 1 in the generator, not length_for(), so any other
# length would desynchronise the interpreter.
TEMPLATE_FIXED_LENGTHS = {"monitorenter": 1}

VARIABLE = {"tableswitch", "lookupswitch", "fast_linearswitch",
            "fast_binaryswitch", "wide"}

# An instruction after which control does not fall through to the next byte.
TERMINAL = {"ireturn", "lreturn", "freturn", "dreturn", "areturn", "return",
            "return_register_finalizer", "athrow", "goto", "goto_w", "ret",
            "tableswitch", "lookupswitch", "fast_linearswitch",
            "fast_binaryswitch"}

# Conditional and unconditional branches, and the operand that carries the
# offset. Every one of these reads it at bcp+1, big-endian, exactly as stock.
BRANCH2 = {"ifeq", "ifne", "iflt", "ifge", "ifgt", "ifle",
           "if_icmpeq", "if_icmpne", "if_icmplt", "if_icmpge", "if_icmpgt",
           "if_icmple", "if_acmpeq", "if_acmpne", "ifnull", "ifnonnull",
           "goto", "jsr"}
BRANCH4 = {"goto_w", "jsr_w"}

# Constant-pool *cache* index operands: native byte order, and they index the
# cache rather than the class-file constant pool, so a class writer has to map
# them back. Everything else with a "k" operand is a plain big-endian CP index.
CP_CACHE = bn.CP_CACHE_OPERAND | {
    "fast_agetfield", "fast_bgetfield", "fast_cgetfield", "fast_dgetfield",
    "fast_fgetfield", "fast_igetfield", "fast_lgetfield", "fast_sgetfield",
    "fast_aputfield", "fast_bputfield", "fast_zputfield", "fast_cputfield",
    "fast_dputfield", "fast_fputfield", "fast_iputfield", "fast_lputfield",
    "fast_sputfield", "fast_iaccess_0", "fast_aaccess_0", "fast_faccess_0",
    "fast_invokevfinal", "invokehandle",
    "nofast_getfield", "nofast_putfield",
}

WIDE_LENGTHS = {"iload": 4, "lload": 4, "fload": 4, "dload": 4, "aload": 4,
                "istore": 4, "lstore": 4, "fstore": 4, "dstore": 4,
                "astore": 4, "ret": 4, "iinc": 6}


class Table:
    """opcode -> name/java_code/length, plus the decoding helpers."""

    def __init__(self, names, lengths, wide_ops=None):
        self.names = dict(names)
        self.lengths = dict(lengths)
        self.wide_ops = dict(wide_ops or {})
        self.java = {op: bn.JAVA_CODE.get(n, n) for op, n in self.names.items()}
        self.variable = {op for op, n in self.names.items() if n in VARIABLE}
        self.terminal = {op for op, n in self.names.items() if n in TERMINAL}
        self.branch2 = {op for op, n in self.names.items() if n in BRANCH2}
        self.branch4 = {op for op, n in self.names.items() if n in BRANCH4}
        self.by_name = {}
        for op, n in self.names.items():
            self.by_name.setdefault(n, op)
        self.op_tableswitch = self.by_name.get("tableswitch")
        self.op_wide = self.by_name.get("wide")
        self.lookupish = {self.by_name.get(n) for n in
                          ("lookupswitch", "fast_linearswitch",
                           "fast_binaryswitch")} - {None}

    # -- construction -------------------------------------------------
    @classmethod
    def load(cls, path=None, solved=None):
        path = path or os.path.join(HERE, "opcode_map.json")
        with open(path, encoding="utf-8") as fh:
            d = json.load(fh)
        names, lengths = {}, {}
        for op, m in d["mapping"].items():
            op = int(op)
            names[op] = m["name"]
            if m.get("length"):
                lengths[op] = m["length"]
        for op in d.get("unmatched", []):
            names[int(op)] = f"custom_{int(op):02X}"
        for op, info in d.get("custom", {}).items():
            if info.get("length"):
                lengths[int(op)] = info["length"]
        for op, (nm, ln) in CORRECTIONS.items():
            names[op] = nm
            if ln is None:
                lengths.pop(op, None)
            else:
                lengths[op] = ln
        by_name = {}
        for op, n in names.items():
            by_name.setdefault(n, op)
        for nm, ln in INVOKE_LENGTHS.items():
            if nm in by_name:
                lengths[by_name[nm]] = ln
        for nm, ln in TEMPLATE_FIXED_LENGTHS.items():
            if nm in by_name:
                lengths[by_name[nm]] = ln
        for nm in VARIABLE:
            if nm in by_name:
                lengths.pop(by_name[nm], None)
        wide = {by_name[n]: L for n, L in WIDE_LENGTHS.items() if n in by_name}
        if solved:
            for op, L in solved.items():
                lengths[int(op)] = L
        return cls(names, lengths, wide)

    def unknown(self):
        return sorted(op for op in self.names
                      if op not in self.lengths and op not in self.variable)

    # -- decoding -----------------------------------------------------
    def insn_length(self, code, pos):
        """Encoded length at `pos`, or None if it cannot be determined.

        Raises nothing; a caller that gets None must treat the walk as stuck.
        """
        op = code[pos]
        if op in self.variable:
            return self.variable_length(code, pos)
        return self.lengths.get(op)

    def variable_length(self, code, pos):
        op = code[pos]
        n = len(code)
        if op == self.op_wide:
            if pos + 1 >= n:
                return None
            return self.wide_ops.get(code[pos + 1])
        # Both switch families pad to the next 4-byte boundary after the
        # opcode, exactly as the templates do: lea rbx,[r13+4]; and rbx,-4.
        base = (pos + 4) & ~3
        if op == self.op_tableswitch:
            if base + 12 > n:
                return None
            lo = int.from_bytes(code[base + 4:base + 8], "big", signed=True)
            hi = int.from_bytes(code[base + 8:base + 12], "big", signed=True)
            if hi < lo or hi - lo > 1 << 20:
                return None
            return base + 12 + 4 * (hi - lo + 1) - pos
        if op in self.lookupish:
            if base + 8 > n:
                return None
            npairs = int.from_bytes(code[base + 4:base + 8], "big", signed=True)
            if npairs < 0 or npairs > 1 << 20:
                return None
            return base + 8 + 8 * npairs - pos
        return None

    def targets(self, code, pos, length):
        """Branch/switch targets of the instruction at `pos`, as offsets."""
        op = code[pos]
        n = len(code)
        if op in self.branch2:
            if pos + 3 > n:
                return None
            return [pos + int.from_bytes(code[pos + 1:pos + 3], "big",
                                         signed=True)]
        if op in self.branch4:
            if pos + 5 > n:
                return None
            return [pos + int.from_bytes(code[pos + 1:pos + 5], "big",
                                         signed=True)]
        if op == self.op_tableswitch or op in self.lookupish:
            base = (pos + 4) & ~3
            out = []
            if base + 8 > n:
                return None
            out.append(pos + int.from_bytes(code[base:base + 4], "big",
                                            signed=True))
            if op == self.op_tableswitch:
                lo = int.from_bytes(code[base + 4:base + 8], "big", signed=True)
                hi = int.from_bytes(code[base + 8:base + 12], "big", signed=True)
                p = base + 12
                for _ in range(hi - lo + 1):
                    if p + 4 > n:
                        return None
                    out.append(pos + int.from_bytes(code[p:p + 4], "big",
                                                    signed=True))
                    p += 4
            else:
                npairs = int.from_bytes(code[base + 4:base + 8], "big",
                                        signed=True)
                p = base + 8
                for _ in range(npairs):
                    if p + 8 > n:
                        return None
                    out.append(pos + int.from_bytes(code[p + 4:p + 8], "big",
                                                    signed=True))
                    p += 8
            return out
        return None


def const_method_region(blob):
    """(code_bytes, region_size): the inline area after the ConstMethod header."""
    words = int.from_bytes(blob[CM_SIZE:CM_SIZE + 4], "little")
    end = min(8 * words, len(blob))
    return blob[CM_CODE:end], max(0, end - CM_CODE)
