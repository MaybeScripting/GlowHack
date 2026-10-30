"""
hsmem.py - минимальная библиотека чтения памяти процесса (ctypes, без зависимостей).

Только чтение: OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION),
ReadProcessMemory, VirtualQueryEx, Toolhelp32 для списка модулей.
"""
from __future__ import annotations

import ctypes
import ctypes.wintypes as wt
import struct
from dataclasses import dataclass
from typing import Iterator, Optional

PROCESS_VM_READ = 0x0010
PROCESS_QUERY_INFORMATION = 0x0400
TH32CS_SNAPPROCESS = 0x2
TH32CS_SNAPMODULE = 0x8
TH32CS_SNAPMODULE32 = 0x10
MEM_COMMIT = 0x1000
PAGE_NOACCESS = 0x01
PAGE_GUARD = 0x100

k32 = ctypes.WinDLL("kernel32", use_last_error=True)

k32.OpenProcess.restype = wt.HANDLE
k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                  ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k32.VirtualQueryEx.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t]
k32.CreateToolhelp32Snapshot.restype = wt.HANDLE
k32.CreateToolhelp32Snapshot.argtypes = [wt.DWORD, wt.DWORD]
k32.CloseHandle.argtypes = [wt.HANDLE]


class MEMORY_BASIC_INFORMATION(ctypes.Structure):
    _fields_ = [
        ("BaseAddress", ctypes.c_void_p),
        ("AllocationBase", ctypes.c_void_p),
        ("AllocationProtect", wt.DWORD),
        ("_pad1", wt.DWORD),
        ("RegionSize", ctypes.c_size_t),
        ("State", wt.DWORD),
        ("Protect", wt.DWORD),
        ("Type", wt.DWORD),
        ("_pad2", wt.DWORD),
    ]


class PROCESSENTRY32W(ctypes.Structure):
    _fields_ = [
        ("dwSize", wt.DWORD), ("cntUsage", wt.DWORD), ("th32ProcessID", wt.DWORD),
        ("th32DefaultHeapID", ctypes.c_size_t), ("th32ModuleID", wt.DWORD),
        ("cntThreads", wt.DWORD), ("th32ParentProcessID", wt.DWORD),
        ("pcPriClassBase", wt.LONG), ("dwFlags", wt.DWORD), ("szExeFile", wt.WCHAR * 260),
    ]


class MODULEENTRY32W(ctypes.Structure):
    _fields_ = [
        ("dwSize", wt.DWORD), ("th32ModuleID", wt.DWORD), ("th32ProcessID", wt.DWORD),
        ("GlblcntUsage", wt.DWORD), ("ProccntUsage", wt.DWORD),
        ("modBaseAddr", ctypes.c_void_p), ("modBaseSize", wt.DWORD),
        ("hModule", wt.HMODULE), ("szModule", wt.WCHAR * 256), ("szExePath", wt.WCHAR * 260),
    ]


@dataclass
class Region:
    base: int
    size: int
    alloc_base: int
    protect: int
    type: int

    @property
    def end(self) -> int:
        return self.base + self.size

    @property
    def readable(self) -> bool:
        return not (self.protect & (PAGE_NOACCESS | PAGE_GUARD)) and self.protect != 0


def find_pid(name: str) -> Optional[int]:
    snap = k32.CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0)
    try:
        pe = PROCESSENTRY32W()
        pe.dwSize = ctypes.sizeof(pe)
        ok = ctypes.windll.kernel32.Process32FirstW(snap, ctypes.byref(pe))
        while ok:
            if pe.szExeFile.lower() == name.lower():
                return pe.th32ProcessID
            ok = ctypes.windll.kernel32.Process32NextW(snap, ctypes.byref(pe))
    finally:
        k32.CloseHandle(snap)
    return None


class Process:
    def __init__(self, pid: int):
        self.pid = pid
        self.h = k32.OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, False, pid)
        if not self.h:
            raise OSError(f"OpenProcess({pid}) failed: {ctypes.get_last_error()}")

    # --- чтение ---------------------------------------------------------
    def read(self, addr: int, size: int) -> Optional[bytes]:
        buf = ctypes.create_string_buffer(size)
        got = ctypes.c_size_t(0)
        if not k32.ReadProcessMemory(self.h, ctypes.c_void_p(addr), buf, size, ctypes.byref(got)):
            return None
        return buf.raw[:got.value] if got.value == size else None

    def u8(self, a):  r = self.read(a, 1);  return r[0] if r else None
    def u16(self, a): r = self.read(a, 2);  return struct.unpack("<H", r)[0] if r else None
    def u32(self, a): r = self.read(a, 4);  return struct.unpack("<I", r)[0] if r else None
    def i32(self, a): r = self.read(a, 4);  return struct.unpack("<i", r)[0] if r else None
    def u64(self, a): r = self.read(a, 8);  return struct.unpack("<Q", r)[0] if r else None

    # --- карта памяти ---------------------------------------------------
    def regions(self) -> Iterator[Region]:
        addr = 0
        mbi = MEMORY_BASIC_INFORMATION()
        while addr < 0x7FFFFFFF0000:
            if not k32.VirtualQueryEx(self.h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)):
                break
            if mbi.State == MEM_COMMIT:
                yield Region(mbi.BaseAddress or 0, mbi.RegionSize, mbi.AllocationBase or 0,
                             mbi.Protect, mbi.Type)
            nxt = (mbi.BaseAddress or 0) + mbi.RegionSize
            if nxt <= addr:
                break
            addr = nxt

    def region_of(self, addr: int) -> Optional[Region]:
        for r in self.regions():
            if r.base <= addr < r.end:
                return r
        return None

    # --- модули ---------------------------------------------------------
    def modules(self) -> dict[str, tuple[int, int]]:
        snap = k32.CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, self.pid)
        out = {}
        try:
            me = MODULEENTRY32W()
            me.dwSize = ctypes.sizeof(me)
            ok = ctypes.windll.kernel32.Module32FirstW(snap, ctypes.byref(me))
            while ok:
                out[me.szModule.lower()] = (me.modBaseAddr or 0, me.modBaseSize)
                ok = ctypes.windll.kernel32.Module32NextW(snap, ctypes.byref(me))
        finally:
            k32.CloseHandle(snap)
        return out

    # --- поиск ----------------------------------------------------------
    def scan_bytes(self, needle: bytes, lo: int = 0, hi: int = 0x7FFFFFFF0000,
                   align: int = 1, chunk: int = 0x400000) -> Iterator[int]:
        """Ищет байтовую последовательность в читаемых регионах [lo, hi)."""
        for r in self.regions():
            if not r.readable or r.end <= lo or r.base >= hi:
                continue
            start, end = max(r.base, lo), min(r.end, hi)
            pos = start
            while pos < end:
                n = min(chunk + len(needle), end - pos)
                data = self.read(pos, n)
                if data:
                    i = data.find(needle)
                    while i != -1:
                        a = pos + i
                        if a % align == 0:
                            yield a
                        i = data.find(needle, i + 1)
                pos += chunk

    def scan_qword(self, value: int, **kw) -> Iterator[int]:
        return self.scan_bytes(struct.pack("<Q", value), align=8, **kw)

    def close(self):
        k32.CloseHandle(self.h)
