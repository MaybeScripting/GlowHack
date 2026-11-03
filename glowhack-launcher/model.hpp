#pragma once
#include "access.hpp"
#include "hypervisor.hpp"
#include "process_security.hpp"
#include <Windows.h>
#include <TlHelp32.h>
#include <chrono>
#include <filesystem>
#include <functional>
#include <memory>
#include <mutex>
#include <optional>
#include <string>
#include <thread>
#include <vector>

enum class Stage {
    Login = 0,
    Download = 1,
    Prepare = 2,
    Ready = 3,
    Running = 4,
    Attention = 5,
    Complete = 6
};

struct RuntimeChild {
    HANDLE process{};
    DWORD id{};
};

inline bool process_running(const wchar_t* image_name) noexcept {
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap == INVALID_HANDLE_VALUE) return false;
    PROCESSENTRY32W entry{};
    entry.dwSize = sizeof(entry);
    bool found = false;
    if (Process32FirstW(snap, &entry)) {
        do {
            if (_wcsicmp(entry.szExeFile, image_name) == 0) {
                found = true;
                break;
            }
        } while (Process32NextW(snap, &entry));
    }
    CloseHandle(snap);
    return found;
}

inline void terminate_child(RuntimeChild& child) noexcept {
    if (!child.process) return;
    if (WaitForSingleObject(child.process, 0) == WAIT_TIMEOUT) {
        TerminateProcess(child.process, 0);
        WaitForSingleObject(child.process, 3000);
    }
    CloseHandle(child.process);
    child = {};
}

class AppModel {
    mutable std::mutex mutex;
    Stage stage{Stage::Login};
    bool busy{}, failed{}, closing{}, game{}, install_allowed{}, restart_scheduled{};
    std::string region{"ru"}, message;
    std::string session_token;
    std::vector<access::BuildManifest> builds;
    std::optional<hypervisor::Bundle> bundle;
    glowhack_security::VerifiedImage locked_cftmon, locked_efi, locked_att;
    RuntimeChild child{};
    std::jthread worker;
    HWND window{};
    UINT notify_msg{};

    void clear_session_locked() noexcept {
        if (!session_token.empty()) {
            SecureZeroMemory(session_token.data(), session_token.size());
            session_token.clear();
        }
        builds.clear();
        bundle.reset();
        locked_cftmon.reset();
        locked_efi.reset();
        locked_att.reset();
        install_allowed = false;
        restart_scheduled = false;
    }

    void notify() noexcept {
        if (window && notify_msg) PostMessageW(window, notify_msg, 0, 0);
    }

    void apply_hypervisor_report_locked(const hypervisor::Report& rep) {
        install_allowed = rep.install_allowed;
        restart_scheduled = rep.restart_scheduled;
        message = rep.message;
        if (rep.state == hypervisor::State::Ready) {
            failed = false;
            stage = Stage::Ready;
        } else {
            failed = (rep.state == hypervisor::State::Error);
            stage = Stage::Attention;
        }
    }

public:
    AppModel(HWND host_window, UINT state_message)
        : window(host_window), notify_msg(state_message) {}

    ~AppModel() { shutdown(); }

    void shutdown() noexcept {
        {
            std::lock_guard lock(mutex);
            closing = true;
        }
        if (worker.joinable()) worker.join();
        std::lock_guard lock(mutex);
        if (child.process) {
            CloseHandle(child.process);
            child = {};
        }
        clear_session_locked();
    }

    int current_stage() const noexcept {
        std::lock_guard lock(mutex);
        return static_cast<int>(stage);
    }

    bool is_busy() const noexcept {
        std::lock_guard lock(mutex);
        return busy || closing;
    }

    std::string serialize_state() const {
        std::lock_guard lock(mutex);
        access::Json out{
            {"v", 1},
            {"type", "state"},
            {"stage", static_cast<int>(stage)},
            {"busy", busy},
            {"failed", failed},
            {"closing", closing},
            {"game", game},
            {"region", region},
            {"installAllowed", install_allowed},
            {"scheduled", restart_scheduled},
            {"message", message},
            {"builds", access::Json::array()}
        };
        for (const auto& b : builds) {
            out["builds"].push_back({
                {"region", b.region},
                {"version", b.version},
                {"updated", b.updated}
            });
        }
        return out.dump();
    }

    bool tick() {
        std::lock_guard lock(mutex);
        bool changed = false;
        const bool now_game = process_running(GH_OBF_WSTR(L"stalzone.exe").c_str()) ||
                              process_running(GH_OBF_WSTR(L"stalzonew.exe").c_str());
        if (now_game != game) {
            game = now_game;
            changed = true;
        }
        if (stage == Stage::Running && child.process) {
            if (WaitForSingleObject(child.process, 0) != WAIT_TIMEOUT) {
                DWORD code = 0;
                GetExitCodeProcess(child.process, &code);
                CloseHandle(child.process);
                child = {};
                if (code == 0) {
                    failed = false;
                    stage = Stage::Complete;
                    message = "cftmon.exe unloaded cleanly.";
                } else {
                    failed = true;
                    stage = Stage::Ready;
                    message = "cftmon.exe exited (code " + std::to_string(code) + ").";
                }
                changed = true;
            }
        }
        return changed;
    }

    void login(std::string username, std::string password) {
        std::lock_guard lock(mutex);
        if (busy || closing || stage != Stage::Login) return;
        busy = true;
        failed = false;
        message = "Verifying GlowHack account and device...";
        if (worker.joinable()) worker.join();
        worker = std::jthread([this, u = std::move(username), p = std::move(password)]() mutable {
            glowhack_security::Wipe wipe_u{u}, wipe_p{p};
            try {
                auto res = access::login_and_fetch_manifest(u, p);
                std::lock_guard lk(mutex);
                session_token = std::move(res.token);
                builds = std::move(res.builds);
                stage = Stage::Download;
                busy = false;
                failed = false;
                message.clear();
            } catch (const std::exception& ex) {
                std::lock_guard lk(mutex);
                busy = false;
                failed = true;
                message = ex.what();
            }
            notify();
        });
    }

    void download(std::string selected_region) {
        std::lock_guard lock(mutex);
        if (busy || closing || stage != Stage::Download) return;
        region = std::move(selected_region);
        busy = true;
        failed = false;
        message = "Downloading cftmon.exe and Hyper-reV components...";
        if (worker.joinable()) worker.join();
        worker = std::jthread([this]() {
            try {
                access::BuildManifest bm;
                std::string token_copy;
                {
                    std::lock_guard lk(mutex);
                    if (builds.empty()) throw std::runtime_error("No build manifest loaded.");
                    bm = builds.front();
                    for (const auto& item : builds) {
                        if (item.region == region) { bm = item; break; }
                    }
                    token_copy = session_token;
                }
                glowhack_security::Wipe wipe_tok{token_copy};
                const auto dir = access::version_dir(bm.version);
                const auto cft_path = dir / GH_OBF_WSTR(L"cftmon.exe");
                const auto efi_path = dir / GH_OBF_WSTR(L"uefi-boot.efi");
                const auto att_path = dir / GH_OBF_WSTR(L"hyperv-attachment.dll");

                access::download_file(GH_OBF_WSTR(L"/v1/artifacts/download/cftmon.exe").c_str(), token_copy,
                                      cft_path, bm.cftmon_size, access::hex_bytes(bm.cftmon_sha256));
                access::download_file(GH_OBF_WSTR(L"/v1/artifacts/download/uefi-boot.efi").c_str(), token_copy,
                                      efi_path, bm.efi_size, access::hex_bytes(bm.efi_sha256));
                access::download_file(GH_OBF_WSTR(L"/v1/artifacts/download/hyperv-attachment.dll").c_str(), token_copy,
                                      att_path, bm.attachment_size, access::hex_bytes(bm.attachment_sha256));

                glowhack_security::VerifiedImage v_cft(cft_path, access::hex_bytes(bm.cftmon_sha256));
                glowhack_security::VerifiedImage v_efi(efi_path, access::hex_bytes(bm.efi_sha256));
                glowhack_security::VerifiedImage v_att(att_path, access::hex_bytes(bm.attachment_sha256));

                hypervisor::Bundle b{bm.version, cft_path, efi_path, att_path};
                {
                    std::lock_guard lk(mutex);
                    stage = Stage::Prepare;
                    message = "Checking Hyper-reV status...";
                }
                notify();

                const auto rep = hypervisor::check_system(b, token_copy);
                std::lock_guard lk(mutex);
                locked_cftmon = std::move(v_cft);
                locked_efi = std::move(v_efi);
                locked_att = std::move(v_att);
                bundle = std::move(b);
                busy = false;
                apply_hypervisor_report_locked(rep);
            } catch (const std::exception& ex) {
                std::lock_guard lk(mutex);
                busy = false;
                failed = true;
                stage = Stage::Download;
                message = ex.what();
            }
            notify();
        });
    }

    void prepare() {
        std::lock_guard lock(mutex);
        if (busy || closing || !bundle || (stage != Stage::Prepare && stage != Stage::Attention)) return;
        busy = true;
        failed = false;
        message = "Checking Hyper-reV status...";
        if (worker.joinable()) worker.join();
        worker = std::jthread([this]() {
            hypervisor::Bundle b;
            std::string token_copy;
            {
                std::lock_guard lk(mutex);
                b = *bundle;
                token_copy = session_token;
            }
            glowhack_security::Wipe wipe_tok{token_copy};
            const auto rep = hypervisor::check_system(b, token_copy);
            std::lock_guard lk(mutex);
            busy = false;
            apply_hypervisor_report_locked(rep);
            notify();
        });
    }

    void install() {
        std::lock_guard lock(mutex);
        if (busy || closing || stage != Stage::Attention || !bundle || !install_allowed) return;
        busy = true;
        failed = false;
        message = "Installing Hyper-reV to EFI partition...";
        if (worker.joinable()) worker.join();
        worker = std::jthread([this]() {
            hypervisor::Bundle b;
            std::string token_copy;
            {
                std::lock_guard lk(mutex);
                b = *bundle;
                token_copy = session_token;
            }
            glowhack_security::Wipe wipe_tok{token_copy};
            const auto rep = hypervisor::install_hypervisor(b, token_copy);
            std::lock_guard lk(mutex);
            busy = false;
            apply_hypervisor_report_locked(rep);
            notify();
        });
    }

    void restart() {
        std::lock_guard lock(mutex);
        if (busy || closing || stage != Stage::Attention || !restart_scheduled) return;
        hypervisor::request_system_restart();
        message = "Restarting Windows in 5 seconds...";
        notify();
    }

    void launch(std::optional<double> duration_sec = std::nullopt) {
        std::lock_guard lock(mutex);
        if (busy || closing || stage != Stage::Ready || !bundle) return;
        busy = true;
        failed = false;
        message = "Requesting signed lease and starting cftmon.exe...";
        if (worker.joinable()) worker.join();
        worker = std::jthread([this, duration_sec]() {
            try {
                hypervisor::Bundle b;
                std::string token_copy;
                {
                    std::lock_guard lk(mutex);
                    b = *bundle;
                    token_copy = session_token;
                }
                glowhack_security::Wipe wipe_tok{token_copy};
                auto lease_line = access::fetch_signed_lease_line(token_copy, "launch");
                glowhack_security::Wipe wipe_lease{lease_line};

                SECURITY_ATTRIBUTES sa{sizeof(sa), nullptr, TRUE};
                HANDLE read_pipe = INVALID_HANDLE_VALUE, write_pipe = INVALID_HANDLE_VALUE;
                access::check(CreatePipe(&read_pipe, &write_pipe, &sa, 0) != 0, "Cannot create launcher pipe");
                SetHandleInformation(write_pipe, HANDLE_FLAG_INHERIT, 0);

                STARTUPINFOW si{};
                si.cb = sizeof(si);
                si.dwFlags = STARTF_USESTDHANDLES;
                si.hStdInput = read_pipe;
                si.hStdOutput = GetStdHandle(STD_OUTPUT_HANDLE);
                si.hStdError = GetStdHandle(STD_ERROR_HANDLE);

                PROCESS_INFORMATION pi{};
                std::wstring cmd = L"\"" + b.cftmon_path.wstring() + L"\"";
                if (duration_sec && *duration_sec > 0.0) {
                    cmd += L" --duration " + std::to_wstring(*duration_sec);
                }
                auto env = glowhack_security::clean_child_environment();
                const BOOL created = CreateProcessW(b.cftmon_path.c_str(), cmd.data(),
                                                    nullptr, nullptr, TRUE,
                                                    CREATE_UNICODE_ENVIRONMENT,
                                                    env.data(), b.cftmon_path.parent_path().c_str(),
                                                    &si, &pi);
                CloseHandle(read_pipe);
                if (!created) {
                    CloseHandle(write_pipe);
                    throw std::runtime_error("Failed to start cftmon.exe");
                }
                CloseHandle(pi.hThread);
                DWORD written = 0;
                WriteFile(write_pipe, lease_line.data(), static_cast<DWORD>(lease_line.size()), &written, nullptr);
                CloseHandle(write_pipe);

                Sleep(450);
                if (WaitForSingleObject(pi.hProcess, 0) != WAIT_TIMEOUT) {
                    DWORD code = 1;
                    GetExitCodeProcess(pi.hProcess, &code);
                    CloseHandle(pi.hProcess);
                    throw std::runtime_error("cftmon.exe exited during startup (code " + std::to_string(code) + ").");
                }

                std::lock_guard lk(mutex);
                child = {pi.hProcess, pi.dwProcessId};
                busy = false;
                failed = false;
                stage = Stage::Running;
                message = "Ready. Press Insert in game.";
            } catch (const std::exception& ex) {
                std::lock_guard lk(mutex);
                busy = false;
                failed = true;
                stage = Stage::Ready;
                message = ex.what();
            }
            notify();
        });
    }

    void stop() {
        std::lock_guard lock(mutex);
        if (busy || closing || stage != Stage::Running) return;
        terminate_child(child);
        failed = false;
        stage = Stage::Complete;
        message = "cftmon.exe stopped.";
        notify();
    }

    void next_session() {
        std::lock_guard lock(mutex);
        if (busy || closing || stage != Stage::Complete) return;
        failed = false;
        stage = Stage::Ready;
        message = "Hyper-reV active. Ready to launch cftmon.exe.";
        notify();
    }

    void logout() {
        std::lock_guard lock(mutex);
        if (busy || closing || stage == Stage::Running) return;
        clear_session_locked();
        failed = false;
        stage = Stage::Login;
        message.clear();
        notify();
    }
};
