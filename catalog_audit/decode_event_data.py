# Python 3.12 | Decode optional log data and nested custom tuples | Read-only.
import collections
import ctypes
import json
import pathlib
import struct

from inspect_logs import item

ROOT = pathlib.Path(__file__).resolve().parent


def custom_value(data, offset=0, depth=0):
    if depth > 24 or offset >= len(data):
        raise ValueError("invalid custom tuple nesting or boundary")
    tag = data[offset]
    if 0xa0 <= tag <= 0xbf:
        values = []
        offset += 1
        for _ in range(tag & 31):
            value, offset = custom_value(data, offset, depth + 1)
            values.append(value)
        return values, offset
    return item(data, offset)


if __name__ == "__main__":
    documents = json.loads((ROOT / "evidence/logs_inventory.json").read_text(encoding="utf-8"))
    decoded = []
    for document in documents:
        for record in document["records"]:
            tail = bytes.fromhex(record.get("trailer_hex", ""))
            if not tail or tail == b"\0":
                continue
            flag, position = item(tail, 0)
            if flag != 1:
                raise ValueError(f"unexpected optional-data flag: {flag}")
            value, position = item(tail, position)
            if position != len(tail) or not isinstance(value, bytes):
                raise ValueError("invalid optional-data framing")
            parsed, used = custom_value(value)
            if used != len(value):
                raise ValueError("trailing custom-tuple bytes")
            decoded.append({"log": document["path"], "offset": record["offset"],
                            "time_local": record["time_local"], "tag": record["tag"],
                            "message_sha256": record["payload_sha256"], "optional_data": parsed})
    output = ROOT / "evidence/historical_optional_data.json"
    output.write_text(json.dumps(decoded, indent=2), encoding="utf-8")
    print("optional_data_records", len(decoded))
    for document in decoded:
        print(pathlib.Path(document["log"]).name, document["time_local"], document["optional_data"])
    buffer = ctypes.create_unicode_buffer(1024)
    length = ctypes.windll.kernel32.FormatMessageW(0x1000 | 0x200, None, 109, 0, buffer, len(buffer), None)
    system_message = {"code": 109, "message": buffer.value.strip() if length else None,
                      "format_message_succeeded": bool(length)}
    (ROOT / "evidence/win32_error_109.json").write_text(json.dumps(system_message, ensure_ascii=False, indent=2), encoding="utf-8")
    print("win32_109", json.dumps(system_message, ensure_ascii=True))
