#pragma once
#include "device.hpp"
#include "obf.hpp"
#include "process_security.hpp"
#include "third_party/json.hpp"
#include <Windows.h>
#include <ShlObj.h>
#include <winhttp.h>
#include <bcrypt.h>
#include <wincrypt.h>
#include <array>
#include <chrono>
#include <filesystem>
#include <fstream>
#include <functional>
#include <stdexcept>
#include <string>
#include <string_view>
#include <vector>

namespace access {
using Json = nlohmann::json;

inline constexpr wchar_t kServerHost[] = L"144.31.215.153";
inline constexpr INTERNET_PORT kServerPort = 80;

struct Error : std::runtime_error {
    DWORD status;
    Error(DWORD code, const std::string& message) : std::runtime_error(message), status(code) {}
};

inline void check(bool value, const char* message) {
    if (!value) throw std::runtime_error(message);
}

struct Handle {
    HINTERNET h{};
    explicit Handle(HINTERNET v) : h(v) {}
    ~Handle() { if (h) WinHttpCloseHandle(h); }
    operator HINTERNET() const { return h; }
};

inline std::filesystem::path root() {
    PWSTR local{};
    check(SHGetKnownFolderPath(FOLDERID_LocalAppData, KF_FLAG_CREATE, nullptr, &local) >= 0 && local,
          "LocalAppData unavailable");
    std::filesystem::path dir(local);
    CoTaskMemFree(local);
    dir /= L"GlowHack";
    glowhack_security::harden_runtime_directory(dir);
    return dir;
}

inline std::filesystem::path version_dir(std::string_view version) {
    for (char c : version) {
        const bool ok = (c >= '0' && c <= '9') || (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == '.' || c == '-';
        check(ok, "Invalid version string");
    }
    auto dir = root() / L"runtime" / std::filesystem::path(std::string(version));
    glowhack_security::harden_runtime_directory(dir);
    return dir;
}

inline std::vector<unsigned char> hex_bytes(std::string_view value) {
    check(value.size() == 64, "Invalid SHA-256 hex length");
    std::vector<unsigned char> out(32);
    auto nib = [](char c) -> unsigned char {
        if (c >= '0' && c <= '9') return static_cast<unsigned char>(c - '0');
        if (c >= 'a' && c <= 'f') return static_cast<unsigned char>(c - 'a' + 10);
        if (c >= 'A' && c <= 'F') return static_cast<unsigned char>(c - 'A' + 10);
        throw std::runtime_error("Invalid hex character");
    };
    for (std::size_t i = 0; i < 32; ++i) {
        out[i] = static_cast<unsigned char>((nib(value[2 * i]) << 4) | nib(value[2 * i + 1]));
    }
    return out;
}

inline std::string friendly(DWORD status, std::string_view body) {
    try {
        auto parsed = Json::parse(body.begin(), body.end());
        std::string code = parsed.value("code", std::string{});
        if (code.empty() && parsed.contains("error") && parsed["error"].is_object()) {
            code = parsed["error"].value("code", std::string{});
        }
        if (code == "INVALID_CREDENTIALS") return "Incorrect username or password.";
        if (code == "LICENSE_NOT_FOUND") return "No active GlowHack license on this account.";
        if (code == "LICENSE_EXPIRED") return "Your GlowHack subscription has expired.";
        if (code == "LICENSE_REVOKED") return "Your GlowHack license has been revoked.";
        if (code == "DEVICE_LIMIT_REACHED") return "Device limit reached for this license.";
        if (code == "DEVICE_REVOKED" || code == "DEVICE_BANNED") return "This PC is not authorized for GlowHack.";
        if (code == "RATE_LIMITED") return "Too many attempts. Wait a minute and try again.";
    } catch (...) {}
    if (status == 401) return "Incorrect username or password.";
    if (status == 403) return "Access denied for this account or PC.";
    if (status == 404) return "No active GlowHack license on this account.";
    if (status == 429) return "Too many attempts. Wait a minute and try again.";
    return "GlowHack server could not complete the request.";
}

inline Json http_json(const wchar_t* method, const wchar_t* path, const Json* body = nullptr, std::string_view token = {}) {
    const auto started = GetTickCount64();
    Handle session(WinHttpOpen(L"GlowHack-Launcher/1.2", WINHTTP_ACCESS_TYPE_AUTOMATIC_PROXY, nullptr, nullptr, 0));
    check(session.h != nullptr, "Cannot initialize HTTP client");
    WinHttpSetTimeouts(session, 5000, 5000, 8000, 8000);
    Handle connection(WinHttpConnect(session, kServerHost, kServerPort, 0));
    check(connection.h != nullptr, "Cannot connect to GlowHack server");
    Handle req(WinHttpOpenRequest(connection, method, path, nullptr, WINHTTP_NO_REFERER,
                                  WINHTTP_DEFAULT_ACCEPT_TYPES, WINHTTP_FLAG_REFRESH));
    check(req.h != nullptr, "Cannot open HTTP request");

    std::string payload = body ? body->dump() : std::string{};
    glowhack_security::Wipe wipe_payload{payload};
    std::wstring headers = L"Accept: application/json\r\n";
    if (body) headers += L"Content-Type: application/json\r\n";
    if (!token.empty()) {
        headers += L"Authorization: Bearer " + std::wstring(token.begin(), token.end()) + L"\r\n";
    }
    glowhack_security::Wipe wipe_headers{headers};

    check(WinHttpSendRequest(req, headers.c_str(), static_cast<DWORD>(headers.size()),
                             payload.empty() ? WINHTTP_NO_REQUEST_DATA : payload.data(),
                             static_cast<DWORD>(payload.size()),
                             static_cast<DWORD>(payload.size()), 0) != 0,
          "Cannot reach GlowHack server");
    check(WinHttpReceiveResponse(req, nullptr) != 0, "No response from GlowHack server");

    DWORD status = 0, sz = sizeof(status);
    check(WinHttpQueryHeaders(req, WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER,
                              nullptr, &status, &sz, nullptr) != 0,
          "Invalid HTTP status");

    std::string response;
    glowhack_security::Wipe wipe_response{response};
    std::array<char, 4096> buf{};
    for (;;) {
        check(GetTickCount64() - started < 20000, "Server request timed out");
        DWORD read = 0;
        check(WinHttpReadData(req, buf.data(), static_cast<DWORD>(buf.size()), &read) != 0, "HTTP read error");
        if (!read) break;
        check(response.size() + read <= 256 * 1024, "Server response too large");
        response.append(buf.data(), read);
    }

    if (status < 200 || status >= 300) {
        throw Error(status, friendly(status, response));
    }
    return Json::parse(response.begin(), response.end());
}

inline void download_file(const wchar_t* path, std::string_view token,
                          const std::filesystem::path& destination,
                          std::uint64_t expected_size,
                          const std::vector<unsigned char>& expected_sha) {
    // If file already exists and passes VerifiedImage check, reuse it
    if (std::filesystem::exists(destination)) {
        try {
            glowhack_security::VerifiedImage existing(destination, expected_sha);
            return;
        } catch (...) {}
    }

    const auto started = GetTickCount64();
    Handle session(WinHttpOpen(L"GlowHack-Launcher/1.2", WINHTTP_ACCESS_TYPE_AUTOMATIC_PROXY, nullptr, nullptr, 0));
    check(session.h != nullptr, "Cannot initialize download session");
    WinHttpSetTimeouts(session, 5000, 5000, 15000, 15000);
    Handle connection(WinHttpConnect(session, kServerHost, kServerPort, 0));
    check(connection.h != nullptr, "Cannot connect to download server");
    Handle req(WinHttpOpenRequest(connection, L"GET", path, nullptr, WINHTTP_NO_REFERER,
                                  WINHTTP_DEFAULT_ACCEPT_TYPES, WINHTTP_FLAG_REFRESH));
    check(req.h != nullptr, "Cannot create download request");

    std::wstring headers = L"Authorization: Bearer " + std::wstring(token.begin(), token.end()) + L"\r\n";
    glowhack_security::Wipe wipe_headers{headers};
    check(WinHttpSendRequest(req, headers.c_str(), static_cast<DWORD>(headers.size()),
                             WINHTTP_NO_REQUEST_DATA, 0, 0, 0) != 0,
          "Download request failed");
    check(WinHttpReceiveResponse(req, nullptr) != 0, "Download response failed");

    DWORD status = 0, sz = sizeof(status);
    check(WinHttpQueryHeaders(req, WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER,
                              nullptr, &status, &sz, nullptr) != 0,
          "Download HTTP status missing");
    if (status != 200) throw Error(status, "Failed to download GlowHack component.");

    glowhack_security::harden_runtime_directory(destination.parent_path());
    auto temp = destination;
    temp += L".part";

    BCRYPT_HASH_HANDLE hash{};
    check(BCryptCreateHash(BCRYPT_SHA256_ALG_HANDLE, &hash, nullptr, 0, nullptr, 0, 0) >= 0,
          "SHA256 create failed");
    struct CloseHash {
        BCRYPT_HASH_HANDLE h;
        ~CloseHash() { if (h) BCryptDestroyHash(h); }
    } close_hash{hash};

    HANDLE file = CreateFileW(temp.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    check(file != INVALID_HANDLE_VALUE, "Cannot create local component file");
    std::uint64_t total = 0;
    std::array<unsigned char, 32768> buf{};
    try {
        for (;;) {
            check(GetTickCount64() - started < 120000, "Component download timed out");
            DWORD read = 0;
            check(WinHttpReadData(req, buf.data(), static_cast<DWORD>(buf.size()), &read) != 0, "Download stream interrupted");
            if (!read) break;
            total += read;
            check(total <= expected_size, "Downloaded component exceeded expected size");
            DWORD written = 0;
            check(WriteFile(file, buf.data(), read, &written, nullptr) != 0 && written == read, "Disk write failed");
            check(BCryptHashData(hash, buf.data(), read, 0) >= 0, "Hash update failed");
        }
        check(total == expected_size, "Downloaded component size mismatch");
        std::vector<unsigned char> digest(32);
        check(BCryptFinishHash(hash, digest.data(), 32, 0) >= 0, "Hash finalize failed");
        check(digest == expected_sha, "Downloaded component SHA-256 verification failed");
        FlushFileBuffers(file);
        CloseHandle(file);
        file = INVALID_HANDLE_VALUE;
        check(MoveFileExW(temp.c_str(), destination.c_str(), MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH) != 0,
              "Cannot finalize component file");
    } catch (...) {
        if (file != INVALID_HANDLE_VALUE) CloseHandle(file);
        DeleteFileW(temp.c_str());
        throw;
    }
}

struct BuildManifest {
    std::string region = "ru";
    std::string version = "1.2.0";
    std::string updated = "2026-11-03";
    std::string cftmon_sha256;
    std::uint64_t cftmon_size = 0;
    std::string efi_sha256;
    std::uint64_t efi_size = 0;
    std::string attachment_sha256;
    std::uint64_t attachment_size = 0;
};

struct LoginResult {
    std::string token;
    std::vector<BuildManifest> builds;
};

inline LoginResult login_and_fetch_manifest(std::string_view username, std::string_view password) {
    const auto hw_guid = glowhack_device::read_machine_guid_raw();
    const auto dev_id  = glowhack_device::machine_device_id();

    // Step 1: POST /v1/auth/login -> challenge
    Json login_req{
        {"email", std::string(username)},
        {"password", std::string(password)},
        {"device_fingerprint", dev_id}
    };
    glowhack_security::WipeJson wipe_login_req{login_req};
    auto login_resp = http_json(L"POST", GH_OBF_WSTR(L"/v1/auth/login").c_str(), &login_req);
    glowhack_security::WipeJson wipe_login_resp{login_resp};

    const auto session_id = login_resp.at("session_id").get<std::string>();
    const auto challenge  = login_resp.at("challenge").get<std::string>();

    // Step 2: Sign challenge with local CNG P-256 key and call POST /v1/device/verify
    const auto& dev_signer = glowhack_device::signer();
    const auto challenge_sig = dev_signer.sign_keystar_challenge(session_id, challenge);

    Json verify_req{
        {"session_id", session_id},
        {"challenge", challenge},
        {"challenge_signature", challenge_sig},
        {"tpm_public_key", dev_signer.public_key_b64()},
        {"hardware", {
            {"smbios_uuid", hw_guid},
            {"motherboard_serial", hw_guid},
            {"bios_serial", hw_guid},
            {"system_disk_serial", hw_guid},
            {"machine_guid", hw_guid},
            {"fingerprint", dev_id}
        }}
    };
    glowhack_security::WipeJson wipe_verify_req{verify_req};
    auto verify_resp = http_json(L"POST", GH_OBF_WSTR(L"/v1/device/verify").c_str(), &verify_req);
    glowhack_security::WipeJson wipe_verify_resp{verify_resp};

    LoginResult out;
    out.token = verify_resp.at("token").get<std::string>();

    // Step 3: Fetch signed artifact manifest from GET /v1/artifacts/manifest
    auto manifest_resp = http_json(L"GET", GH_OBF_WSTR(L"/v1/artifacts/manifest").c_str(), nullptr, out.token);
    for (const auto& item : manifest_resp.at("builds")) {
        BuildManifest bm;
        bm.region            = item.at("region").get<std::string>();
        bm.version           = item.at("version").get<std::string>();
        bm.updated           = item.at("updated").get<std::string>();
        bm.cftmon_sha256     = item.at("cftmon_sha256").get<std::string>();
        bm.cftmon_size       = item.at("cftmon_size").get<std::uint64_t>();
        bm.efi_sha256        = item.at("efi_sha256").get<std::string>();
        bm.efi_size          = item.at("efi_size").get<std::uint64_t>();
        bm.attachment_sha256 = item.at("attachment_sha256").get<std::string>();
        bm.attachment_size   = item.at("attachment_size").get<std::uint64_t>();
        const auto sig       = item.at("signature").get<std::string>();

        const std::string signed_msg = GH_OBF_STR("GLOWHACK-MANIFEST-V1|") + bm.version + "|" +
            bm.cftmon_sha256 + "|" + std::to_string(bm.cftmon_size) + "|" +
            bm.efi_sha256 + "|" + std::to_string(bm.efi_size) + "|" +
            bm.attachment_sha256 + "|" + std::to_string(bm.attachment_size);
        check(glowhack_device::verify_server_p256(signed_msg, sig),
              "Artifact manifest cryptographic signature verification failed");
        out.builds.push_back(std::move(bm));
    }
    check(!out.builds.empty(), "No builds available on server");
    return out;
}

inline std::string fetch_signed_lease_line(std::string_view token, std::string_view mode) {
    const auto dev_id = glowhack_device::machine_device_id();
    Json req{
        {"device_id", dev_id},
        {"mode", std::string(mode)}
    };
    auto resp = http_json(L"POST", GH_OBF_WSTR(L"/v1/artifacts/lease").c_str(), &req, token);
    const auto session_id = resp.at("session_id").get<std::string>();
    const auto unlock_key = resp.at("unlock_key").get<std::string>();
    const auto expires    = resp.at("expires").get<long long>();
    const auto sig        = resp.at("signature").get<std::string>();

    const std::string signed_msg = GH_OBF_STR("GLOWHACK-LEASE-V1|") + session_id + "|" + dev_id + "|" +
        unlock_key + "|" + std::to_string(expires);
    check(glowhack_device::verify_server_p256(signed_msg, sig),
          "Server lease signature verification failed");

    resp["token"] = std::string(token);
    std::string line = resp.dump();
    line.push_back('\n');
    return line;
}

} // namespace access
