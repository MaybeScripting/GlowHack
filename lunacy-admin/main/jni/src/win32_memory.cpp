#include "jvm_bridge/bridge.hpp"
#include "jvm_bridge/obf.hpp"

#include <windows.h>
#include <tlhelp32.h>
#include <bcrypt.h>

#include <algorithm>
#include <array>
#include <utility>

namespace jvm_bridge {
namespace {

void* resolve_k32_export(std::uint64_t target_hash) noexcept {
    const HMODULE mod = GetModuleHandleW(JVM_OBF_WSTR(L"kernel32.dll").c_str());
    if (!mod) return nullptr;
    const auto* base = reinterpret_cast<const std::uint8_t*>(mod);
    const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE || dos->e_lfanew <= 0) return nullptr;
    const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return nullptr;
    const auto dir = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_EXPORT];
    if (!dir.VirtualAddress || !dir.Size) return nullptr;
    const auto* exp = reinterpret_cast<const IMAGE_EXPORT_DIRECTORY*>(base + dir.VirtualAddress);
    const auto* names = reinterpret_cast<const std::uint32_t*>(base + exp->AddressOfNames);
    const auto* ords  = reinterpret_cast<const std::uint16_t*>(base + exp->AddressOfNameOrdinals);
    const auto* funcs = reinterpret_cast<const std::uint32_t*>(base + exp->AddressOfFunctions);
    for (std::uint32_t i = 0; i < exp->NumberOfNames; ++i) {
        const char* name = reinterpret_cast<const char*>(base + names[i]);
        if (obf::hash_bytes(name) == target_hash) {
            return const_cast<std::uint8_t*>(base + funcs[ords[i]]);
        }
    }
    return nullptr;
}

HANDLE dyn_open_process(DWORD access, BOOL inherit, DWORD pid) noexcept {
    using Fn = HANDLE(WINAPI*)(DWORD, BOOL, DWORD);
    static Fn fn = reinterpret_cast<Fn>(resolve_k32_export(obf::hash_bytes("OpenProcess")));
    return fn ? fn(access, inherit, pid) : nullptr;
}

BOOL dyn_read_process_memory(HANDLE proc, LPCVOID base, LPVOID buf, SIZE_T size, SIZE_T* read) noexcept {
    using Fn = BOOL(WINAPI*)(HANDLE, LPCVOID, LPVOID, SIZE_T, SIZE_T*);
    static Fn fn = reinterpret_cast<Fn>(resolve_k32_export(obf::hash_bytes("ReadProcessMemory")));
    return fn ? fn(proc, base, buf, size, read) : FALSE;
}

SIZE_T dyn_virtual_query_ex(HANDLE proc, LPCVOID addr, PMEMORY_BASIC_INFORMATION info, SIZE_T len) noexcept {
    using Fn = SIZE_T(WINAPI*)(HANDLE, LPCVOID, PMEMORY_BASIC_INFORMATION, SIZE_T);
    static Fn fn = reinterpret_cast<Fn>(resolve_k32_export(obf::hash_bytes("VirtualQueryEx")));
    return fn ? fn(proc, addr, info, len) : 0;
}

HANDLE dyn_create_toolhelp32_snapshot(DWORD flags, DWORD pid) noexcept {
    using Fn = HANDLE(WINAPI*)(DWORD, DWORD);
    static Fn fn = reinterpret_cast<Fn>(resolve_k32_export(obf::hash_bytes("CreateToolhelp32Snapshot")));
    return fn ? fn(flags, pid) : INVALID_HANDLE_VALUE;
}

BOOL dyn_module32_first_w(HANDLE snap, LPMODULEENTRY32W entry) noexcept {
    using Fn = BOOL(WINAPI*)(HANDLE, LPMODULEENTRY32W);
    static Fn fn = reinterpret_cast<Fn>(resolve_k32_export(obf::hash_bytes("Module32FirstW")));
    return fn ? fn(snap, entry) : FALSE;
}

BOOL dyn_module32_next_w(HANDLE snap, LPMODULEENTRY32W entry) noexcept {
    using Fn = BOOL(WINAPI*)(HANDLE, LPMODULEENTRY32W);
    static Fn fn = reinterpret_cast<Fn>(resolve_k32_export(obf::hash_bytes("Module32NextW")));
    return fn ? fn(snap, entry) : FALSE;
}

BOOL dyn_process32_first_w(HANDLE snap, LPPROCESSENTRY32W entry) noexcept {
    using Fn = BOOL(WINAPI*)(HANDLE, LPPROCESSENTRY32W);
    static Fn fn = reinterpret_cast<Fn>(resolve_k32_export(obf::hash_bytes("Process32FirstW")));
    return fn ? fn(snap, entry) : FALSE;
}

BOOL dyn_process32_next_w(HANDLE snap, LPPROCESSENTRY32W entry) noexcept {
    using Fn = BOOL(WINAPI*)(HANDLE, LPPROCESSENTRY32W);
    static Fn fn = reinterpret_cast<Fn>(resolve_k32_export(obf::hash_bytes("Process32NextW")));
    return fn ? fn(snap, entry) : FALSE;
}

struct Handle {
    HANDLE value{};
    ~Handle() { if (value && value != INVALID_HANDLE_VALUE) CloseHandle(value); }
};

std::uint64_t filetime(FILETIME value) {
    return (std::uint64_t(value.dwHighDateTime) << 32) | value.dwLowDateTime;
}

std::string narrow(std::wstring_view value) {
    std::string result;
    if (!obf::utf16_to_utf8(value, result)) throw Error(JVM_OBF_STR("Invalid module path encoding"));
    return result;
}

std::string hash_file(const wchar_t* path) {
    Handle file{CreateFileW(path, GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING,
                            FILE_ATTRIBUTE_NORMAL | FILE_FLAG_SEQUENTIAL_SCAN, nullptr)};
    if (file.value == INVALID_HANDLE_VALUE) throw Error(JVM_OBF_STR("Unable to open JVM file for SHA-256 verification"));
    struct Hash {
        BCRYPT_ALG_HANDLE algorithm{};
        BCRYPT_HASH_HANDLE hash{};
        std::vector<unsigned char> storage;
        ~Hash() {
            if (hash) BCryptDestroyHash(hash);
            if (algorithm) BCryptCloseAlgorithmProvider(algorithm, 0);
        }
    } state;
    DWORD length{}, copied{};
    const std::wstring sha_alg = JVM_OBF_WSTR(L"SHA256");
    const std::wstring obj_len_prop = JVM_OBF_WSTR(L"ObjectLength");
    if (BCryptOpenAlgorithmProvider(&state.algorithm, sha_alg.c_str(), nullptr, 0) < 0 ||
        BCryptGetProperty(state.algorithm, obj_len_prop.c_str(), reinterpret_cast<PUCHAR>(&length),
                          sizeof(length), &copied, 0) < 0)
        throw Error(JVM_OBF_STR("Unable to initialize SHA-256 provider"));
    state.storage.resize(length);
    if (BCryptCreateHash(state.algorithm, &state.hash, state.storage.data(), length, nullptr, 0, 0) < 0)
        throw Error(JVM_OBF_STR("Unable to initialize SHA-256 hash"));
    std::array<unsigned char, 65536> buffer{};
    for (;;) {
        if (!ReadFile(file.value, buffer.data(), static_cast<DWORD>(buffer.size()), &copied, nullptr))
            throw ReadFailure(JVM_OBF_STR("Unable to read JVM file for SHA-256 verification"));
        if (!copied) break;
        if (BCryptHashData(state.hash, buffer.data(), copied, 0) < 0) throw Error(JVM_OBF_STR("SHA-256 update failed"));
    }
    std::array<unsigned char, 32> digest{};
    if (BCryptFinishHash(state.hash, digest.data(), static_cast<ULONG>(digest.size()), 0) < 0)
        throw Error(JVM_OBF_STR("SHA-256 finalization failed"));
    constexpr char digits[] = "0123456789abcdef";
    std::string result;
    result.reserve(64);
    for (const auto byte : digest) { result += digits[byte >> 4]; result += digits[byte & 15]; }
    return result;
}

class Win32Memory final : public Memory {
public:
    Win32Memory(std::uint32_t pid, std::wstring_view module) {
        process_.value = dyn_open_process(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ | SYNCHRONIZE, FALSE, pid);
        if (!process_.value) {
            const auto error = GetLastError();
            throw Error(error == ERROR_ACCESS_DENIED ?
                "OpenProcess: access denied (5). Restart Lunacy Admin as administrator." :
                "OpenProcess failed for read-only JVM transport: " + std::to_string(error));
        }
        FILETIME created{}, exited{}, kernel{}, user{};
        if (!GetProcessTimes(process_.value, &created, &exited, &kernel, &user)) throw Error(JVM_OBF_STR("Unable to read process identity"));
        id_.pid = pid;
        id_.creation_time = filetime(created);
        id_.transport = JVM_OBF_STR("win32");
        const auto requested = module.empty() ? JVM_OBF_WSTR(L"jvm.dll") : std::wstring(module);
        Handle snapshot{dyn_create_toolhelp32_snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, pid)};
        if (snapshot.value == INVALID_HANDLE_VALUE) throw Error(JVM_OBF_STR("Unable to enumerate process modules"));
        MODULEENTRY32W entry{};
        entry.dwSize = sizeof(entry);
        for (BOOL found = dyn_module32_first_w(snapshot.value, &entry); found; found = dyn_module32_next_w(snapshot.value, &entry)) {
            if (_wcsicmp(entry.szModule, requested.c_str()) != 0) continue;
            id_.module_base = reinterpret_cast<Address>(entry.modBaseAddr);
            id_.module_size = entry.modBaseSize;
            id_.module_path = narrow(entry.szExePath);
            id_.sha256 = hash_file(entry.szExePath);
            verify_headers(entry.szExePath);
            if (!alive()) throw Error(JVM_OBF_STR("Target exited during JVM identity verification"));
            return;
        }
        throw Error(JVM_OBF_STR("Requested JVM module not found"));
    }

    void read(Address address, std::span<std::byte> destination) const override {
        if (destination.empty()) return;
        if (address < 0x10000 || address > 0x7FFFFFFFFFFF || destination.size() - 1 > 0x7FFFFFFFFFFF - address)
            throw Error(JVM_OBF_STR("Invalid remote memory range"));
        SIZE_T copied{};
        if (!dyn_read_process_memory(process_.value, reinterpret_cast<const void*>(address), destination.data(),
                                     destination.size(), &copied) || copied != destination.size())
            throw ReadFailure(JVM_OBF_STR("ReadProcessMemory failed at ") + std::to_string(address) + ": " + std::to_string(GetLastError()));
    }

    std::vector<Region> regions() const override {
        if (!alive()) throw Error(JVM_OBF_STR("Target process has exited"));
        std::vector<Region> result;
        for (Address address = 0x10000; address < 0x7FFFFFFFFFFF;) {
            MEMORY_BASIC_INFORMATION info{};
            if (!dyn_virtual_query_ex(process_.value, reinterpret_cast<const void*>(address), &info, sizeof(info))) {
                if (GetLastError() == ERROR_INVALID_PARAMETER) break;
                throw ReadFailure(JVM_OBF_STR("VirtualQueryEx failed"));
            }
            const auto base = reinterpret_cast<Address>(info.BaseAddress);
            if (!info.RegionSize || info.RegionSize > 0x7FFFFFFFFFFF - base || base + info.RegionSize <= address)
                throw Error(JVM_OBF_STR("Invalid process memory region"));
            const auto protection = info.Protect & 0xFF;
            const bool readable = info.State == MEM_COMMIT && !(info.Protect & PAGE_GUARD) &&
                (protection == PAGE_READONLY || protection == PAGE_READWRITE || protection == PAGE_WRITECOPY ||
                 protection == PAGE_EXECUTE_READ || protection == PAGE_EXECUTE_READWRITE || protection == PAGE_EXECUTE_WRITECOPY);
            const bool writable = protection == PAGE_READWRITE || protection == PAGE_WRITECOPY ||
                protection == PAGE_EXECUTE_READWRITE || protection == PAGE_EXECUTE_WRITECOPY;
            if (readable) result.push_back({base, info.RegionSize, true, info.Type == MEM_PRIVATE, writable});
            address = base + info.RegionSize;
        }
        return result;
    }

    const Identity& identity() const noexcept override { return id_; }
    bool alive() const noexcept override { return WaitForSingleObject(process_.value, 0) == WAIT_TIMEOUT; }

private:
    void verify_headers(const wchar_t* path) {
        IMAGE_DOS_HEADER dos{};
        read(id_.module_base, std::as_writable_bytes(std::span(&dos, 1)));
        if (dos.e_magic != IMAGE_DOS_SIGNATURE || dos.e_lfanew < 0 ||
            static_cast<std::uint64_t>(dos.e_lfanew) + sizeof(IMAGE_NT_HEADERS64) > id_.module_size)
            throw Error(JVM_OBF_STR("Invalid live JVM DOS header"));
        IMAGE_NT_HEADERS64 live{};
        read(id_.module_base + dos.e_lfanew, std::as_writable_bytes(std::span(&live, 1)));
        if (live.Signature != IMAGE_NT_SIGNATURE || live.FileHeader.Machine != IMAGE_FILE_MACHINE_AMD64 ||
            live.OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC || live.OptionalHeader.SizeOfImage != id_.module_size)
            throw Error(JVM_OBF_STR("Live JVM is not the expected x64 PE image"));
        Handle file{CreateFileW(path, GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, 0, nullptr)};
        IMAGE_DOS_HEADER disk_dos{};
        IMAGE_NT_HEADERS64 disk{};
        DWORD copied{};
        if (file.value == INVALID_HANDLE_VALUE || !ReadFile(file.value, &disk_dos, sizeof(disk_dos), &copied, nullptr) ||
            copied != sizeof(disk_dos) || disk_dos.e_magic != IMAGE_DOS_SIGNATURE || disk_dos.e_lfanew != dos.e_lfanew)
            throw Error(JVM_OBF_STR("Disk/live JVM DOS header mismatch"));
        LARGE_INTEGER offset{};
        offset.QuadPart = dos.e_lfanew;
        if (!SetFilePointerEx(file.value, offset, nullptr, FILE_BEGIN) ||
            !ReadFile(file.value, &disk, sizeof(disk), &copied, nullptr) || copied != sizeof(disk) ||
            disk.Signature != live.Signature || disk.FileHeader.Machine != live.FileHeader.Machine ||
            disk.FileHeader.TimeDateStamp != live.FileHeader.TimeDateStamp ||
            disk.OptionalHeader.SizeOfImage != live.OptionalHeader.SizeOfImage)
            throw Error(JVM_OBF_STR("Disk/live JVM PE identity mismatch"));
        id_.module_timestamp = live.FileHeader.TimeDateStamp;
    }
    Handle process_;
    Identity id_;
};

std::uint32_t find_win32_target() {
    Handle snapshot{dyn_create_toolhelp32_snapshot(TH32CS_SNAPPROCESS, 0)};
    if (snapshot.value == INVALID_HANDLE_VALUE) throw Error(JVM_OBF_STR("Unable to enumerate JVM processes"));
    const std::wstring target_exe = JVM_OBF_WSTR(L"stalzone.exe");
    PROCESSENTRY32W entry{};
    entry.dwSize = sizeof(entry);
    for (BOOL found = dyn_process32_first_w(snapshot.value, &entry); found; found = dyn_process32_next_w(snapshot.value, &entry))
        if (_wcsicmp(entry.szExeFile, target_exe.c_str()) == 0) return entry.th32ProcessID;
    throw Error(JVM_OBF_STR("Target JVM process is not running"));
}

} // namespace

std::string hash_module_file(std::string_view path) {
    if (path.empty() || path.size() > 32768) throw Error(JVM_OBF_STR("Invalid module path"));
    const auto count = MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, path.data(), static_cast<int>(path.size()), nullptr, 0);
    if (!count) throw Error(JVM_OBF_STR("Invalid UTF-8 module path"));
    std::wstring wide(count, L'\0');
    if (MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, path.data(), static_cast<int>(path.size()), wide.data(), count) != count)
        throw Error(JVM_OBF_STR("Cannot decode module path"));
    return hash_file(wide.c_str());
}

std::shared_ptr<const Memory> open_win32_process(std::uint32_t pid, std::wstring_view module) {
    return std::make_shared<Win32Memory>(pid ? pid : find_win32_target(), module);
}

std::shared_ptr<const Memory> open_process(std::uint32_t pid,
                                           std::wstring_view module,
                                           TransportBackend backend) {
    if (backend == TransportBackend::Win32) {
        return open_win32_process(pid, module);
    }
    if (backend == TransportBackend::Hyperv || hyperv_available()) {
        return open_hyperv_process(pid, module);
    }
    return open_win32_process(pid, module);
}

} // namespace jvm_bridge
