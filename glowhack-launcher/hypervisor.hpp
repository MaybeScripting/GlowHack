#pragma once
#include <filesystem>
#include <string>
#include <string_view>

namespace hypervisor {

enum class State {
    Ready,
    NeedsInstall,
    RestartRequired,
    Error
};

struct Report {
    State state{State::Error};
    bool install_allowed{};
    bool restart_scheduled{};
    std::string message;
};

struct Bundle {
    std::string version;
    std::filesystem::path cftmon_path;
    std::filesystem::path efi_path;
    std::filesystem::path attachment_path;
};

Report check_system(const Bundle& bundle, std::string_view token);
Report install_hypervisor(const Bundle& bundle, std::string_view token);
int run_elevated_installer(std::wstring_view version);
void request_system_restart();

} // namespace hypervisor
