"""Read-only Win32 process memory access helpers.

Everything here opens the target with PROCESS_VM_READ | PROCESS_QUERY_INFORMATION
only, so it is structurally incapable of writing to the target.
"""

import ctypes
import ctypes.wintypes as wt
import struct

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
psapi = ctypes.WinDLL("psapi", use_last_error=True)

PROCESS_VM_READ = 0x0010
PROCESS_QUERY_INFORMATION = 0x0400
PROCESS_QUERY_LIMITED_INFORMATION = 0x1000

MEM_COMMIT = 0x1000
MEM_FREE = 0x10000
MEM_RESERVE = 0x2000
MEM_IMAGE = 0x1000000
MEM_MAPPED = 0x40000
MEM_PRIVATE = 0x20000

PAGE_NOACCESS = 0x01
PAGE_GUARD = 0x100

TH32CS_SNAPMODULE = 0x00000008
TH32CS_SNAPMODULE32 = 0x00000010


class MEMORY_BASIC_INFORMATION64(ctypes.Structure):
    _fields_ = [
        ("BaseAddress", ctypes.c_ulonglong),
        ("AllocationBase", ctypes.c_ulonglong),
        ("AllocationProtect", wt.DWORD),
        ("__alignment1", wt.DWORD),
        ("RegionSize", ctypes.c_ulonglong),
        ("State", wt.DWORD),
        ("Protect", wt.DWORD),
        ("Type", wt.DWORD),
        ("__alignment2", wt.DWORD),
    ]


class MODULEENTRY32W(ctypes.Structure):
    _fields_ = [
        ("dwSize", wt.DWORD),
        ("th32ModuleID", wt.DWORD),
        ("th32ProcessID", wt.DWORD),
        ("GlblcntUsage", wt.DWORD),
        ("ProccntUsage", wt.DWORD),
        ("modBaseAddr", ctypes.POINTER(ctypes.c_byte)),
        ("modBaseSize", wt.DWORD),
        ("hModule", wt.HMODULE),
        ("szModule", ctypes.c_wchar * 256),
        ("szExePath", ctypes.c_wchar * 260),
    ]


k32.OpenProcess.restype = wt.HANDLE
k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.ReadProcessMemory.argtypes = [
    wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
    ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t),
]
k32.ReadProcessMemory.restype = wt.BOOL
k32.VirtualQueryEx.argtypes = [
    wt.HANDLE, ctypes.c_void_p,
    ctypes.POINTER(MEMORY_BASIC_INFORMATION64), ctypes.c_size_t,
]
k32.VirtualQueryEx.restype = ctypes.c_size_t
k32.CreateToolhelp32Snapshot.restype = wt.HANDLE
k32.CloseHandle.argtypes = [wt.HANDLE]


class ProcMem:
    def __init__(self, pid):
        self.pid = pid
        self.h = k32.OpenProcess(
            PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, False, pid
        )
        if not self.h:
            # Retry with the limited right, which some hardened processes still allow.
            self.h = k32.OpenProcess(
                PROCESS_VM_READ | PROCESS_QUERY_LIMITED_INFORMATION, False, pid
            )
        if not self.h:
            raise OSError(
                f"OpenProcess({pid}) failed, err={ctypes.get_last_error()}"
            )
        self.reads = 0
        self.read_fails = 0

    def close(self):
        if self.h:
            k32.CloseHandle(self.h)
            self.h = None

    def __enter__(self):
        return self

    def __exit__(self, *a):
        self.close()

    def read(self, addr, size):
        """Return `size` bytes at `addr`, or None if unreadable."""
        if addr <= 0 or size <= 0:
            return None
        buf = ctypes.create_string_buffer(size)
        got = ctypes.c_size_t(0)
        ok = k32.ReadProcessMemory(
            self.h, ctypes.c_void_p(addr), buf, size, ctypes.byref(got)
        )
        self.reads += 1
        if not ok or got.value != size:
            self.read_fails += 1
            return None
        return buf.raw

    def read_partial(self, addr, size):
        """Like read() but accepts a short read (returns whatever was readable)."""
        if addr <= 0 or size <= 0:
            return b""
        buf = ctypes.create_string_buffer(size)
        got = ctypes.c_size_t(0)
        k32.ReadProcessMemory(
            self.h, ctypes.c_void_p(addr), buf, size, ctypes.byref(got)
        )
        return buf.raw[: got.value]

    def u8(self, a):
        b = self.read(a, 1)
        return b[0] if b else None

    def u16(self, a):
        b = self.read(a, 2)
        return struct.unpack("<H", b)[0] if b else None

    def u32(self, a):
        b = self.read(a, 4)
        return struct.unpack("<I", b)[0] if b else None

    def i32(self, a):
        b = self.read(a, 4)
        return struct.unpack("<i", b)[0] if b else None

    def u64(self, a):
        b = self.read(a, 8)
        return struct.unpack("<Q", b)[0] if b else None

    def regions(self, lo=0, hi=0x7FFFFFFFFFFF):
        """Yield committed, readable MEMORY_BASIC_INFORMATION64 records."""
        addr = lo
        mbi = MEMORY_BASIC_INFORMATION64()
        while addr < hi:
            n = k32.VirtualQueryEx(
                self.h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)
            )
            if not n:
                # Skip forward past unmappable space rather than aborting the walk.
                addr += 0x10000
                if addr >= hi:
                    break
                continue
            base, size = mbi.BaseAddress, mbi.RegionSize
            if size == 0:
                break
            if (
                mbi.State == MEM_COMMIT
                and not (mbi.Protect & PAGE_NOACCESS)
                and not (mbi.Protect & PAGE_GUARD)
            ):
                yield (base, size, mbi.Protect, mbi.Type)
            addr = base + size

    def modules(self):
        """Yield (name, base, size, path) for every loaded module."""
        snap = k32.CreateToolhelp32Snapshot(
            TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, self.pid
        )
        if snap == wt.HANDLE(-1).value or not snap:
            return
        me = MODULEENTRY32W()
        me.dwSize = ctypes.sizeof(me)
        try:
            if not k32.Module32FirstW(snap, ctypes.byref(me)):
                return
            while True:
                yield (
                    me.szModule,
                    ctypes.cast(me.modBaseAddr, ctypes.c_void_p).value or 0,
                    me.modBaseSize,
                    me.szExePath,
                )
                if not k32.Module32NextW(snap, ctypes.byref(me)):
                    break
        finally:
            k32.CloseHandle(snap)


def find_pid(names=("stalzone.exe", "stalzonew.exe")):
    """Best-effort PID lookup by image name, without spawning a shell."""
    import subprocess

    lowered = {n.lower() for n in names}
    try:
        out = subprocess.run(
            ["tasklist", "/fo", "csv", "/nh"],
            capture_output=True, text=True, timeout=30,
        ).stdout
    except Exception:
        return None
    best = None
    for line in out.splitlines():
        parts = [p.strip('"') for p in line.split('","')]
        if len(parts) < 2:
            continue
        if parts[0].strip('"').lower() in lowered:
            try:
                best = int(parts[1])
            except ValueError:
                pass
    return best
