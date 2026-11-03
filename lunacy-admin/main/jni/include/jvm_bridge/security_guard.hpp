#pragma once

#include "jvm_bridge/bridge.hpp"
#include "jvm_bridge/obf.hpp"

#include <Windows.h>
#include <bcrypt.h>
#include <wincrypt.h>
#include <winhttp.h>

#include <array>
#include <atomic>
#include <chrono>
#include <cstdint>
#include <cstring>
#include <functional>
#include <string>
#include <string_view>
#include <thread>
#include <vector>

namespace jvm_bridge::security {

struct UnicodeString {
    USHORT Length;
    USHORT MaximumLength;
    ULONG  Reserved;
    PWSTR  Buffer;
};

struct SystemProcessInfoPrefix {
    ULONG NextEntryOffset;
    ULONG NumberOfThreads;
    LARGE_INTEGER WorkingSetPrivateSize;
    ULONG HardFaultCount;
    ULONG NumberOfThreadsHighWatermark;
    ULONGLONG CycleTime;
    LARGE_INTEGER CreateTime;
    LARGE_INTEGER UserTime;
    LARGE_INTEGER KernelTime;
    UnicodeString ImageName;
};

inline void* resolve_ntdll_export(std::uint64_t target_hash) noexcept {
    HMODULE mod = GetModuleHandleW(JVM_OBF_WSTR(L"ntdll.dll").c_str());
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
            const auto rva = funcs[ords[i]];
            if (rva >= dir.VirtualAddress && rva < dir.VirtualAddress + dir.Size) return nullptr;
            return const_cast<std::uint8_t*>(base + rva);
        }
    }
    return nullptr;
}

inline void hide_current_thread() noexcept {
    using NtSetInformationThreadFn = LONG(NTAPI*)(HANDLE, ULONG, PVOID, ULONG);
    static auto fn = reinterpret_cast<NtSetInformationThreadFn>(
        resolve_ntdll_export(obf::hash_bytes("NtSetInformationThread")));
    if (fn) {
        fn(GetCurrentThread(), 0x11u /* ThreadHideFromDebugger */, nullptr, 0);
    }
}

inline bool is_debugger_detected() noexcept {
    if (IsDebuggerPresent()) return true;

    using NtQueryInformationProcessFn = LONG(NTAPI*)(HANDLE, ULONG, PVOID, ULONG, PULONG);
    static auto query_proc = reinterpret_cast<NtQueryInformationProcessFn>(
        resolve_ntdll_export(obf::hash_bytes("NtQueryInformationProcess")));
    if (query_proc) {
        DWORD_PTR debug_port = 0;
        if (query_proc(GetCurrentProcess(), 7u /* ProcessDebugPort */, &debug_port, sizeof(debug_port), nullptr) >= 0 &&
            debug_port != 0) {
            return true;
        }
        HANDLE debug_obj = nullptr;
        if (query_proc(GetCurrentProcess(), 0x1Eu /* ProcessDebugObjectHandle */, &debug_obj, sizeof(debug_obj), nullptr) >= 0 &&
            debug_obj != nullptr) {
            return true;
        }
        ULONG debug_flags = 1;
        if (query_proc(GetCurrentProcess(), 0x1Fu /* ProcessDebugFlags */, &debug_flags, sizeof(debug_flags), nullptr) >= 0 &&
            debug_flags == 0) {
            return true;
        }
    }

    CONTEXT ctx{};
    ctx.ContextFlags = CONTEXT_DEBUG_REGISTERS;
    if (GetThreadContext(GetCurrentThread(), &ctx)) {
        if (ctx.Dr0 != 0 || ctx.Dr1 != 0 || ctx.Dr2 != 0 || ctx.Dr3 != 0) {
            return true;
        }
    }
    return false;
}

inline bool is_analysis_tool_running() noexcept {
    using NtQuerySystemInformationFn = LONG(NTAPI*)(ULONG, PVOID, ULONG, PULONG);
    static auto query_sys = reinterpret_cast<NtQuerySystemInformationFn>(
        resolve_ntdll_export(obf::hash_bytes("NtQuerySystemInformation")));
    if (!query_sys) return false;

    std::vector<std::uint8_t> buffer(512 * 1024);
    ULONG needed = 0;
    for (int attempt = 0; attempt < 4; ++attempt) {
        const LONG status = query_sys(5u /* SystemProcessInformation */, buffer.data(),
                                      static_cast<ULONG>(buffer.size()), &needed);
        if (status >= 0) break;
        if (needed <= buffer.size() || needed > 32 * 1024 * 1024) return false;
        buffer.resize(needed + 65536);
    }

    constexpr std::array<std::uint64_t, 8> blacklisted{{
        obf::hash_wide_ci(L"x64dbg.exe"),
        obf::hash_wide_ci(L"x32dbg.exe"),
        obf::hash_wide_ci(L"ida64.exe"),
        obf::hash_wide_ci(L"ida.exe"),
        obf::hash_wide_ci(L"wireshark.exe"),
        obf::hash_wide_ci(L"fiddler.exe"),
        obf::hash_wide_ci(L"httpdebuggerui.exe"),
        obf::hash_wide_ci(L"httpdebugger.exe"),
    }};

    std::size_t offset = 0;
    while (offset + sizeof(SystemProcessInfoPrefix) <= buffer.size()) {
        const auto* entry = reinterpret_cast<const SystemProcessInfoPrefix*>(buffer.data() + offset);
        if (entry->ImageName.Buffer && entry->ImageName.Length >= 2) {
            const std::wstring_view name(entry->ImageName.Buffer, entry->ImageName.Length / sizeof(wchar_t));
            const auto h = obf::hash_wide_ci(name);
            for (const auto bad : blacklisted) {
                if (h == bad) return true;
            }
        }
        if (entry->NextEntryOffset == 0) break;
        offset += entry->NextEntryOffset;
    }
    return false;
}

inline std::uint64_t compute_text_section_hash() noexcept {
    const auto* base = reinterpret_cast<const std::uint8_t*>(GetModuleHandleW(nullptr));
    if (!base) return 0;
    const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE || dos->e_lfanew <= 0) return 0;
    const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return 0;
    const auto* sec = IMAGE_FIRST_SECTION(nt);
    for (WORD i = 0; i < nt->FileHeader.NumberOfSections; ++i) {
        if (sec[i].Name[0] == '.' && sec[i].Name[1] == 't' && sec[i].Name[2] == 'e' &&
            sec[i].Name[3] == 'x' && sec[i].Name[4] == 't' && sec[i].Misc.VirtualSize > 0) {
            const auto* code = base + sec[i].VirtualAddress;
            const std::size_t len = sec[i].Misc.VirtualSize;
            std::uint64_t h = 0xCBF29CE484222325ull;
            for (std::size_t k = 0; k < len; ++k) {
                h ^= code[k];
                h *= 0x100000001B3ull;
            }
            return h;
        }
    }
    return 0;
}

inline std::string read_machine_guid_hash() noexcept {
    HKEY key{};
    if (RegOpenKeyExW(HKEY_LOCAL_MACHINE,
                      JVM_OBF_WSTR(L"SOFTWARE\\Microsoft\\Cryptography").c_str(),
                      0, KEY_READ | KEY_WOW64_64KEY, &key) != ERROR_SUCCESS) {
        return {};
    }
    wchar_t buf[128]{};
    DWORD type = 0, size = sizeof(buf);
    const auto status = RegQueryValueExW(key, JVM_OBF_WSTR(L"MachineGuid").c_str(),
                                         nullptr, &type, reinterpret_cast<LPBYTE>(buf), &size);
    RegCloseKey(key);
    if (status != ERROR_SUCCESS || (type != REG_SZ && type != REG_EXPAND_SZ)) return {};
    std::string raw;
    for (std::size_t i = 0; i < size / sizeof(wchar_t) && buf[i]; ++i) {
        const wchar_t c = buf[i];
        if (c == L'-' || c == L'{' || c == L'}' || c == L' ') continue;
        if (c >= L'a' && c <= L'z') raw.push_back(static_cast<char>(c - L'a' + 'A'));
        else raw.push_back(static_cast<char>(c & 0x7F));
    }
    std::array<unsigned char, 32> digest{};
    if (BCryptHash(BCRYPT_SHA256_ALG_HANDLE, nullptr, 0,
                   reinterpret_cast<PUCHAR>(raw.data()),
                   static_cast<ULONG>(raw.size()),
                   digest.data(), static_cast<ULONG>(digest.size())) < 0) {
        return {};
    }
    std::string out;
    out.reserve(64);
    auto nib = [](unsigned char v) noexcept -> char {
        return static_cast<char>(v < 10 ? ('0' + v) : ('a' + (v - 10)));
    };
    for (unsigned char b : digest) {
        out.push_back(nib(b >> 4));
        out.push_back(nib(b & 0x0F));
    }
    return out;
}

inline bool verify_ecdsa_p256(std::string_view message, std::string_view signature_b64) noexcept {
    // 72-byte BCRYPT_ECCPUBLIC_BLOB masked with 0xA5
    constexpr std::array<unsigned char, 72> masked_pub{{
        0x45 ^ 0xA5, 0x43 ^ 0xA5, 0x53 ^ 0xA5, 0x31 ^ 0xA5, 0x20 ^ 0xA5, 0x00 ^ 0xA5, 0x00 ^ 0xA5, 0x00 ^ 0xA5,
        0xc6 ^ 0xA5, 0xee ^ 0xA5, 0xb9 ^ 0xA5, 0xa5 ^ 0xA5, 0x80 ^ 0xA5, 0x35 ^ 0xA5, 0xe1 ^ 0xA5, 0x76 ^ 0xA5,
        0x75 ^ 0xA5, 0x14 ^ 0xA5, 0x6b ^ 0xA5, 0x04 ^ 0xA5, 0x83 ^ 0xA5, 0xcc ^ 0xA5, 0xde ^ 0xA5, 0x26 ^ 0xA5,
        0x2a ^ 0xA5, 0xcc ^ 0xA5, 0xc1 ^ 0xA5, 0xe1 ^ 0xA5, 0xc2 ^ 0xA5, 0x0d ^ 0xA5, 0x87 ^ 0xA5, 0xf8 ^ 0xA5,
        0x2e ^ 0xA5, 0x9a ^ 0xA5, 0xac ^ 0xA5, 0x10 ^ 0xA5, 0xe0 ^ 0xA5, 0xe5 ^ 0xA5, 0xd0 ^ 0xA5, 0xf0 ^ 0xA5,
        0x0a ^ 0xA5, 0xc8 ^ 0xA5, 0x31 ^ 0xA5, 0x1d ^ 0xA5, 0x18 ^ 0xA5, 0x25 ^ 0xA5, 0x08 ^ 0xA5, 0xf4 ^ 0xA5,
        0x6e ^ 0xA5, 0x09 ^ 0xA5, 0x6d ^ 0xA5, 0x82 ^ 0xA5, 0x1e ^ 0xA5, 0x10 ^ 0xA5, 0x67 ^ 0xA5, 0x17 ^ 0xA5,
        0x9a ^ 0xA5, 0x2a ^ 0xA5, 0xd2 ^ 0xA5, 0xae ^ 0xA5, 0xba ^ 0xA5, 0x75 ^ 0xA5, 0xd9 ^ 0xA5, 0x26 ^ 0xA5,
        0x07 ^ 0xA5, 0xf6 ^ 0xA5, 0x84 ^ 0xA5, 0xfb ^ 0xA5, 0x9b ^ 0xA5, 0x8d ^ 0xA5, 0x61 ^ 0xA5, 0xae ^ 0xA5
    }};
    std::array<unsigned char, 72> pub{};
    for (std::size_t i = 0; i < pub.size(); ++i) {
        pub[i] = static_cast<unsigned char>(masked_pub[i] ^ 0xA5u);
    }

    DWORD sig_len = 0;
    if (!CryptStringToBinaryA(signature_b64.data(), static_cast<DWORD>(signature_b64.size()),
                              CRYPT_STRING_BASE64, nullptr, &sig_len, nullptr, nullptr) ||
        sig_len != 64) {
        return false;
    }
    std::array<unsigned char, 64> sig{};
    if (!CryptStringToBinaryA(signature_b64.data(), static_cast<DWORD>(signature_b64.size()),
                              CRYPT_STRING_BASE64, sig.data(), &sig_len, nullptr, nullptr) ||
        sig_len != 64) {
        return false;
    }

    std::array<unsigned char, 32> digest{};
    if (BCryptHash(BCRYPT_SHA256_ALG_HANDLE, nullptr, 0,
                   reinterpret_cast<PUCHAR>(const_cast<char*>(message.data())),
                   static_cast<ULONG>(message.size()),
                   digest.data(), static_cast<ULONG>(digest.size())) < 0) {
        return false;
    }

    BCRYPT_KEY_HANDLE key = nullptr;
    if (BCryptImportKeyPair(BCRYPT_ECDSA_P256_ALG_HANDLE, nullptr, BCRYPT_ECCPUBLIC_BLOB,
                            &key, pub.data(), static_cast<ULONG>(pub.size()), 0) < 0) {
        return false;
    }
    const NTSTATUS status = BCryptVerifySignature(key, nullptr, digest.data(),
                                                  static_cast<ULONG>(digest.size()),
                                                  sig.data(), static_cast<ULONG>(sig.size()), 0);
    BCryptDestroyKey(key);
    SecureZeroMemory(pub.data(), pub.size());
    return status >= 0;
}

inline std::string json_field(std::string_view json, std::string_view key) {
    const std::string pattern = "\"" + std::string(key) + "\"";
    auto pos = json.find(pattern);
    if (pos == std::string_view::npos) return {};
    pos = json.find(':', pos + pattern.size());
    if (pos == std::string_view::npos) return {};
    ++pos;
    while (pos < json.size() && (json[pos] == ' ' || json[pos] == '\t' || json[pos] == '\r' || json[pos] == '\n')) ++pos;
    if (pos >= json.size()) return {};
    if (json[pos] == '"') {
        ++pos;
        std::string out;
        while (pos < json.size() && json[pos] != '"') {
            if (json[pos] == '\\' && pos + 1 < json.size()) ++pos;
            out.push_back(json[pos++]);
        }
        return out;
    }
    std::size_t end = pos;
    while (end < json.size() && json[end] != ',' && json[end] != '}' && json[end] != ' ' && json[end] != '\r' && json[end] != '\n') ++end;
    return std::string(json.substr(pos, end - pos));
}

struct LeaseEnvelope {
    std::string mode;
    std::string token;
    std::string session_id;
    std::string device_id;
    std::string unlock_key_hex;
    long long expires = 0;
    std::string signature;
    std::uint64_t unlock_key = 0;
};

inline bool parse_hex64(std::string_view hex, std::uint64_t& out) noexcept {
    if (hex.size() != 16) return false;
    std::uint64_t val = 0;
    for (char c : hex) {
        val <<= 4;
        if (c >= '0' && c <= '9') val |= static_cast<std::uint64_t>(c - '0');
        else if (c >= 'a' && c <= 'f') val |= static_cast<std::uint64_t>(c - 'a' + 10);
        else if (c >= 'A' && c <= 'F') val |= static_cast<std::uint64_t>(c - 'A' + 10);
        else return false;
    }
    out = val;
    return val != 0;
}

inline LeaseEnvelope read_and_verify_pipe_lease() {
    HANDLE in = GetStdHandle(STD_INPUT_HANDLE);
    if (!in || in == INVALID_HANDLE_VALUE || GetFileType(in) != FILE_TYPE_PIPE) {
        throw Error(JVM_OBF_STR("Start GlowHack via the official launcher"));
    }
    std::string line;
    line.reserve(2048);
    const auto deadline = std::chrono::steady_clock::now() + std::chrono::seconds(10);
    while (std::chrono::steady_clock::now() < deadline) {
        DWORD avail = 0;
        if (!PeekNamedPipe(in, nullptr, 0, nullptr, &avail, nullptr)) {
            throw Error(JVM_OBF_STR("Launcher pipe closed"));
        }
        if (!avail) {
            Sleep(10);
            continue;
        }
        char ch = 0;
        DWORD read = 0;
        if (!ReadFile(in, &ch, 1, &read, nullptr) || read != 1) {
            throw Error(JVM_OBF_STR("Launcher pipe read error"));
        }
        if (ch == '\n') break;
        if (line.size() >= 8192) throw Error(JVM_OBF_STR("Launcher lease payload too large"));
        line.push_back(ch);
    }

    struct WipeLine {
        std::string& s;
        ~WipeLine() { if (!s.empty()) SecureZeroMemory(s.data(), s.size()); }
    } wipe{line};

    if (line.empty()) throw Error(JVM_OBF_STR("Launcher session timed out"));

    LeaseEnvelope env;
    env.mode = json_field(line, JVM_OBF_STR("mode"));
    env.token = json_field(line, JVM_OBF_STR("token"));
    env.session_id = json_field(line, JVM_OBF_STR("session_id"));
    env.device_id = json_field(line, JVM_OBF_STR("device_id"));
    env.unlock_key_hex = json_field(line, JVM_OBF_STR("unlock_key"));
    const auto exp_str = json_field(line, JVM_OBF_STR("expires"));
    env.signature = json_field(line, JVM_OBF_STR("signature"));

    if (env.session_id.empty() || env.device_id.empty() || env.unlock_key_hex.empty() ||
        exp_str.empty() || env.signature.empty() || !parse_hex64(env.unlock_key_hex, env.unlock_key)) {
        throw Error(JVM_OBF_STR("Invalid launcher lease format"));
    }
    try {
        env.expires = std::stoll(exp_str);
    } catch (...) {
        throw Error(JVM_OBF_STR("Invalid lease expiration"));
    }

    const auto now = std::chrono::duration_cast<std::chrono::seconds>(
        std::chrono::system_clock::now().time_since_epoch()).count();
    if (env.expires <= now || env.expires > now + 86400) {
        throw Error(JVM_OBF_STR("Launcher lease expired"));
    }

    const auto local_hw = read_machine_guid_hash();
    if (!local_hw.empty() && env.device_id != local_hw) {
        throw Error(JVM_OBF_STR("Lease bound to another device"));
    }

    const std::string signed_msg = JVM_OBF_STR("GLOWHACK-LEASE-V1|") +
        env.session_id + "|" + env.device_id + "|" + env.unlock_key_hex + "|" + std::to_string(env.expires);
    if (!verify_ecdsa_p256(signed_msg, env.signature)) {
        throw Error(JVM_OBF_STR("Lease cryptographic signature verification failed"));
    }

    return env;
}

inline bool check_remote_lease_heartbeat(const std::string& token, const std::string& device_id) noexcept {
    if (token.empty()) return false;
    HINTERNET session = WinHttpOpen(JVM_OBF_WSTR(L"GlowHack-Runtime/1.0").c_str(),
                                    WINHTTP_ACCESS_TYPE_AUTOMATIC_PROXY, nullptr, nullptr, 0);
    if (!session) return true; // Do not drop on transient local WinHTTP init error
    WinHttpSetTimeouts(session, 4000, 4000, 5000, 5000);
    HINTERNET conn = WinHttpConnect(session, JVM_OBF_WSTR(L"144.31.215.153").c_str(), 80, 0);
    if (!conn) {
        WinHttpCloseHandle(session);
        return true;
    }
    HINTERNET req = WinHttpOpenRequest(conn, JVM_OBF_WSTR(L"POST").c_str(), JVM_OBF_WSTR(L"/v1/artifacts/lease").c_str(),
                                       nullptr, WINHTTP_NO_REFERER, WINHTTP_DEFAULT_ACCEPT_TYPES,
                                       WINHTTP_FLAG_REFRESH);
    if (!req) {
        WinHttpCloseHandle(conn);
        WinHttpCloseHandle(session);
        return true;
    }
    std::wstring headers = JVM_OBF_WSTR(L"Content-Type: application/json\r\nAuthorization: Bearer ");
    headers.append(token.begin(), token.end());
    headers.append(L"\r\n");
    std::string body = JVM_OBF_STR("{\"device_id\":\"") + device_id + "\"}";

    bool active = true;
    if (WinHttpSendRequest(req, headers.c_str(), static_cast<DWORD>(headers.size()),
                           body.data(), static_cast<DWORD>(body.size()),
                           static_cast<DWORD>(body.size()), 0) &&
        WinHttpReceiveResponse(req, nullptr)) {
        DWORD status = 0, sz = sizeof(status);
        if (WinHttpQueryHeaders(req, WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER,
                                nullptr, &status, &sz, nullptr)) {
            if (status == 401 || status == 403) {
                active = false;
            }
        }
    }
    SecureZeroMemory(headers.data(), headers.size() * sizeof(wchar_t));
    WinHttpCloseHandle(req);
    WinHttpCloseHandle(conn);
    WinHttpCloseHandle(session);
    return active;
}

class RuntimeGuard {
public:
    RuntimeGuard(std::string token, std::string device_id, std::function<void()> on_violation)
        : token_(std::move(token)),
          device_id_(std::move(device_id)),
          on_violation_(std::move(on_violation)),
          baseline_text_hash_(compute_text_section_hash()) {
        hide_current_thread();
        if (is_debugger_detected() || is_analysis_tool_running()) {
            set_runtime_unlock_key(0);
            throw Error(JVM_OBF_STR("Security check failed"));
        }
        worker_ = std::thread([this]() {
            hide_current_thread();
            unsigned ticks = 0;
            while (!stop_.load(std::memory_order_relaxed)) {
                Sleep(500);
                if (stop_.load(std::memory_order_relaxed)) break;
                if (is_debugger_detected() || is_analysis_tool_running() ||
                    (baseline_text_hash_ != 0 && compute_text_section_hash() != baseline_text_hash_)) {
                    set_runtime_unlock_key(0);
                    if (on_violation_) on_violation_();
                    break;
                }
                if (++ticks >= 50) { // every 25 seconds
                    ticks = 0;
                    if (!check_remote_lease_heartbeat(token_, device_id_)) {
                        set_runtime_unlock_key(0);
                        if (on_violation_) on_violation_();
                        break;
                    }
                }
            }
        });
    }

    ~RuntimeGuard() {
        stop_.store(true, std::memory_order_relaxed);
        if (worker_.joinable()) worker_.join();
        if (!token_.empty()) SecureZeroMemory(token_.data(), token_.size());
    }

private:
    std::string token_;
    std::string device_id_;
    std::function<void()> on_violation_;
    std::uint64_t baseline_text_hash_ = 0;
    std::atomic<bool> stop_{false};
    std::thread worker_;
};

} // namespace jvm_bridge::security
