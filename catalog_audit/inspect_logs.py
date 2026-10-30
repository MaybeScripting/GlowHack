# Python 3.12 | Local length-framed log inspection | No service interaction.
import collections
import datetime
import hashlib
import json
import pathlib
import re
import struct

ROOT = pathlib.Path(__file__).resolve().parent
LOGS = pathlib.Path(r"C:\Program Files\Exens\logs")


def item(data, offset, depth=0):
    if depth > 32:
        raise ValueError("nesting limit")

    def take(size):
        nonlocal offset
        if size < 0 or offset + size > len(data):
            raise ValueError("truncated value")
        value = data[offset:offset + size]
        offset += size
        return value

    tag = take(1)[0]
    if tag <= 0x7f:
        return tag, offset
    if tag >= 0xe0:
        return tag - 256, offset
    if tag in (0xc0, 0xc2, 0xc3):
        return {0xc0: None, 0xc2: False, 0xc3: True}[tag], offset
    numeric = {0xcc: ">B", 0xcd: ">H", 0xce: ">I", 0xcf: ">Q",
               0xd0: ">b", 0xd1: ">h", 0xd2: ">i", 0xd3: ">q",
               0xca: ">f", 0xcb: ">d"}
    if tag in numeric:
        fmt = numeric[tag]
        return struct.unpack(fmt, take(struct.calcsize(fmt)))[0], offset
    if 0xa0 <= tag <= 0xbf:
        return take(tag & 31), offset
    lengths = {0xc4: 1, 0xc5: 2, 0xc6: 4, 0xd9: 1, 0xda: 2, 0xdb: 4}
    if tag in lengths:
        size = int.from_bytes(take(lengths[tag]), "big")
        return take(size), offset
    if 0x90 <= tag <= 0x9f or tag in (0xdc, 0xdd):
        size = tag & 15 if tag < 0xa0 else int.from_bytes(take(2 if tag == 0xdc else 4), "big")
        values = []
        for _ in range(size):
            value, offset = item(data, offset, depth + 1)
            values.append(value)
        return values, offset
    raise ValueError(f"unsupported tag {tag:#x} at {offset - 1}")


def inspect(path):
    data = path.read_bytes()
    result = {"path": str(path), "size": len(data), "sha256": hashlib.sha256(data).hexdigest(),
              "records": [], "errors": []}
    offset = 0
    while offset < len(data):
        start = offset
        if offset + 8 > len(data):
            result["errors"].append({"offset": start, "error": "incomplete length"})
            break
        size = struct.unpack_from("<Q", data, offset)[0]
        offset += 8
        if not size or offset + size > len(data):
            result["errors"].append({"offset": start, "error": "invalid record size", "size": size})
            break
        raw = data[offset:offset + size]
        offset += size
        record = {"offset": start, "length": size, "tag": hex(raw[0])}
        try:
            # The outer fixstr-like byte denotes a custom tuple, not a string.
            if not 0xa0 <= raw[0] <= 0xbf:
                raise ValueError("unexpected tuple tag")
            position, fields = 1, []
            for _ in range(4):
                value, position = item(raw, position)
                fields.append(value)
            payload, position = item(raw, position)
            record["prefix"] = fields
            record["time_utc"] = datetime.datetime.fromtimestamp(fields[0], datetime.timezone.utc).isoformat()
            record["time_local"] = datetime.datetime.fromtimestamp(fields[0], datetime.timezone(datetime.timedelta(hours=7))).isoformat()
            if isinstance(payload, bytes):
                record["payload_size"] = len(payload)
                record["payload_sha256"] = hashlib.sha256(payload).hexdigest()
                if fields[3] == 1:
                    record["text"] = payload.decode("utf-8", "strict")
            else:
                record["payload"] = payload
            record["trailer_hex"] = raw[position:].hex()
        except (ValueError, UnicodeError, OverflowError) as error:
            record["error"] = str(error)
        result["records"].append(record)
    return result


if __name__ == "__main__":
    output = [inspect(path) for path in sorted(LOGS.glob("service*.log"))]
    (ROOT / "evidence" / "logs_inventory.json").write_text(json.dumps(output, indent=2), encoding="utf-8")
    for document in output:
        records = document["records"]
        clear = [record for record in records if "text" in record]
        errors = [record for record in records if "error" in record]
        print(pathlib.Path(document["path"]).name, "records", len(records), "clear", len(clear),
              "record_errors", len(errors), "framing_errors", len(document["errors"]))
        print("clear_message_counts", dict(collections.Counter(record["text"] for record in clear)))
        print("prefix_counts", dict(collections.Counter(str(record.get("prefix", [])[1:]) for record in records)))
