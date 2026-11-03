"""Where does a method's bytecode end?

This build's ConstMethod has no _code_size field -- no u1/u2/u4 in the 0x40-byte
header behaves like one, in any byte order (see OPCODE_FINDINGS.md). The only
thing bounding the bytecode is the ConstMethod's own size: the inline region

    region = 8 * _constMethod_size - 0x40

holds the bytecode followed by whatever side tables the method has (line
numbers, exception table, local variable table, ...), so the end of the code is
somewhere inside it and has to be proved rather than read.

The proof is a parse. An offset `e` is a valid end when

    1. the instructions tile [0, e) exactly, with nothing left over,
    2. the instruction ending at `e` is terminal -- a return, athrow, goto, ret
       or a switch -- because control cannot fall out of the code array,
    3. every branch and switch target lands on an instruction boundary and
       strictly inside [0, e).

Condition 3 is what makes this work. Padding and table bytes past the real end
frequently decode as valid instructions, so tiling alone is weak; but for a
too-long parse to survive, the branch-like bytes it swallows would have to point
at real instruction boundaries, and they do not. On the 236,817 methods in this
VM exactly one `e` satisfies all three for 95.3% of them.

Where more than one `e` survives, the tie is broken by reachability: walk the
control-flow graph from offset 0 and take the smallest valid `e` that covers
every instruction reached. That prefers a genuine early return over a parse that
has run on into the padding, and it never chooses an `e` that would cut off code
the method actually executes.

    from code_extent import CodeExtent
    ext = CodeExtent()
    length, why = ext.of(const_method_bytes)

Read-only; no dependency on the live process.
"""

import json
import os

import optable
from optable import CM_CODE, CM_SIZE

HERE = os.path.dirname(os.path.abspath(__file__))
DEFAULT_TABLE = os.path.join(HERE, "opcode_table.json")


class CodeExtent:
    def __init__(self, table=None, path=None):
        if table is not None:
            self.t = table
        else:
            self.t = load_table(path)

    # -- decoding -----------------------------------------------------
    def _step(self, code, pos):
        op = code[pos]
        if op in self.t.variable:
            return self.t.variable_length(code, pos)
        return self.t.lengths.get(op)

    def parse(self, code, region):
        """Boundaries reachable by straight tiling from 0, and why it stopped."""
        bounds = [0]
        pos = 0
        while pos < region:
            L = self._step(code, pos)
            if L is None:
                return bounds, "undecodable", pos
            if L <= 0 or pos + L > region:
                return bounds, "overrun", pos
            pos += L
            bounds.append(pos)
        return bounds, "region", pos

    def valid_ends(self, code, region, cap=64):
        """Every `e` meeting all three conditions, in increasing order.

        One linear pass. When the tiling reaches a candidate end `e` it has
        already produced every boundary below `e`, so a target is checkable the
        moment the tiling passes it: `unmatched` holds targets that no boundary
        has accounted for yet, and a forward target simply clears itself once
        the walk gets there. `e` is valid when nothing is unmatched and no
        target reaches `e` or beyond.
        """
        out = []
        terminal = self.t.terminal
        targets = self.t.targets
        bounds = {0}
        unmatched = set()
        hi_target = -1
        pos = 0
        while pos < region:
            L = self._step(code, pos)
            if L is None or L <= 0 or pos + L > region:
                break
            tg = targets(code, pos, L)
            if tg:
                for x in tg:
                    if x < 0:
                        unmatched.add(-1)
                    elif x not in bounds:
                        unmatched.add(x)
                    if x > hi_target:
                        hi_target = x
            nxt = pos + L
            bounds.add(nxt)
            unmatched.discard(nxt)
            if code[pos] in terminal and not unmatched and hi_target < nxt:
                out.append(nxt)
                if len(out) >= cap:
                    break
            pos = nxt
        return out

    def reach_bound(self, code, region, limit, roots=()):
        """Highest offset reached by following control flow from 0.

        A handler body is entered only by a thrown exception, so walking from 0
        alone never reaches it and the bound comes out short. Passing the
        StackMapTable frame offsets as extra roots closes that gap: javac emits
        a frame at every handler entry, so the frames name exactly the entry
        points ordinary control flow cannot see.
        """
        seen = set()
        stack = [0, *roots]
        hi = 0
        while stack:
            p = stack.pop()
            if p in seen or p < 0 or p >= limit:
                continue
            seen.add(p)
            L = self._step(code, p)
            if L is None or L <= 0 or p + L > limit:
                continue
            hi = max(hi, p + L)
            tg = self.t.targets(code, p, L)
            if tg:
                stack.extend(tg)
            if code[p] not in self.t.terminal:
                stack.append(p + L)
        return hi

    # -- the answer ---------------------------------------------------
    def of(self, blob, frames=()):
        """(code_length, reason) for one ConstMethod's raw bytes.

        `frames` are StackMapTable offsets for this method, when available.
        They are independent evidence -- javac wrote them and the VM keeps them
        verbatim -- so they both rule out ends that would leave a frame outside
        the code and reveal the handler entries reachability would otherwise
        miss.
        """
        code, region = optable.const_method_region(blob)
        if region <= 0:
            return None, "empty region"
        ends = self.valid_ends(code, region)
        if not ends:
            return None, "no valid parse"
        if len(ends) == 1:
            return ends[0], "unique parse"
        note = ""
        if frames:
            # Every frame must sit strictly inside the code array.
            need = max(frames) + 1
            kept = [e for e in ends if e >= need]
            if kept:
                ends, note = kept, ", stack map"
        lo = self.reach_bound(code, region, ends[-1], roots=frames)
        for e in ends:
            if e >= lo:
                return e, f"{len(ends)} parses{note}; smallest covering reachable code"
        return ends[-1], f"{len(ends)} parses{note}; none covers reachable code"

    def instructions(self, blob):
        """[(offset, opcode, length)] for the chosen extent, or None."""
        code, region = optable.const_method_region(blob)
        n, _why = self.of(blob)
        if n is None:
            return None
        out = []
        pos = 0
        while pos < n:
            L = self._step(code, pos)
            out.append((pos, code[pos], L))
            pos += L
        return out


def load_table(path=None):
    """Build an optable.Table from opcode_table.json, or from the raw map."""
    path = path or DEFAULT_TABLE
    if not os.path.exists(path):
        return optable.Table.load()
    with open(path, encoding="utf-8") as fh:
        d = json.load(fh)
    ops = d["opcodes"]
    names = {int(k): v["name"] for k, v in ops.items()}
    lengths = {int(k): v["length"] for k, v in ops.items()
               if v.get("length") and not v.get("variable")}
    wide = {int(k): v["wide_length"] for k, v in ops.items()
            if v.get("wide_length")}
    return optable.Table(names, lengths, wide)


def code_length(blob, _cache={}):
    """Convenience wrapper: bytecode length of one ConstMethod, or None."""
    if "e" not in _cache:
        _cache["e"] = CodeExtent()
    return _cache["e"].of(blob)[0]
