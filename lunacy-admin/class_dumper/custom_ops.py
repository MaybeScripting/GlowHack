"""Decode the non-stock opcodes' templates into selector tables.

Six of the eleven added opcodes are constant obfuscators. Each is two bytes --
opcode plus a selector -- and each template is a flat `cmp ebx, K / jne` chain
over the selector, where the taken arm applies a fixed sequence of add/sub/xor
against hard-coded constants to the value on top of the stack, then falls into
the common dispatch. A selector that matches nothing leaves the value alone.

The chains come in inverse pairs: for every selector that computes
`x ^ a + b - c`, another computes `x + c - b ^ a`. That is the giveaway for what
this is -- constants in the class file are stored pre-transformed and undone at
run time, so recovering the table is what lets the original constant be written
back into a .class file.

Each arm maps onto a plain JVM instruction sequence (ldc/ixor/iadd/isub, or the
long forms), so the output includes that sequence directly.

    python custom_ops.py --pid 4112 --base 0x55D305A0

Writes custom_opcodes.json. Read-only.
"""

import argparse
import collections
import json
import sys

from capstone.x86 import (X86_OP_IMM, X86_OP_MEM, X86_OP_REG, X86_REG_EAX,
                          X86_REG_EBX, X86_REG_EDX, X86_REG_R13, X86_REG_RAX,
                          X86_REG_RDX)

import fingerprint as fp
from dump_template import entry_points, window_for
from procmem import ProcMem

CUSTOM = [0x17, 0x2C, 0x37, 0x51, 0x63, 0x72, 0x78, 0x9D, 0x9F, 0xBC, 0xBE]

ARITH = {"xor": "xor", "add": "add", "sub": "sub"}
JVM = {("xor", 4): "ixor", ("add", 4): "iadd", ("sub", 4): "isub",
       ("xor", 8): "lxor", ("add", 8): "ladd", ("sub", 8): "lsub"}
PUSH = {4: "ldc", 8: "ldc2_w"}


def s32(v):
    return v - (1 << 32) if v >= (1 << 31) else v


def s64(v):
    return v - (1 << 64) if v >= (1 << 63) else v


def analyse(insns):
    """(selector_table, length, reads) for one template."""
    # locate the trailing dispatch: movzx ebx,[r13+N] / add r13,N / jmp
    length = None
    reads = []
    end = len(insns)
    for i, ins in enumerate(insns):
        if ins.mnemonic == "add" and len(ins.operands) == 2:
            a, b = ins.operands
            if (a.type == X86_OP_REG and ins.reg_name(a.reg) == "r13"
                    and b.type == X86_OP_IMM):
                length = b.imm
                end = min(end, i + 1)
        elif (ins.mnemonic == "inc" and len(ins.operands) == 1
              and ins.operands[0].type == X86_OP_REG
              and ins.reg_name(ins.operands[0].reg) == "r13"):
            length = 1
            end = min(end, i + 1)
        for o in ins.operands:
            if o.type == X86_OP_MEM and o.mem.base == X86_REG_R13:
                reads.append((o.mem.disp, o.size))

    # walk the cmp/jne chain
    arms = []
    cur = None
    for ins in insns[:end]:
        ops = ins.operands
        if (ins.mnemonic == "cmp" and len(ops) == 2
                and ops[0].type == X86_OP_REG
                and ops[0].reg in (X86_REG_EBX,)
                and ops[1].type == X86_OP_IMM):
            cur = {"selector": ops[1].imm & 0xFF, "steps": []}
            arms.append(cur)
            continue
        if cur is None:
            continue
        if (ins.mnemonic in ("mov", "movabs") and len(ops) == 2
                and ops[0].type == X86_OP_REG and ops[1].type == X86_OP_IMM
                and ops[0].reg in (X86_REG_EDX, X86_REG_RDX)):
            cur["_pend"] = (ops[1].imm, 8 if ops[0].reg == X86_REG_RDX else 4)
            continue
        if (ins.mnemonic in ARITH and len(ops) == 2
                and ops[0].type == X86_OP_REG
                and ops[0].reg in (X86_REG_EAX, X86_REG_RAX)
                and ops[1].type == X86_OP_REG
                and ops[1].reg in (X86_REG_EDX, X86_REG_RDX)):
            pend = cur.pop("_pend", None)
            if pend is None:
                continue
            val, w = pend
            val &= (1 << (8 * w)) - 1
            cur["steps"].append({"op": ARITH[ins.mnemonic], "width": w,
                                 "const": val})
    for a in arms:
        a.pop("_pend", None)
    arms = [a for a in arms if a["steps"]]
    return arms, length, sorted(set(reads))


def apply_chain(x, steps):
    for s in steps:
        m = (1 << (8 * s["width"])) - 1
        if s["op"] == "xor":
            x ^= s["const"]
        elif s["op"] == "add":
            x = (x + s["const"]) & m
        else:
            x = (x - s["const"]) & m
    return x


def invert_pairs(tagged, width):
    """(opcode, selector) chains that undo each other, checked on random values.

    Pairing is global rather than per-opcode: the long transforms split their
    encode and decode arms across 0x63/0x9d/0xbc, so a pair often straddles two
    opcodes.
    """
    import random
    rng = random.Random(1)
    m = (1 << (8 * width)) - 1
    probes = [rng.getrandbits(8 * width) for _ in range(64)] + [0, 1, m]
    pairs = []
    for i, (oa, a) in enumerate(tagged):
        for ob, b in tagged[i + 1:]:
            if all(apply_chain(apply_chain(x, a["steps"]), b["steps"]) == x
                   for x in probes):
                pairs.append(((oa, a["selector"]), (ob, b["selector"])))
    return pairs


def jvm_sequence(steps):
    out = []
    for s in steps:
        w = s["width"]
        v = s64(s["const"]) if w == 8 else s32(s["const"])
        out.append(f"{PUSH[w]} {v}")
        out.append(JVM[(s['op'], w)])
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--pid", type=int, default=4112)
    ap.add_argument("--base", type=lambda s: int(s, 0), default=0x55D305A0)
    ap.add_argument("--out", default="custom_opcodes.json")
    args = ap.parse_args()

    md = fp.make_md()
    doc = {}
    by_width = collections.defaultdict(list)
    with ProcMem(args.pid) as p:
        eps, owner, _ = entry_points(p, args.base)
        for op in CUSTOM:
            per = eps.get(op)
            if not per:
                continue
            best = None
            for si, ep in per.items():
                w = window_for(owner, ep, op, 0x4000)
                if best is None or w > best[2]:
                    best = (si, ep, w)
            si, ep, w = best
            raw = p.read_partial(ep, w)
            insns = list(md.disasm(raw, ep)) if raw else []
            arms, length, reads = analyse(insns)
            width = max((s["width"] for a in arms for s in a["steps"]),
                        default=0)
            ent = {
                "opcode": op, "length": length, "states": sorted(per),
                "bcp_reads": [[d, s] for d, s in reads],
                "operand_bytes": max(0, (length or 1) - 1),
                "kind": None, "selectors": {},
            }
            if not arms:
                ent["kind"] = "nop"
                ent["summary"] = (
                    f"no-op of length {length}; the template performs only the "
                    f"top-of-stack state transition and advances bcp by "
                    f"{length}. Its "
                    f"{max(0, (length or 1) - 1)} payload byte(s) are never "
                    f"read.")
            else:
                ty = "int" if width == 4 else "long"
                ent["kind"] = f"{ty}_transform"
                for a in arms:
                    ent["selectors"][f"{a['selector']:#04x}"] = {
                        "steps": [{"op": s["op"],
                                   "const": (f"{s['const']:#018x}" if s["width"] == 8
                                             else f"{s['const']:#010x}")}
                                  for s in a["steps"]],
                        "jvm_sequence": jvm_sequence(a["steps"]),
                    }
                by_width[width].extend((op, a) for a in arms)
                ent["summary"] = (
                    f"pops one {ty}, applies the add/sub/xor chain selected by "
                    f"the byte at bcp+1, pushes the result; an unlisted "
                    f"selector is the identity. {len(arms)} selectors.")
            doc[str(op)] = ent
            print(f"{op:#04x} len={length} kind={ent['kind']:<15} "
                  f"selectors={len(ent['selectors'])} reads={reads}")

    for width, tagged in sorted(by_width.items()):
        pairs = invert_pairs(tagged, width)
        ty = "int" if width == 4 else "long"
        covered = set()
        for (oa, sa), (ob, sb) in pairs:
            covered |= {(oa, sa), (ob, sb)}
            for o, s, oo, ss in ((oa, sa, ob, sb), (ob, sb, oa, sa)):
                doc[str(o)]["selectors"][f"{s:#04x}"]["inverse"] = \
                    f"{oo:#04x} {ss:#04x}"
        print(f"[*] {ty}: {len(pairs)} inverse pairs covering "
              f"{len(covered)}/{len(tagged)} selectors"
              + (" (all)" if len(covered) == len(tagged) else ""))

    with open(args.out, "w", encoding="utf-8") as fh:
        json.dump(doc, fh, indent=1)
    print(f"[*] wrote {args.out}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
