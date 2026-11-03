#include "access.hpp"
#include "bridge_policy.hpp"
#include "hypervisor.hpp"
#include "launch_context.hpp"
#include "model.hpp"
#include "process_security.hpp"
#include "web_host.hpp"
#include <Windows.h>
#include <dwmapi.h>
#include <shellapi.h>
#include <iostream>
#include <memory>
#include <string>

namespace {
constexpr UINT WM_APP_STATE = WM_APP + 17;

struct Controller {
    HWND window{};
    AppModel model;
    std::shared_ptr<web_ui::Host> web;

    explicit Controller(HWND hwnd)
        : window(hwnd), model(hwnd, WM_APP_STATE), web(std::make_shared<web_ui::Host>()) {}

    void push_state() {
        if (web) web->send(model.serialize_state());
    }

    void on_web_message(std::wstring_view source, std::string_view raw) {
        auto parsed = bridge::parse(source, raw, model.current_stage(), model.is_busy());
        if (!parsed) return;
        const access::Json ack{{"v", 1}, {"type", "ack"}, {"id", parsed->id}};
        web->send(ack.dump());

        if (parsed->command == "ready") {
            push_state();
        } else if (parsed->command == "login") {
            model.login(std::move(parsed->username), std::move(parsed->password));
            push_state();
        } else if (parsed->command == "download") {
            model.download(std::move(parsed->region));
            push_state();
        } else if (parsed->command == "prepare") {
            model.prepare();
            push_state();
        } else if (parsed->command == "install") {
            model.install();
            push_state();
        } else if (parsed->command == "restart") {
            model.restart();
            push_state();
        } else if (parsed->command == "launch") {
            model.launch();
            push_state();
        } else if (parsed->command == "stop") {
            model.stop();
        } else if (parsed->command == "next") {
            model.next_session();
        } else if (parsed->command == "logout") {
            model.logout();
        }
    }
};

LRESULT CALLBACK wnd_proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    auto* ctrl = reinterpret_cast<Controller*>(GetWindowLongPtrW(hwnd, GWLP_USERDATA));
    switch (msg) {
    case WM_SIZE:
        if (ctrl && ctrl->web) ctrl->web->resize();
        return 0;
    case WM_SETFOCUS:
        if (ctrl && ctrl->web) ctrl->web->focus();
        return 0;
    case WM_TIMER:
        if (ctrl) {
            if (ctrl->web) ctrl->web->tick();
            if (ctrl->model.tick()) ctrl->push_state();
        }
        return 0;
    case WM_APP_STATE:
        if (ctrl) ctrl->push_state();
        return 0;
    case WM_CLOSE:
        DestroyWindow(hwnd);
        return 0;
    case WM_DESTROY:
        if (ctrl) {
            if (ctrl->web) ctrl->web->shutdown();
            ctrl->model.shutdown();
        }
        PostQuitMessage(0);
        return 0;
    default:
        return DefWindowProcW(hwnd, msg, wp, lp);
    }
}

int run_e2e_self_test(std::wstring_view username, std::wstring_view password) {
    try {
        std::string u = web_ui::utf8(username);
        std::string p = web_ui::utf8(password);
        AppModel model(nullptr, 0);

        // 1. Login & manifest verification
        model.login(u, p);
        while (model.is_busy()) Sleep(50);
        if (model.current_stage() != static_cast<int>(Stage::Download)) {
            std::cerr << "E2E login failed: " << model.serialize_state() << "\n";
            return 2;
        }

        // 2. Download cftmon.exe + hyper-reV & check Hyper-reV via signed pipe lease
        model.download("ru");
        while (model.is_busy()) Sleep(50);
        const int after_dl = model.current_stage();
        if (after_dl != static_cast<int>(Stage::Ready) && after_dl != static_cast<int>(Stage::Attention)) {
            std::cerr << "E2E download/hypervisor check failed: " << model.serialize_state() << "\n";
            return 3;
        }

        // 3. If Hyper-reV is active (Stage::Ready), launch cftmon.exe via signed pipe lease
        if (after_dl == static_cast<int>(Stage::Ready)) {
            model.launch(2.5);
            while (model.is_busy()) Sleep(50);
            if (model.current_stage() != static_cast<int>(Stage::Running)) {
                std::cerr << "E2E launch failed: " << model.serialize_state() << "\n";
                return 4;
            }
            for (int i = 0; i < 40 && model.current_stage() == static_cast<int>(Stage::Running); ++i) {
                Sleep(100);
                model.tick();
            }
            if (model.current_stage() == static_cast<int>(Stage::Running)) {
                model.stop();
            }
        }
        std::cout << "E2E_OK:" << model.serialize_state() << "\n";
        return 0;
    } catch (const std::exception& ex) {
        std::cerr << "E2E exception: " << ex.what() << "\n";
        return 1;
    }
}

} // namespace

int WINAPI wWinMain(HINSTANCE instance, HINSTANCE, PWSTR, int show_cmd) {
    glowhack_security::harden_current_process();

    int argc = 0;
    LPWSTR* argv = CommandLineToArgvW(GetCommandLineW(), &argc);
    if (argv) {
        struct FreeArgs {
            LPWSTR* a;
            ~FreeArgs() { LocalFree(a); }
        } free_args{argv};

        if (argc >= 3 && wcscmp(argv[1], GH_OBF_WSTR(L"--install-hypervisor").c_str()) == 0) {
            return hypervisor::run_elevated_installer(argv[2]);
        }
        if (argc >= 4 && wcscmp(argv[1], L"--e2e-verify") == 0) {
            HANDLE out_h = GetStdHandle(STD_OUTPUT_HANDLE);
            if (!out_h || out_h == INVALID_HANDLE_VALUE) {
                if (AttachConsole(ATTACH_PARENT_PROCESS)) {
                    FILE* fp{};
                    freopen_s(&fp, "CONOUT$", "w", stdout);
                    freopen_s(&fp, "CONOUT$", "w", stderr);
                }
            }
            return run_e2e_self_test(argv[2], argv[3]);
        }
    }

    HANDLE mutex = CreateMutexW(nullptr, FALSE, L"Local\\GlowHack.Launcher.SingleInstance");
    if (!mutex || GetLastError() == ERROR_ALREADY_EXISTS) {
        if (HWND existing = FindWindowW(L"GlowHack.Launcher.Window", L"GlowHack")) {
            ShowWindow(existing, SW_RESTORE);
            SetForegroundWindow(existing);
        }
        if (mutex) CloseHandle(mutex);
        return 0;
    }
    struct CloseMutex {
        HANDLE h;
        ~CloseMutex() { CloseHandle(h); }
    } close_mutex{mutex};

    if (FAILED(CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED))) return 1;
    struct UninitCom { ~UninitCom() { CoUninitialize(); } } uninit_com;

    launch_context::prepare_working_directory(access::root());

    WNDCLASSEXW wc{};
    wc.cbSize = sizeof(wc);
    wc.lpfnWndProc = wnd_proc;
    wc.hInstance = instance;
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    wc.hbrBackground = CreateSolidBrush(RGB(19, 19, 19));
    wc.lpszClassName = L"GlowHack.Launcher.Window";
    RegisterClassExW(&wc);

    const DWORD style = WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX;
    RECT rc{0, 0, 420, 520};
    AdjustWindowRectEx(&rc, style, FALSE, 0);
    const int win_w = rc.right - rc.left;
    const int win_h = rc.bottom - rc.top;
    const int x = (GetSystemMetrics(SM_CXSCREEN) - win_w) / 2;
    const int y = (GetSystemMetrics(SM_CYSCREEN) - win_h) / 2;

    HWND hwnd = CreateWindowExW(0, wc.lpszClassName, L"GlowHack", style,
                                x, y, win_w, win_h, nullptr, nullptr, instance, nullptr);
    if (!hwnd) return 1;

    BOOL dark = TRUE;
    DwmSetWindowAttribute(hwnd, 20 /* DWMWA_USE_IMMERSIVE_DARK_MODE */, &dark, sizeof(dark));

    Controller ctrl(hwnd);
    SetWindowLongPtrW(hwnd, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(&ctrl));
    ctrl.web->initialize(hwnd, [&ctrl](std::wstring_view src, std::string_view msg) {
        ctrl.on_web_message(src, msg);
    });

    SetTimer(hwnd, 1, 500, nullptr);
    ShowWindow(hwnd, show_cmd);
    UpdateWindow(hwnd);

    MSG msg{};
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    return 0;
}
