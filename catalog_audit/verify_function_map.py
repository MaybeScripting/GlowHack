# Python 3.12 | Verify exported evidence against its saved PE and export hashes.
import hashlib
import json
import pathlib
import sys

import pefile


if __name__ == "__main__":
    root = pathlib.Path(sys.argv[1])
    index = json.loads((root / "index.json").read_text(encoding="utf-8"))
    source = pathlib.Path(index["input"])
    digest = hashlib.sha256(source.read_bytes()).hexdigest()
    if digest != index["input_sha256"]:
        raise SystemExit("Input image identity changed")
    pe = pefile.PE(str(source))
    base = int(index["imagebase"], 16)
    upper = base + pe.OPTIONAL_HEADER.SizeOfImage
    result = {"input_sha256_matches": True, "metadata_complete": index["complete"],
              "functions": len(index["functions"]), "matching_functions": 0,
              "function_mismatches": [], "external_functions": [],
              "pseudocode_valid": 0, "decompile_failures": [], "missing_exports": [],
              "instruction_count": 0, "transfer_count": 0, "indirect_transfer_count": 0}
    for item in index["functions"]:
        ea = int(item["va"], 16)
        path = root / f"fn_{ea:x}.json"
        if not path.exists():
            result["missing_exports"].append(path.name)
            continue
        function = json.loads(path.read_text(encoding="utf-8"))
        result["instruction_count"] += len(function.get("instructions", []))
        result["transfer_count"] += len(function.get("transfers", []))
        result["indirect_transfer_count"] += len(function.get("indirect_transfers", []))
        chunks = [(int(a, 16), int(b, 16)) for a, b in function.get("chunks", [])]
        if all(base <= a < b <= upper for a, b in chunks):
            measured = hashlib.sha256()
            for start, end in chunks:
                measured.update(pe.get_data(start - base, end - start))
            if measured.hexdigest() != function.get("chunk_bytes_sha256"):
                result["function_mismatches"].append(item["va"])
            else:
                result["matching_functions"] += 1
        else:
            result["external_functions"].append(item["va"])
        status_path = root / f"decompile_{ea:x}.json"
        if not status_path.exists():
            result["missing_exports"].append(status_path.name)
            continue
        status = json.loads(status_path.read_text(encoding="utf-8"))
        if "error" in status:
            result["decompile_failures"].append({"va": item["va"], "error": status["error"]})
        elif "file" in status:
            path = root / status["file"]
            if not path.exists() or hashlib.sha256(path.read_bytes()).hexdigest() != status["sha256"]:
                result["missing_exports"].append(status["file"] + " (missing or checksum mismatch)")
            else:
                result["pseudocode_valid"] += 1
    result["seed_prefix_mismatches"] = []
    for seed in index["seeds"]:
        expected = bytes.fromhex(seed["bytes32"])
        observed = pe.get_data(int(seed["rva"], 16), len(expected))
        if observed != expected:
            result["seed_prefix_mismatches"].append(seed["label"])
    (root / "verification.json").write_text(json.dumps(result, ensure_ascii=False, indent=2), encoding="utf-8")
    print(json.dumps({key: len(value) if isinstance(value, list) else value for key, value in result.items()}))
    if any(result[key] for key in ("missing_exports", "function_mismatches", "seed_prefix_mismatches")):
        raise SystemExit(1)
