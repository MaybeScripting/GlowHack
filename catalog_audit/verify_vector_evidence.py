# Python 3.12 / Saved x64 PE | Verify supplemental exports and reviewed anchors.
import hashlib
import json
import pathlib
import struct

import pefile

ROOT = pathlib.Path(__file__).resolve().parent
EVIDENCE = ROOT / "evidence" / "vectors_20261027"
BASELINE = ROOT / "evidence" / "function_map_20261027"


def verify():
    identity = json.loads((EVIDENCE / "identity.json").read_text())
    source = pathlib.Path(identity["input"])
    raw = source.read_bytes()
    if hashlib.sha256(raw).hexdigest() != identity["input_sha256"]:
        raise RuntimeError("Saved image hash changed")
    base = int(identity["imagebase"], 16)
    pe = pefile.PE(data=raw, fast_load=True)
    prior = json.loads((BASELINE / "index.json").read_text())
    if not (identity['input_sha256'] == prior['input_sha256']):
        raise RuntimeError("Evidence validation failed: verify_vector_evidence.py:23")
    previous = {f["va"] for f in prior["functions"]}
    result = {"input_sha256_matches": True, "function_count": 0,
              "new_function_count": 0, "instruction_count": 0,
              "pseudocode_count": 0, "pseudocode_failures": [],
              "mismatches": [], "anchors_checked": 0, "functions": []}
    for path in sorted(EVIDENCE.glob("fn_*.json")):
        item = json.loads(path.read_text(encoding="utf-8"))
        result["function_count"] += 1
        is_new = item["va"] not in previous
        result["new_function_count"] += is_new
        chunks = b"".join(pe.get_data(int(a, 16) - base, int(b, 16) - int(a, 16))
                          for a, b in item["chunks"])
        if hashlib.sha256(chunks).hexdigest() != item["chunk_bytes_sha256"]:
            result["mismatches"].append(path.name + ": chunks")
        for row in item["instructions"]:
            data = bytes.fromhex(row["bytes"])
            if pe.get_data(int(row["va"], 16) - base, len(data)) != data:
                result["mismatches"].append(row["va"] + ": instruction")
            result["instruction_count"] += 1
        pseudocode = item["pseudocode"]
        if "file" in pseudocode:
            data = (EVIDENCE / pseudocode["file"]).read_bytes()
            if hashlib.sha256(data).hexdigest() != pseudocode["sha256"]:
                result["mismatches"].append(pseudocode["file"] + ": pseudocode")
            result["pseudocode_count"] += 1
        else:
            result["pseudocode_failures"].append({"va": item["va"], **pseudocode})
        result["functions"].append({"va": item["va"], "rva": item["rva"],
                                    "new": is_new, "file": path.name})
    findings_path = EVIDENCE / "findings.json"
    if findings_path.exists():
        findings = json.loads(findings_path.read_text(encoding="utf-8"))
        for vector in findings["vectors"]:
            for anchor in vector["anchors"]:
                path = ROOT / anchor["file"]
                item = json.loads(path.read_text(encoding="utf-8"))
                rows = {r["va"]: r for r in item["instructions"]}
                row = rows.get(anchor["va"])
                if row is None or anchor["contains"].lower() not in row["text"].lower():
                    result["mismatches"].append(vector["id"] + ": anchor " + anchor["va"])
                result["anchors_checked"] += 1
    result["sdk_version_literal"] = pe.get_data(0x7FF61F98EDA9 - base, 7).decode("ascii").rstrip("\0")
    inline_path = EVIDENCE / "inline_export_candidates.json"
    if inline_path.exists():
        inline = json.loads(inline_path.read_text())
        table_bytes = pe.get_data(int(inline["hash_table_rva"], 16), 1024)
        if not (hashlib.sha256(table_bytes).hexdigest() == inline['table_sha256']):
            raise RuntimeError("Evidence validation failed: verify_vector_evidence.py:70")
        table = struct.unpack("<256I", table_bytes)
        def checksum(data):
            value = 0xFFFFFFFF
            for byte in data:
                value = table[(value ^ byte) & 0xFF] ^ (value >> 8) ^ 0xFEA1C0DE
            return value ^ 0xF6CBED02
        for match in inline["matching_compares"]:
            normalized = int(match["compared_constant"], 16) ^ 0xFEA1C0DE ^ 0xF6CBED02
            if not (normalized == int(match['normalized_hash'], 16)):
                raise RuntimeError("Evidence validation failed: verify_vector_evidence.py:79")
            for module in match["module_candidates"]:
                if not (checksum(module.encode('utf-16le')) == normalized):
                    raise RuntimeError("Evidence validation failed: verify_vector_evidence.py:81")
            for api in match["api_candidates"]:
                if not (checksum(api.split('!', 1)[1].encode('ascii')) == normalized):
                    raise RuntimeError("Evidence validation failed: verify_vector_evidence.py:83")
        result["inline_hash_compares_verified"] = len(inline["matching_compares"])
    ndis_path = EVIDENCE / "ndis_reference.json"
    if ndis_path.exists():
        ndis = json.loads(ndis_path.read_text())
        if not (int(ndis['computed_ioctl'], 16) == 23 << 16 | 2):
            raise RuntimeError("Evidence validation failed: verify_vector_evidence.py:88")
        for header in ndis["headers"]:
            data = pathlib.Path(header["path"]).read_bytes()
            if not (hashlib.sha256(data).hexdigest() == header['sha256']):
                raise RuntimeError("Evidence validation failed: verify_vector_evidence.py:91")
        result["ndis_sdk_header_hashes_verified"] = len(ndis["headers"])
    result["unique_catalog_functions"] = len(previous | {f["va"] for f in result["functions"]})
    result["target_execution_observed"] = False
    (EVIDENCE / "verification.json").write_text(json.dumps(result, indent=2), encoding="utf-8")
    print(json.dumps({k: v for k, v in result.items() if k != "functions"}))
    if result["mismatches"]:
        raise SystemExit(1)
    return result


if __name__ == "__main__":
    verify()
