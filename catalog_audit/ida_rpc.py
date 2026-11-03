# Python 3.12 | Local IDA MCP evidence collector | Read-only analysis calls.
import json
import pathlib
import sys
import urllib.request

ROOT = pathlib.Path(__file__).resolve().parent
ENDPOINT = "http://127.0.0.1:13337/mcp"


def invoke(name, arguments):
    payload = {"jsonrpc": "2.0", "id": 1, "method": "tools/call",
               "params": {"name": name, "arguments": arguments}}
    request = urllib.request.Request(ENDPOINT, json.dumps(payload).encode(),
                                     {"Content-Type": "application/json"})
    with urllib.request.urlopen(request, timeout=90) as response:
        data = response.read(64 * 1024 * 1024 + 1)
        if len(data) > 64 * 1024 * 1024:
            raise RuntimeError("IDA response exceeds 64 MiB")
        document = json.loads(data)
    if "error" in document:
        raise RuntimeError(document["error"])
    result = document["result"]
    if result.get("isError"):
        raise RuntimeError(result)
    if "structuredContent" in result:
        return result["structuredContent"]
    content = result.get("content", [])
    if len(content) == 1 and content[0].get("type") == "text":
        try:
            return json.loads(content[0]["text"])
        except json.JSONDecodeError:
            return {"text": content[0]["text"]}
    return result


if __name__ == "__main__":
    name, arguments, label = sys.argv[1:]
    if not label or pathlib.Path(label).name != label or label in (".", "..") or "/" in label or "\\" in label:
        raise ValueError("Evidence label must be a file name without directories")
    result = invoke(name, json.loads(arguments))
    output = ROOT / "evidence" / (label + ".json")
    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_text(json.dumps(result, indent=2, ensure_ascii=False), encoding="utf-8")
    print(json.dumps(result, ensure_ascii=True))
