# Python 3.12 | Passive snapshots and bounded log searches | No process changes.
import collections
import datetime
import hashlib
import json
import pathlib
import re

from inspect_logs import inspect

ROOT = pathlib.Path(__file__).resolve().parent
LOCAL_TIMEZONE = datetime.timezone(datetime.timedelta(hours=7))
PATTERN = re.compile(r"exens|anti.?cheat|detect(?:ed|ion)|banned|kick(?:ed)?|disconnect|античит|наруш|блокир", re.I)
SECRET = re.compile(r'''(?i)(token|password|authorization|session[_-]?id|access[_-]?key)([\s:="]+)[^\s,"}]+''')


def redact(line):
    line = SECRET.sub(r"\1\2[redacted]", line)
    return re.sub(r"eyJ[A-Za-z0-9_.-]{20,}", "[redacted]", line)


if __name__ == "__main__":
    now = datetime.datetime.now(LOCAL_TIMEZONE)
    destination = ROOT / "evidence" / ("live_" + now.strftime("%Y%m%d_%H%M%S"))
    destination.mkdir(parents=True, exist_ok=False)
    source = pathlib.Path(r"C:\Program Files\Exens\logs\service.log")
    snapshot = destination / "service.log"
    snapshot.write_bytes(source.read_bytes())
    document = inspect(snapshot)
    document["source_path"] = str(source)
    document["captured_at"] = now.isoformat()
    document["source_mtime_at_capture"] = datetime.datetime.fromtimestamp(source.stat().st_mtime, LOCAL_TIMEZONE).isoformat()
    (destination / "service_parsed.json").write_text(json.dumps(document, indent=2), encoding="utf-8")
    print("snapshot", destination)
    print("service", document["size"], "bytes", len(document["records"]), "records", "errors", document["errors"])
    for record in document["records"]:
        print("record", record.get("time_local"), record.get("prefix"), record.get("payload_size"),
              record.get("payload_sha256", "")[:12], record.get("text", ""), record.get("trailer_hex"))

    directory = pathlib.Path(r"C:\Users\Dev\AppData\Roaming\EXBO\runtime\stalcraft\logs")
    selected = []
    for pattern in ("client*.log", "watchdog*.log", "netcode*.log"):
        selected.extend(sorted(directory.glob(pattern), key=lambda p: p.stat().st_mtime, reverse=True)[:5])
    searches = []
    for path in selected:
        matches = []
        count = 0
        total = 0
        with path.open("r", encoding="utf-8", errors="replace") as handle:
            for total, line in enumerate(handle, 1):
                if PATTERN.search(line):
                    count += 1
                    matches.append({"line": total, "text": redact(line.rstrip())[:1500]})
                    if len(matches) > 100:
                        matches.pop(0)
        result = {"path": str(path), "size": path.stat().st_size, "lines": total,
                  "matches_total": count, "last_matches": matches}
        searches.append(result)
        print("search", path.name, "bytes", result["size"], "lines", total, "matches", count)
        for match in matches[-8:]:
            print(match["line"], match["text"][:550])
    (destination / "client_log_search.json").write_text(json.dumps(searches, ensure_ascii=False, indent=2), encoding="utf-8")
