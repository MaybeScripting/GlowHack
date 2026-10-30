# Python 3.12 / Capstone x64 | Recursive disassembly with PE exception bounds.
import collections
import hashlib
import json
import pathlib
import sys

from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_GRP_JUMP, CS_GRP_RET, CS_GRP_CALL
from capstone.x86 import X86_OP_IMM
import pefile


def walk(pe, base, entry, low, high, limit=100000):
    decoder = Cs(CS_ARCH_X86, CS_MODE_64)
    decoder.detail = True
    queue = collections.deque([entry])
    visited = set()
    instructions, edges, failures, unresolved = [], [], [], []
    while queue and len(visited) < limit:
        ea = queue.popleft()
        if ea in visited or not low <= ea < high:
            continue
        visited.add(ea)
        data = pe.get_data(ea - base, min(15, high - ea))
        instruction = next(decoder.disasm(data, ea, count=1), None)
        if instruction is None:
            failures.append(hex(ea))
            continue
        i = instruction
        instructions.append({"va": hex(ea), "text": i.mnemonic + " " + i.op_str, "bytes": i.bytes.hex()})
        next_ea = ea + i.size
        if i.group(CS_GRP_RET) or i.mnemonic in ("hlt", "ud2", "int3"):
            continue
        if i.group(CS_GRP_JUMP) or i.group(CS_GRP_CALL):
            target = i.operands[0].imm if i.operands and i.operands[0].type == X86_OP_IMM else None
            edge = {"site": hex(ea), "kind": i.mnemonic, "target": hex(target) if target is not None else None}
            edges.append(edge)
            if target is None:
                unresolved.append({**edge, "operand": i.op_str})
            if i.group(CS_GRP_JUMP) and target is not None and low <= target < high:
                queue.append(target)
            if i.mnemonic in ("jmp", "ljmp"):
                continue
        queue.append(next_ea)
    instructions.sort(key=lambda x: int(x["va"], 16))
    return {"instructions": instructions, "transfers": edges, "decode_failures": failures,
            "indirect_transfers": unresolved, "instruction_limit_reached": bool(queue)}


if __name__ == "__main__":
    root = pathlib.Path(sys.argv[1])
    index = json.loads((root / "index.json").read_text(encoding="utf-8"))
    pe = pefile.PE(index["input"])
    base = int(index["imagebase"], 16)
    results = []
    for seed in index["seeds"]:
        if seed["kind"] != "code" or seed["entry_matches"]:
            continue
        entry = int(seed["va"], 16)
        rva = entry - base
        bounds = [(e.struct.BeginAddress, e.struct.EndAddress, e.struct.UnwindData)
                  for e in pe.DIRECTORY_ENTRY_EXCEPTION if e.struct.BeginAddress <= rva < e.struct.EndAddress]
        section = pe.get_section_by_rva(rva)
        if bounds:
            low, high, unwind = bounds[0]
            source = ".pdata"
        else:
            low, high = section.VirtualAddress, section.VirtualAddress + section.Misc_VirtualSize
            unwind, source = None, "PE section; no exception record"
        result = {"label": seed["label"], "va": seed["va"], "rva": seed["rva"],
                  "bounds_source": source, "begin_rva": hex(low), "end_rva": hex(high),
                  "unwind_rva": hex(unwind) if unwind else None,
                  "range_sha256": hashlib.sha256(pe.get_data(low, high-low)).hexdigest(),
                  **walk(pe, base, entry, base + low, base + high)}
        path = root / (f"raw_{entry:x}.json")
        path.write_text(json.dumps(result, ensure_ascii=False, indent=2), encoding="utf-8")
        results.append({k: v for k, v in result.items() if k not in ("instructions", "transfers")})
        print(seed["label"], source, len(result["instructions"]), "instructions", len(result["transfers"]), "transfers")
    (root / "raw_index.json").write_text(json.dumps(results, ensure_ascii=False, indent=2), encoding="utf-8")
