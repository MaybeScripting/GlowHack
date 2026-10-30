# Python 3.12 / Capstone x64 | Constant provenance at direct resolver callsites.
import collections
import functools
import hashlib
import json
import pathlib
import struct
import sys

from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_GRP_JUMP, CS_GRP_RET, CS_GRP_CALL
from capstone.x86 import X86_OP_IMM, X86_OP_REG
import pefile

ROOT = pathlib.Path(__file__).resolve().parent
RESOLVERS = {0x7FF61F27FA40, 0x7FF61FB8415B}
ALIASES = {"ecx": {"rcx", "ecx", "cx", "cl", "ch"}, "edx": {"rdx", "edx", "dx", "dl", "dh"}}


def analyze_function(document, hashes, modules):
    decoder = Cs(CS_ARCH_X86, CS_MODE_64)
    decoder.detail = True
    insns = {}
    for row in document.get("instructions", []):
        ea = int(row["va"], 16)
        instruction = next(decoder.disasm(bytes.fromhex(row["bytes"]), ea, count=1), None)
        if instruction:
            insns[ea] = instruction
    predecessors = collections.defaultdict(set)
    for ea, instruction in insns.items():
        i = instruction
        if i.group(CS_GRP_RET) or i.mnemonic in ("ud2", "hlt", "int3"):
            continue
        if i.group(CS_GRP_JUMP) and i.operands and i.operands[0].type == X86_OP_IMM:
            target = i.operands[0].imm
            if target in insns:
                predecessors[target].add(ea)
        if i.mnemonic not in ("jmp", "ljmp") and ea + i.size in insns:
            predecessors[ea + i.size].add(ea)

    def before(ea, register, steps=80, trail=frozenset()):
        if steps <= 0 or ea in trail or not predecessors[ea]:
            return None
        values = set()
        for previous in predecessors[ea]:
            i = insns[previous]
            if i.group(CS_GRP_CALL):
                return None  # Win64 volatile argument registers are not preserved.
            _, written = i.regs_access()
            names = {i.reg_name(r) for r in written}
            if names & ALIASES[register]:
                if (i.mnemonic in ("mov", "movabs") and len(i.operands) == 2
                        and i.operands[0].type == X86_OP_REG and i.operands[1].type == X86_OP_IMM
                        and i.reg_name(i.operands[0].reg) in (register, "r" + register[1:])):
                    value = i.operands[1].imm & 0xFFFFFFFF
                    values.add((value, hex(previous)))
                else:
                    return None
            else:
                value = before(previous, register, steps - 1, trail | {ea})
                if value is None:
                    return None
                values.update(value)
        if len({value for value, source in values}) != 1:
            return None
        return values

    result = []
    for ea, i in insns.items():
        if (i.mnemonic not in ("call", "jmp") or not i.operands or
                i.operands[0].type != X86_OP_IMM or i.operands[0].imm not in RESOLVERS):
            continue
        item = {"function": document["va"], "site": hex(ea), "transfer": i.mnemonic,
                "resolver": hex(i.operands[0].imm), "api_candidates": [], "module_candidates": []}
        for reg, kind, mapping in (("edx", "api", hashes), ("ecx", "module", modules)):
            values = before(ea, reg)
            if values:
                value = next(iter(values))[0]
                item[kind + "_hash"] = hex(value)
                item[kind + "_sources"] = sorted({source for _, source in values})
                item[kind + "_candidates"] = mapping.get(value, [])
            else:
                item[kind + "_unresolved"] = True
        if len(item["module_candidates"]) == 1:
            name = item["module_candidates"][0]
            item["api_candidates"] = [x for x in item["api_candidates"] if x.startswith(name + "!")]
        result.append(item)
    return result


if __name__ == "__main__":
    directory = pathlib.Path(sys.argv[1])
    index = json.loads((directory / "index.json").read_text(encoding="utf-8"))
    raw = pathlib.Path(index["input"]).read_bytes()
    table = struct.unpack_from("<256I", raw, 0x77AAC8)

    def checksum(data):
        value = 0xFFFFFFFF
        for byte in data:
            value = table[(value ^ byte) & 0xFF] ^ (value >> 8) ^ 0xFEA1C0DE
        return value ^ 0xF6CBED02

    hashes, modules = collections.defaultdict(list), collections.defaultdict(list)
    sources = []
    for name in ("ntdll.dll", "win32u.dll"):
        path = pathlib.Path("C:/Windows/System32") / name
        pe = pefile.PE(str(path))
        modules[checksum(name.encode("utf-16le"))].append(name)
        for export in pe.DIRECTORY_ENTRY_EXPORT.symbols:
            if export.name:
                hashes[checksum(export.name)].append(name + "!" + export.name.decode("ascii"))
        sources.append({"module": name, "timestamp": pe.FILE_HEADER.TimeDateStamp,
                        "machine": hex(pe.FILE_HEADER.Machine), "path": str(path),
                        "sha256": hashlib.sha256(path.read_bytes()).hexdigest()})
        pe.close()
    results = []
    for item in index["functions"]:
        document = json.loads((directory / ("fn_" + item["va"][2:] + ".json")).read_text(encoding="utf-8"))
        results.extend(analyze_function(document, hashes, modules))
    for path in directory.glob("raw_*.json"):
        if path.name == "raw_index.json":
            continue
        results.extend(analyze_function(json.loads(path.read_text(encoding="utf-8")), hashes, modules))
    report = {"table_rva": "0x77aac8", "initial": "0xffffffff", "per_byte_xor": "0xfea1c0de",
              "final_xor": "0xf6cbed02", "api_encoding": "ASCII, case sensitive",
              "module_encoding": "UTF-16LE, lowercase", "export_sources": sources,
              "confidence": "Constants proven only within the exported CFG; unresolved paths stay unknown.",
              "sites": results}
    (directory / "resolver_calls.json").write_text(json.dumps(report, indent=2), encoding="utf-8")
    print("sites", len(results), "api hash proven", sum("api_hash" in r for r in results),
          "unique API", len({a for r in results for a in r["api_candidates"]}))
