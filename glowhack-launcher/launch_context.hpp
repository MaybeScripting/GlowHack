#pragma once
#include <Windows.h>
#include <filesystem>

namespace launch_context {
inline bool writable_directory(const std::filesystem::path& dir) noexcept {
    std::error_code ec;
    std::filesystem::create_directories(dir, ec);
    if (ec) return false;
    const auto probe = dir / (L".probe-" + std::to_wstring(GetCurrentProcessId()));
    HANDLE file = CreateFileW(probe.c_str(), GENERIC_WRITE | DELETE, FILE_SHARE_READ,
                              nullptr, CREATE_ALWAYS, FILE_ATTRIBUTE_TEMPORARY | FILE_FLAG_DELETE_ON_CLOSE, nullptr);
    if (file == INVALID_HANDLE_VALUE) return false;
    CloseHandle(file);
    return true;
}
inline std::filesystem::path select_webview_root(const std::filesystem::path& primary,
                                                 const std::filesystem::path& fallback) {
    if (!primary.empty() && writable_directory(primary)) return primary;
    if (!fallback.empty() && writable_directory(fallback)) return fallback;
    return primary;
}
inline void prepare_working_directory(const std::filesystem::path& app_root) noexcept {
    std::error_code ec;
    std::filesystem::create_directories(app_root, ec);
    if (!ec) SetCurrentDirectoryW(app_root.c_str());
}
} // namespace launch_context
