# Python 3.12 / Capstone x64 | Compare-site hash candidates from saved instructions.
import collections
import hashlib
import json
import pathlib
import struct

from capstone import CS_ARCH_X86, CS_MODE_64, Cs
from capstone.x86 import X86_OP_IMM
import pefile

ROOT = pathlib.Path(__file__).resolve().parent
OUTPUT = ROOT / "evidence" / "vectors_20261027"
NAMES = ("user32.dll", "advapi32.dll", "kernel32.dll", "kernelbase.dll",
         "ntdll.dll", "win32u.dll", "iphlpapi.dll", "psapi.dll")


if __name__ == "__main__":
    identity = json.loads((OUTPUT / "identity.json").read_text())
    raw = pathlib.Path(identity["input"]).read_bytes()
    if not (hashlib.sha256(raw).hexdigest() == identity['input_sha256']):
        raise RuntimeError("Evidence validation failed: resolve_inline_exports.py:21")
    image = pefile.PE(data=raw, fast_load=True)
    table_va = 0x7FF61F9944E4
    table_bytes = image.get_data(table_va - int(identity["imagebase"], 16), 1024)
    prior_table_bytes = image.get_data(0x77AAC8, 1024)
    if not (table_bytes == prior_table_bytes):
        raise RuntimeError("Evidence validation failed: resolve_inline_exports.py:26")
    table = struct.unpack("<256I", table_bytes)

    def checksum(data):
        value = 0xFFFFFFFF
        for byte in data:
            value = table[(value ^ byte) & 0xFF] ^ (value >> 8) ^ 0xFEA1C0DE
        return value ^ 0xF6CBED02

    api, modules = collections.defaultdict(list), collections.defaultdict(list)
    sources = []
    for name in NAMES:
        path = pathlib.Path("C:/Windows/System32") / name
        pe = pefile.PE(str(path), fast_load=True)
        pe.parse_data_directories(directories=[0])
        modules[checksum(name.encode("utf-16le"))].append(name)
        for symbol in pe.DIRECTORY_ENTRY_EXPORT.symbols:
            if symbol.name:
                api[checksum(symbol.name)].append(name + "!" + symbol.name.decode("ascii"))
        sources.append({"module": name, "file_sha256": hashlib.sha256(path.read_bytes()).hexdigest()})
        pe.close()
    decoder = Cs(CS_ARCH_X86, CS_MODE_64)
    decoder.detail = True
    result = {"hash_table_va": hex(table_va), "hash_table_rva": "0x7844e4",
              "table_sha256": hashlib.sha256(table_bytes).hexdigest(),
              "equals_prior_resolver_table": True, "sources": sources,
              "matching_compares": [], "warning": "Candidates require per-site accumulator provenance; constants alone do not prove an API call"}
    for va in ("7ff61fc1006c", "7ff61f35a230", "7ff61f3578a0"):
        path = OUTPUT / f"fn_{va}.json"
        if not path.exists():
            path = ROOT / "evidence" / "function_map_20261027" / path.name
        document = json.loads(path.read_text(encoding="utf-8"))
        for row in document["instructions"]:
            instruction = next(decoder.disasm(bytes.fromhex(row["bytes"]), int(row["va"], 16)), None)
            if not instruction or instruction.mnemonic != "cmp":
                continue
            for operand in instruction.operands:
                if operand.type != X86_OP_IMM:
                    continue
                value = operand.imm & 0xFFFFFFFF
                for label, adjustment in (("final_checksum", 0),
                                          ("before_last_round_xor_and_final_xor", 0xFEA1C0DE ^ 0xF6CBED02)):
                    normalized = value ^ adjustment
                    apis, dlls = api.get(normalized, []), modules.get(normalized, [])
                    if apis or dlls:
                        result["matching_compares"].append({
                            "function": document["va"], "site": row["va"], "instruction": row["text"],
                            "compared_constant": hex(value), "normalization": label,
                            "normalized_hash": hex(normalized), "api_candidates": apis,
                            "module_candidates": dlls,
                        })
    (OUTPUT / "inline_export_candidates.json").write_text(json.dumps(result, indent=2), encoding="utf-8")
    print(json.dumps(result["matching_compares"]))
