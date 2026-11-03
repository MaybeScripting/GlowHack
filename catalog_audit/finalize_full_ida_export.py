"""Build a combined supplement-aware index, verify coverage and package artifacts."""
import collections
import hashlib
import json
from pathlib import Path
import zipfile

ROOT = Path(__file__).resolve().parent
EXPORT = ROOT / "full_ida_20261101"


def build_index():
    roots = [EXPORT] + sorted(EXPORT.glob("supplement_*"))
    counts = collections.Counter()
    names = collections.Counter()
    errors = collections.Counter()
    categories = collections.Counter()
    seen = set()
    offset = 0
    line = 1
    digest = hashlib.sha256()
    with (EXPORT / "all_pseudocode_full.c").open("wb") as combined, \
         (EXPORT / "full_manifest.jsonl").open("w",encoding="utf-8") as index:
        for root in roots:
            summary = json.loads((root / "analysis/summary.json").read_text())
            if summary["verification_issues"] or summary["missing_count"] or summary["duplicate_count"]:
                raise RuntimeError("Unverified export: " + str(root))
            errors.update(summary["error_counts"])
            categories.update(summary["category_function_counts"])
            counts["functions_with_warnings"] += summary["functions_with_warnings"]
            counts["assembly_fallback_count"] += summary["assembly_fallback_count"]
            for raw in (root / "manifest.jsonl").read_text().splitlines():
                row = json.loads(raw)
                if row["address"] in seen:
                    raise RuntimeError("Duplicate exported address: " + row["address"])
                seen.add(row["address"])
                names["unnamed" if row["name"].startswith(("sub_","j_sub_","nullsub_"))
                      else "Exens_annotation" if "Exens" in row["name"] else "other_named"] += 1
                counts[row["status"]] += 1
                row["local_index"] = row["index"]
                row["index"] = len(seen)
                row["source_manifest"] = (root / "manifest.jsonl").relative_to(EXPORT).as_posix()
                row["file"] = (root / row["file"]).relative_to(EXPORT).as_posix()
                if row["status"] == "ok":
                    payload = (EXPORT / row["file"]).read_bytes()
                    row.update(byte_start=offset,line_start=line)
                    combined.write(payload)
                    digest.update(payload)
                    offset += len(payload)
                    line += payload.count(b"\n")
                else:
                    stem = f"{row['local_index']:05d}_{int(row['address'],16):x}"
                    row["assembly_file"] = (root / "failed_assembly" / (stem+".asm")).relative_to(EXPORT).as_posix()
                    row["raw_bytes_file"] = (root / "failed_assembly" / (stem+".bytes.json")).relative_to(EXPORT).as_posix()
                index.write(json.dumps(row)+"\n")
    current = set(json.loads((EXPORT / "current_inventory.json").read_text()))
    if seen != current:
        raise RuntimeError("Final IDA inventory differs from export")
    with (EXPORT / "all_pseudocode_full.c").open("rb") as source:
        actual = hashlib.file_digest(source,"sha256").hexdigest()
    if actual != digest.hexdigest():
        raise RuntimeError("Combined full file hash mismatch")
    result = {"functions":len(seen),"original_functions":42695,
              "discovered_functions":len(seen)-42695,"counts":dict(counts),
              "pseudocode_lines":line-1,"pseudocode_bytes":offset,
              "combined_sha256":actual,"error_counts":dict(errors),
              "name_counts":dict(names),"category_function_counts":dict(categories),
              "coverage_matches_final_ida_inventory":True,"verification_issues":[]}
    (EXPORT / "full_summary.json").write_text(json.dumps(result,indent=2))
    print(json.dumps(result,indent=2),flush=True)


def package():
    target = ROOT / "full_ida_20261101.zip"
    count = 0
    with zipfile.ZipFile(target,"w",compression=zipfile.ZIP_DEFLATED,compresslevel=6) as archive:
        for path in sorted(EXPORT.rglob("*")):
            if not path.is_file() or "analysis_partial" in path.relative_to(EXPORT).parts:
                continue
            archive.write(path,path.relative_to(ROOT))
            count += 1
        for name in ("ida_full_export_runtime.py","run_full_ida_export.py",
                     "export_discovered_functions.py","analyze_full_ida_export.py",
                     "finalize_full_ida_export.py"):
            archive.write(ROOT / name,"tools/"+name)
            count += 1
        archive.write(ROOT / "MEMORY-BACKEND-20261101.txt","MEMORY-BACKEND-20261101.txt")
        count += 1
    with zipfile.ZipFile(target) as archive:
        bad = archive.testzip()
        if bad is not None:
            raise RuntimeError("ZIP integrity failure: " + bad)
        if len(archive.infolist()) != count:
            raise RuntimeError("ZIP entry count mismatch")
    with target.open("rb") as source:
        digest = hashlib.file_digest(source,"sha256").hexdigest()
    result = {"archive":str(target),"entries":count,"bytes":target.stat().st_size,
              "sha256":digest,"testzip":"passed"}
    (ROOT / "full_ida_20261101.zip.sha256.txt").write_text(digest+"  "+target.name+"\n")
    (ROOT / "full_ida_20261101.package.json").write_text(json.dumps(result,indent=2))
    print(json.dumps(result,indent=2),flush=True)


if __name__ == "__main__":
    import sys
    if "--package" in sys.argv:
        package()
    else:
        build_index()
