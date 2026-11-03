"""Verify coverage and index every available pseudocode file; names are audit leads."""
import collections
import hashlib
import json
import pathlib
import re
import sys

ROOT = pathlib.Path(__file__).resolve().parent / "full_ida_20261101"
HASH_ROOT = ROOT.parent
if "--root" in sys.argv:
    ROOT = pathlib.Path(sys.argv[sys.argv.index("--root") + 1]).resolve()
PATTERNS = {
    "device_io": r"NtDeviceIoControlFile|ZwDeviceIoControlFile|DeviceIoControl",
    "driver_loading": r"NtLoadDriver|ZwLoadDriver|NtUnloadDriver|ZwUnloadDriver|IoCreateDriver",
    "service_install": r"CreateService[AW]?|StartService[AW]?|OpenSCManager[AW]?",
    "device_paths": r"\\Device\\|\\DosDevices\\|\\\\\.\\|\.sys\b",
    "process_memory": r"NtReadVirtualMemory|NtWriteVirtualMemory|NtOpenProcess|NtQueryInformationProcess|ReadProcessMemory|WriteProcessMemory",
    "file_open": r"NtCreateFile|ZwCreateFile|NtOpenFile|CreateFile[AW]",
    "ipc": r"NamedPipe|NtCreateNamedPipeFile|\\pipe\\|ALPC|Alpc",
    "capture": r"BitBlt|GetWindowDisplayAffinity|SetWindowDisplayAffinity|DwmGetWindowAttribute|DesktopDuplication",
    "transport": r"WinHttp|WinInet|WSASend|WSARecv|SSL_write|SSL_read|InternetConnect|HttpSendRequest",
    "java": r"JNIEnv|JavaVM|requestProcessScanner|handleWindowData|getLastModifiedClass|jvm\.dll",
    "cryptographic_library": r"\b(?:EVP_|X509_|ASN1_|OPENSSL_|SSL_|BIO_|ERR_|BN_|RSA_|ECDSA_|EC_KEY_|AES_)",
}
COMPILED = {name: re.compile(pattern, re.I) for name, pattern in PATTERNS.items()}
HASH_FILE = HASH_ROOT / "evidence" / "backend-20261101-driver-hash-candidates.json"
if HASH_FILE.exists():
    for name, values in json.loads(HASH_FILE.read_text(encoding="utf-8")).items():
        options = [re.escape(str(values[key])) for key in ("hex", "signed", "unsigned")]
        options.append(re.escape(values["hex"][2:]) + "h")
        COMPILED["hash_candidate_" + name] = re.compile(r"(?<![0-9A-Fa-f])(?:"+"|".join(options)+r")(?![0-9A-Fa-f])", re.I)
CALL = re.compile(r"\b([A-Za-z_][A-Za-z_0-9:]*)\s*\(")
IGNORE = {"if", "while", "for", "switch", "return", "sizeof", "alignof", "__asm"}


def main():
    partial = "--partial" in sys.argv
    functions = json.loads((ROOT / "functions.json").read_text(encoding="utf-8"))
    identity = json.loads((ROOT / "identity.json").read_text(encoding="utf-8"))
    rows = []
    for line in (ROOT / "manifest.jsonl").read_text(encoding="utf-8").splitlines():
        try:
            rows.append(json.loads(line))
        except json.JSONDecodeError:
            if not partial:
                raise
    by_name = {f["name"]: f["address"] for f in functions if f["name"]}
    covered = {r["address"] for r in rows}
    missing = [f["address"] for f in functions if f["address"] not in covered]
    duplicates = len(rows) - len(covered)
    issues = []
    error_counts = collections.Counter()
    categories = collections.defaultdict(list)
    largest = []
    next_byte = 0
    next_line = 1
    warning_count = 0
    assembly_count = 0
    assembled_bytes = 0
    expected_combined_hash = hashlib.sha256()
    output = ROOT / ("analysis_partial" if partial else "analysis")
    output.mkdir(exist_ok=True)
    with (output / "call_candidates.jsonl").open("w", encoding="utf-8") as graph, \
         (output / "function_summaries.jsonl").open("w", encoding="utf-8") as summaries:
        for row in rows:
            path = ROOT / row["file"]
            if row["status"] != "ok":
                error_counts[row.get("error", "unknown")] += 1
                if not path.exists():
                    issues.append("missing error file: " + row["file"])
                prefix = f"{row['index']:05d}_{int(row['address'],16):x}"
                assembly = ROOT / "failed_assembly" / (prefix+".asm")
                raw_file = ROOT / "failed_assembly" / (prefix+".bytes.json")
                if assembly.exists() and raw_file.exists():
                    assembly_count += 1
                    raw_chunks = json.loads(raw_file.read_text(encoding="utf-8"))
                    if len(raw_chunks) != len(row["chunks"]):
                        issues.append("chunk count mismatch: " + prefix)
                    for chunk in raw_chunks:
                        if chunk["bytes"] is None:
                            issues.append("unreadable chunk: " + chunk["start"])
                        elif len(bytes.fromhex(chunk["bytes"])) != int(chunk["end"],16)-int(chunk["start"],16):
                            issues.append("chunk length mismatch: " + chunk["start"])
                        else:
                            assembled_bytes += len(bytes.fromhex(chunk["bytes"]))
                    lines = assembly.read_text(encoding="utf-8").splitlines()
                    for category, pattern in COMPILED.items():
                        matches=[{"line":i+1,"text":line[:500]} for i,line in enumerate(lines) if pattern.search(line)]
                        if matches:
                            categories[category].append({"address":row["address"],"name":row["name"],
                                "file":str(assembly.relative_to(ROOT)),"representation":"assembly","matches":matches})
                elif not partial:
                    issues.append("missing fallback listing: " + prefix)
                summaries.write(json.dumps({"address":row["address"],"name":row["name"],
                    "status":"decompilation_failed","reason":row.get("error"),
                    "assembly_available":assembly.exists()})+"\n")
                continue
            content = path.read_bytes()
            if hashlib.sha256(content).hexdigest() != row["sha256"]:
                issues.append("hash mismatch: " + row["file"])
            if row["byte_start"] != next_byte or row["line_start"] != next_line:
                issues.append("combined-file position mismatch: " + row["file"])
            next_byte += len(content)
            expected_combined_hash.update(content)
            next_line += content.count(b"\n")
            source = content.decode("utf-8")
            lines = source.splitlines()
            warning_count += bool(row.get("warnings_in_text"))
            largest.append({"address":row["address"],"name":row["name"],
                            "lines":len(lines),"file":row["file"],
                            "warnings":row.get("warnings_in_text",[])})
            for category, pattern in COMPILED.items():
                matches = [{"line":i+1,"text":line[:500]} for i,line in enumerate(lines)
                           if pattern.search(line)]
                if matches:
                    categories[category].append({"address":row["address"],"name":row["name"],
                                                 "file":row["file"],"matches":matches})
            calls = sorted(set(CALL.findall(source)) - IGNORE - {row["name"]})
            summaries.write(json.dumps({"address":row["address"],"name":row["name"],"file":row["file"],
                "status":"pseudocode_available","lines":len(lines),"call_tokens":len(calls),
                "conditional_tokens":len(re.findall(r"\bif\s*\(",source)),
                "loop_tokens":len(re.findall(r"\b(?:while|for)\s*\(",source)),
                "categories":[k for k,pattern in COMPILED.items() if pattern.search(source)],
                "warnings":row.get("warnings_in_text",[])})+"\n")
            graph.write(json.dumps({"address":row["address"],"calls":[
                {"name":name,"address":by_name.get(name)} for name in calls]}, ensure_ascii=True)+"\n")
    for category, hits in categories.items():
        (output / (category+".json")).write_text(json.dumps(hits,indent=2),encoding="utf-8")
    if not partial and (missing or duplicates):
        issues.append("function coverage mismatch")
    if not partial and (ROOT / "all_pseudocode.c").stat().st_size != next_byte:
        issues.append("combined-file size mismatch")
    actual_combined_hash = None
    if not partial:
        with (ROOT / "all_pseudocode.c").open("rb") as combined:
            actual_combined_hash = hashlib.file_digest(combined,"sha256").hexdigest()
        if actual_combined_hash != expected_combined_hash.hexdigest():
            issues.append("combined-file hash mismatch")
    summary = {"identity":identity,"partial":partial,"attempted":len(rows),
               "pseudocode_ok":sum(r["status"]=="ok" for r in rows),
               "failed":sum(error_counts.values()),"error_counts":dict(error_counts),
               "functions_with_warnings":warning_count,"pseudocode_lines":next_line-1,
               "assembly_fallback_count":assembly_count,"assembly_chunk_bytes":assembled_bytes,
               "combined_sha256":actual_combined_hash,
               "pseudocode_bytes":next_byte,"missing_count":len(missing),
               "duplicate_count":duplicates,"verification_issues":issues,
               "category_function_counts":{k:len(v) for k,v in categories.items()},
               "largest_functions":sorted(largest,key=lambda x:x["lines"],reverse=True)[:40],
               "limits":"Text matches and name-based call candidates are leads, not proven runtime call chains. All successful files were scanned; semantic review is separate."}
    (output / "summary.json").write_text(json.dumps(summary,indent=2),encoding="utf-8")
    print(json.dumps({k:v for k,v in summary.items() if k not in ('identity','largest_functions')},indent=2))
    if issues:
        raise SystemExit(1)


if __name__ == "__main__":
    main()
