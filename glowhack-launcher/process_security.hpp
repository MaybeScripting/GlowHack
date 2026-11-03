#pragma once
#include "third_party/json.hpp"
#include <Windows.h>
#include <sddl.h>
#include <array>
#include <cstddef>
#include <filesystem>
#include <stdexcept>
#include <string>
#include <vector>

namespace glowhack_security {

template <class Buffer>
struct Wipe {
    Buffer& value;
    explicit Wipe(Buffer& v) noexcept : value(v) {}
    Wipe(const Wipe&) = delete;
    Wipe& operator=(const Wipe&) = delete;
    ~Wipe() noexcept {
        if (!value.empty()) {
            SecureZeroMemory(value.data(), value.size() * sizeof(typename Buffer::value_type));
        }
    }
};

inline void wipe_json(nlohmann::json& value) noexcept {
    if (value.is_string()) {
        auto& text = value.get_ref<std::string&>();
        if (!text.empty()) SecureZeroMemory(text.data(), text.size());
    } else if (value.is_array()) {
        for (auto& item : value) wipe_json(item);
    } else if (value.is_object()) {
        for (auto& [key, item] : value.items()) wipe_json(item);
    }
}

struct WipeJson {
    nlohmann::json& value;
    ~WipeJson() noexcept {
        wipe_json(value);
        value.clear();
    }
};

class VerifiedImage {
    HANDLE handle{INVALID_HANDLE_VALUE};
    std::filesystem::path file_path;

    static void check(bool ok, const char* msg) {
        if (!ok) throw std::runtime_error(msg);
    }

public:
    VerifiedImage() = default;
    explicit VerifiedImage(const std::filesystem::path& path, const std::vector<unsigned char>& expected_sha)
        : file_path(path) {
        handle = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr,
                             OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL | FILE_FLAG_SEQUENTIAL_SCAN, nullptr);
        check(handle != INVALID_HANDLE_VALUE, "Cannot lock verified executable");
        try {
            BY_HANDLE_FILE_INFORMATION info{};
            check(GetFileInformationByHandle(handle, &info) != 0, "Executable metadata unavailable");
            check((info.dwFileAttributes & FILE_ATTRIBUTE_REPARSE_POINT) == 0, "Reparse points are not permitted");
            LARGE_INTEGER size{};
            check(GetFileSizeEx(handle, &size) != 0 && size.QuadPart > 4096 && size.QuadPart <= 128 * 1024 * 1024,
                  "Invalid executable size");
            BCRYPT_HASH_HANDLE hash{};
            check(BCryptCreateHash(BCRYPT_SHA256_ALG_HANDLE, &hash, nullptr, 0, nullptr, 0, 0) >= 0,
                  "SHA256 create failed");
            struct CloseHash {
                BCRYPT_HASH_HANDLE h;
                ~CloseHash() { if (h) BCryptDestroyHash(h); }
            } close_hash{hash};
            std::vector<unsigned char> buffer(65536);
            LONGLONG remaining = size.QuadPart;
            while (remaining > 0) {
                DWORD chunk = static_cast<DWORD>((std::min<LONGLONG>)(remaining, buffer.size()));
                DWORD read{};
                check(ReadFile(handle, buffer.data(), chunk, &read, nullptr) != 0 && read == chunk,
                      "Executable read failed");
                check(BCryptHashData(hash, buffer.data(), read, 0) >= 0, "SHA256 update failed");
                remaining -= read;
            }
            std::vector<unsigned char> digest(32);
            check(BCryptFinishHash(hash, digest.data(), 32, 0) >= 0, "SHA256 final failed");
            check(digest == expected_sha, "Executable integrity check failed");
        } catch (...) {
            CloseHandle(handle);
            handle = INVALID_HANDLE_VALUE;
            throw;
        }
    }

    VerifiedImage(const VerifiedImage&) = delete;
    VerifiedImage& operator=(const VerifiedImage&) = delete;
    VerifiedImage(VerifiedImage&& other) noexcept
        : handle(std::exchange(other.handle, INVALID_HANDLE_VALUE)),
          file_path(std::move(other.file_path)) {}
    VerifiedImage& operator=(VerifiedImage&& other) noexcept {
        if (this != &other) {
            reset();
            handle = std::exchange(other.handle, INVALID_HANDLE_VALUE);
            file_path = std::move(other.file_path);
        }
        return *this;
    }
    ~VerifiedImage() { reset(); }
    void reset() noexcept {
        if (handle != INVALID_HANDLE_VALUE) {
            CloseHandle(handle);
            handle = INVALID_HANDLE_VALUE;
        }
    }
    bool valid() const noexcept { return handle != INVALID_HANDLE_VALUE; }
    const std::filesystem::path& path() const noexcept { return file_path; }
};

inline void harden_current_process() {
    SetDllDirectoryW(L"");
    SetSearchPathMode(BASE_SEARCH_PATH_ENABLE_SAFE_SEARCHMODE | BASE_SEARCH_PATH_PERMANENT);
    PROCESS_MITIGATION_IMAGE_LOAD_POLICY image{};
    image.NoRemoteImages = 1;
    image.NoLowMandatoryLabelImages = 1;
    SetProcessMitigationPolicy(ProcessImageLoadPolicy, &image, sizeof(image));
    PROCESS_MITIGATION_STRICT_HANDLE_CHECK_POLICY handles{};
    handles.RaiseExceptionOnInvalidHandleReference = 1;
    handles.HandleExceptionsPermanentlyEnabled = 1;
    SetProcessMitigationPolicy(ProcessStrictHandleCheckPolicy, &handles, sizeof(handles));
}

inline void harden_runtime_directory(const std::filesystem::path& path) {
    std::filesystem::create_directories(path);
}

inline std::vector<wchar_t> clean_child_environment() {
    auto copy = [](const wchar_t* name, std::wstring& out) {
        std::array<wchar_t, 4096> value{};
        DWORD count = GetEnvironmentVariableW(name, value.data(), static_cast<DWORD>(value.size()));
        if (count > 0 && count < value.size()) {
            out.append(name).push_back(L'=');
            out.append(value.data(), count).push_back(L'\0');
        }
    };
    std::wstring block;
    for (const auto* name : {L"SystemRoot", L"SystemDrive", L"WINDIR", L"TEMP", L"TMP",
                             L"USERPROFILE", L"LOCALAPPDATA", L"APPDATA", L"ProgramData",
                             L"COMMONPROGRAMFILES", L"PROGRAMFILES", L"NUMBER_OF_PROCESSORS",
                             L"PROCESSOR_ARCHITECTURE"}) {
        copy(name, block);
    }
    std::array<wchar_t, 1024> root{};
    DWORD count = GetSystemWindowsDirectoryW(root.data(), static_cast<DWORD>(root.size()));
    std::wstring sys = count > 0 && count < root.size() ? std::wstring(root.data(), count) : L"C:\\Windows";
    block.append(L"PATH=").append(sys).append(L"\\System32;").append(sys).push_back(L'\0');
    block.push_back(L'\0');
    return {block.begin(), block.end()};
}

} // namespace glowhack_security
