#include "hypervisor.hpp"
#include "access.hpp"
#include "process_security.hpp"
#include <Windows.h>
#include <shellapi.h>
#include <array>
#include <filesystem>
#include <string>
#include <vector>

namespace hypervisor {
namespace {

struct HandleGuard {
    HANDLE h{INVALID_HANDLE_VALUE};
    ~HandleGuard() { if (h && h != INVALID_HANDLE_VALUE) CloseHandle(h); }
};

std::filesystem::path system_dir() {
    std::array<wchar_t, MAX_PATH> buf{};
    UINT len = GetSystemDirectoryW(buf.data(), static_cast<UINT>(buf.size()));
    access::check(len > 0 && len < buf.size(), "System32 path unavailable");
    return std::filesystem::path(buf.data());
}

int run_tool(const std::filesystem::path& exe, std::wstring args, DWORD timeout_ms = 15000) {
    STARTUPINFOW si{};
    si.cb = sizeof(si);
    si.dwFlags = STARTF_USESHOWWINDOW;
    si.wShowWindow = SW_HIDE;
    PROCESS_INFORMATION pi{};
    std::wstring cmd = L"\"" + exe.wstring() + L"\" " + args;
    auto env = glowhack_security::clean_child_environment();
    if (!CreateProcessW(exe.c_str(), cmd.data(), nullptr, nullptr, FALSE,
                        CREATE_NO_WINDOW | CREATE_UNICODE_ENVIRONMENT,
                        env.data(), system_dir().c_str(), &si, &pi)) {
        return -1;
    }
    CloseHandle(pi.hThread);
    HandleGuard proc{pi.hProcess};
    if (WaitForSingleObject(pi.hProcess, timeout_ms) != WAIT_OBJECT_0) {
        TerminateProcess(pi.hProcess, 1);
        return -1;
    }
    DWORD code = 1;
    GetExitCodeProcess(pi.hProcess, &code);
    return static_cast<int>(code);
}

bool probe_hyperv_via_cftmon(const std::filesystem::path& cftmon_path, std::string_view token) {
    if (!std::filesystem::exists(cftmon_path) || token.empty()) return false;
    std::string lease_line;
    try {
        lease_line = access::fetch_signed_lease_line(token, "probe");
    } catch (...) {
        return false;
    }
    glowhack_security::Wipe wipe_lease{lease_line};

    SECURITY_ATTRIBUTES sa{sizeof(sa), nullptr, TRUE};
    HANDLE read_pipe = INVALID_HANDLE_VALUE, write_pipe = INVALID_HANDLE_VALUE;
    if (!CreatePipe(&read_pipe, &write_pipe, &sa, 0)) return false;
    HandleGuard rg{read_pipe}, wg{write_pipe};
    SetHandleInformation(write_pipe, HANDLE_FLAG_INHERIT, 0);

    STARTUPINFOW si{};
    si.cb = sizeof(si);
    si.dwFlags = STARTF_USESTDHANDLES | STARTF_USESHOWWINDOW;
    si.wShowWindow = SW_HIDE;
    si.hStdInput = read_pipe;
    si.hStdOutput = GetStdHandle(STD_OUTPUT_HANDLE);
    si.hStdError = GetStdHandle(STD_ERROR_HANDLE);

    PROCESS_INFORMATION pi{};
    std::wstring cmd = L"\"" + cftmon_path.wstring() + L"\" " + GH_OBF_WSTR(L"--probe-hypervisor");
    auto env = glowhack_security::clean_child_environment();
    if (!CreateProcessW(cftmon_path.c_str(), cmd.data(), nullptr, nullptr, TRUE,
                        CREATE_NO_WINDOW | CREATE_UNICODE_ENVIRONMENT,
                        env.data(), cftmon_path.parent_path().c_str(), &si, &pi)) {
        return false;
    }
    CloseHandle(pi.hThread);
    HandleGuard proc{pi.hProcess};
    CloseHandle(read_pipe);
    rg.h = INVALID_HANDLE_VALUE;

    DWORD written = 0;
    WriteFile(write_pipe, lease_line.data(), static_cast<DWORD>(lease_line.size()), &written, nullptr);
    CloseHandle(write_pipe);
    wg.h = INVALID_HANDLE_VALUE;

    if (WaitForSingleObject(pi.hProcess, 10000) != WAIT_OBJECT_0) {
        TerminateProcess(pi.hProcess, 1);
        return false;
    }
    DWORD exit_code = 1;
    GetExitCodeProcess(pi.hProcess, &exit_code);
    return exit_code == 0;
}

wchar_t mount_efi_partition() {
    const auto mountvol = system_dir() / L"mountvol.exe";
    const DWORD drives = GetLogicalDrives();
    for (wchar_t letter = L'Z'; letter >= L'M'; --letter) {
        if (drives & (1u << (letter - L'A'))) continue;
        std::wstring arg = std::wstring(1, letter) + L": /S";
        if (run_tool(mountvol, arg) == 0) {
            return letter;
        }
    }
    return 0;
}

void unmount_efi_partition(wchar_t letter) {
    if (!letter) return;
    const auto mountvol = system_dir() / L"mountvol.exe";
    run_tool(mountvol, std::wstring(1, letter) + L": /D");
}

} // namespace

Report check_system(const Bundle& bundle, std::string_view token) {
    if (probe_hyperv_via_cftmon(bundle.cftmon_path, token)) {
        return {State::Ready, false, false, "Hyper-reV active. Ready to launch cftmon.exe."};
    }
    return {State::NeedsInstall, true, false, "Hyper-reV is not active. Click Install Hyper-reV, then restart your PC."};
}

int run_elevated_installer(std::wstring_view version) {
    try {
        std::string ver_utf8;
        for (wchar_t c : version) ver_utf8.push_back(static_cast<char>(c & 0x7F));
        const auto dir = access::version_dir(ver_utf8);
        const auto efi_src = dir / GH_OBF_WSTR(L"uefi-boot.efi");
        const auto att_src = dir / GH_OBF_WSTR(L"hyperv-attachment.dll");
        if (!std::filesystem::exists(efi_src) || !std::filesystem::exists(att_src)) {
            return 10;
        }

        const auto bcdedit = system_dir() / GH_OBF_WSTR(L"bcdedit.exe");
        if (run_tool(bcdedit, GH_OBF_WSTR(L"/set {current} hypervisorlaunchtype auto")) != 0) {
            return 12;
        }

        const wchar_t letter = mount_efi_partition();
        if (!letter) return 11;
        struct UnmountGuard {
            wchar_t l;
            ~UnmountGuard() { unmount_efi_partition(l); }
        } unmount{letter};

        const std::filesystem::path boot_dir = std::wstring(1, letter) + GH_OBF_WSTR(L":\\EFI\\Microsoft\\Boot");
        const auto bootmgfw = boot_dir / GH_OBF_WSTR(L"bootmgfw.efi");
        const auto backup   = boot_dir / GH_OBF_WSTR(L"bootmgfw.original.efi");
        const auto att_dst  = boot_dir / GH_OBF_WSTR(L"hyperv-attachment.dll");

        if (!std::filesystem::exists(bootmgfw)) return 11;

        if (!std::filesystem::exists(backup)) {
            if (!CopyFileW(bootmgfw.c_str(), backup.c_str(), FALSE)) return 11;
        }
        if (!CopyFileW(efi_src.c_str(), bootmgfw.c_str(), FALSE)) return 11;
        if (!CopyFileW(att_src.c_str(), att_dst.c_str(), FALSE)) return 11;
        return 0;
    } catch (...) {
        return 19;
    }
}

Report install_hypervisor(const Bundle& bundle, std::string_view token) {
    if (probe_hyperv_via_cftmon(bundle.cftmon_path, token)) {
        return {State::Ready, false, false, "Hyper-reV active. Ready to launch cftmon.exe."};
    }

    std::array<wchar_t, MAX_PATH> self_path{};
    DWORD len = GetModuleFileNameW(nullptr, self_path.data(), static_cast<DWORD>(self_path.size()));
    access::check(len > 0 && len < self_path.size(), "Launcher path unavailable");

    std::wstring params = GH_OBF_WSTR(L"--install-hypervisor ") + std::wstring(bundle.version.begin(), bundle.version.end());
    SHELLEXECUTEINFOW sei{};
    sei.cbSize = sizeof(sei);
    sei.fMask = SEE_MASK_NOCLOSEPROCESS;
    sei.lpVerb = L"runas";
    sei.lpFile = self_path.data();
    sei.lpParameters = params.c_str();
    sei.nShow = SW_HIDE;

    if (!ShellExecuteExW(&sei)) {
        if (GetLastError() == ERROR_CANCELLED) {
            return {State::NeedsInstall, true, false, "Administrator confirmation was canceled. Click Install Hyper-reV and allow elevation."};
        }
        return {State::Error, true, false, "Could not launch elevated Hyper-reV installer."};
    }
    HandleGuard proc{sei.hProcess};
    WaitForSingleObject(sei.hProcess, 60000);
    DWORD exit_code = 1;
    GetExitCodeProcess(sei.hProcess, &exit_code);
    if (exit_code == 0) {
        return {State::RestartRequired, false, true, "Hyper-reV installed. Please restart your PC to activate it."};
    }
    return {State::Error, true, false, "Failed to install Hyper-reV into EFI partition (Disable Secure Boot in BIOS if enabled)."};
}

void request_system_restart() {
    run_tool(system_dir() / L"shutdown.exe", L"/r /t 5 /c \"Restarting to activate GlowHack Hyper-reV\"");
}

} // namespace hypervisor
