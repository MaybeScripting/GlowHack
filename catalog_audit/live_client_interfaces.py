# Python 3.12 / Windows x64 | Revalidate cached class identities and export CP strings.
import datetime
import json
import pathlib
import sys

ROOT = pathlib.Path(__file__).resolve().parent
TOOLS = ROOT.parent / "main" / "jni" / "tools"
sys.path.insert(0, str(TOOLS))
from hsmem import Process, find_pid
from klass_dump import cp_class_name, read_cp, read_symbol

SELECTED_CLASSES = {"exbo/stalcraft/dev/exens/service/NamedPipe",
                    "exbo/stalcraft/engine/natives/Protection"}


if __name__ == "__main__":
    output = pathlib.Path(sys.argv[1])
    rows = json.loads((TOOLS / "classes.json").read_text(encoding="utf-8"))
    pid = find_pid("stalzone.exe")
    if pid is None:
        raise SystemExit("Process not running")
    process = Process(pid)
    report = {"pid": pid, "captured_at": datetime.datetime.now(datetime.timezone.utc).isoformat(), "classes": []}
    try:
        for row in rows:
            if row.get("name") not in SELECTED_CLASSES:
                continue
            klass, cp = int(row["klass"], 16), int(row["cp"], 16)
            current = cp_class_name(process, cp, klass)
            item = {"cached_name": row["name"], "klass": row["klass"], "cp": row["cp"],
                    "name_revalidated": current, "holder_revalidated": process.u64(cp + 0x28) == klass,
                    "utf8": []}
            if current != row["name"] or not item["holder_revalidated"]:
                item["error"] = "Cached address did not revalidate; refresh the class index"
            else:
                parsed = read_cp(process, cp)
                if parsed is None:
                    item["error"] = "Incomplete ConstantPool read"
                else:
                    tags, entries = parsed
                    item["utf8"] = [{"index": index, "text": read_symbol(process, value)}
                                    for index, (tag, value) in enumerate(zip(tags, entries)) if tag == 10]
            report["classes"].append(item)
    finally:
        process.close()
    (output / "live_client_cp.json").write_text(json.dumps(report, ensure_ascii=False, indent=2), encoding="utf-8")
    print("classes", len(report["classes"]), "revalidated", sum("error" not in c for c in report["classes"]))
