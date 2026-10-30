# Python 3.12 / Windows x64 | Compare window-query selectors with public owner IDs.
import ctypes
import ctypes.wintypes as wt
import datetime
import json
import pathlib
import sys

ROOT = pathlib.Path(__file__).resolve().parent
sys.path.insert(0, str(ROOT.parent / "main" / "jni" / "tools"))
from hsmem import find_pid


if __name__ == "__main__":
    output = pathlib.Path(sys.argv[1])
    selected_pid = find_pid("stalzone.exe")
    user32 = ctypes.WinDLL("user32", use_last_error=True)
    win32u = ctypes.WinDLL("win32u", use_last_error=True)
    user32.GetWindowThreadProcessId.argtypes = [wt.HWND, ctypes.POINTER(wt.DWORD)]
    user32.GetWindowThreadProcessId.restype = wt.DWORD
    user32.IsWindowVisible.argtypes = [wt.HWND]
    user32.IsWindowVisible.restype = wt.BOOL
    win32u.NtUserQueryWindow.argtypes = [wt.HWND, wt.DWORD]
    win32u.NtUserQueryWindow.restype = ctypes.c_size_t
    callback_type = ctypes.WINFUNCTYPE(wt.BOOL, wt.HWND, wt.LPARAM)
    user32.EnumWindows.argtypes = [callback_type, wt.LPARAM]
    user32.EnumWindows.restype = wt.BOOL
    rows = []

    def visit(hwnd, parameter):
        if not user32.IsWindowVisible(hwnd):
            return True
        pid = wt.DWORD()
        tid = user32.GetWindowThreadProcessId(hwnd, ctypes.byref(pid))
        if len(rows) >= 8 and pid.value != selected_pid:
            return True
        first = win32u.NtUserQueryWindow(hwnd, 0)
        second = win32u.NtUserQueryWindow(hwnd, 1)
        after = wt.DWORD()
        after_tid = user32.GetWindowThreadProcessId(hwnd, ctypes.byref(after))
        rows.append({"hwnd": hex(hwnd), "pid": pid.value, "tid": tid,
                     "selector_0": first, "selector_1": second,
                     "owner_stable": after.value == pid.value and after_tid == tid,
                     "selector0_matches_pid": first == pid.value,
                     "selector1_matches_pid": second == pid.value,
                     "selector1_matches_tid": second == tid})
        return True

    callback = callback_type(visit)
    if not user32.EnumWindows(callback, 0):
        raise ctypes.WinError(ctypes.get_last_error())
    report = {"captured_at": datetime.datetime.now(datetime.timezone.utc).isoformat(),
              "selected_pid": selected_pid,
              "source": "Calls from analysis process; no call into game or service code",
              "windows": rows}
    (output / "live_query_window_selectors.json").write_text(json.dumps(report, indent=2), encoding="utf-8")
    print("windows", len(rows), "stable", sum(r["owner_stable"] for r in rows),
          "selector0_pid", sum(r["selector0_matches_pid"] for r in rows),
          "selector1_pid", sum(r["selector1_matches_pid"] for r in rows))
