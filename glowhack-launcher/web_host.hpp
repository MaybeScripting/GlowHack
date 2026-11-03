#pragma once
#include "access.hpp"
#include "bridge_policy.hpp"
#include "launch_context.hpp"
#include <WebView2.h>
#include <WebView2EnvironmentOptions.h>
#include <wrl.h>
#include <shlwapi.h>
#include <functional>
#include <memory>
#include <cstdio>

namespace web_ui {
using Microsoft::WRL::ComPtr;
using Microsoft::WRL::Callback;
struct HResultError : std::runtime_error {
    HRESULT code;
    explicit HResultError(HRESULT hr) : std::runtime_error("Could not open WebView2."), code(hr) {}
};
inline void require(HRESULT hr) { if (FAILED(hr)) throw HResultError(hr); }
inline std::string error_code(HRESULT hr) {
    std::array<char, 16> value{};
    std::snprintf(value.data(), value.size(), "0x%08lX", static_cast<unsigned long>(hr));
    return value.data();
}
inline bool fatal_process(COREWEBVIEW2_PROCESS_FAILED_KIND kind) {
    return kind == COREWEBVIEW2_PROCESS_FAILED_KIND_BROWSER_PROCESS_EXITED ||
           kind == COREWEBVIEW2_PROCESS_FAILED_KIND_RENDER_PROCESS_EXITED;
}
struct ComText {
    LPWSTR value{};
    ~ComText() {
        if (value) {
            SecureZeroMemory(value, wcslen(value) * sizeof(wchar_t));
            CoTaskMemFree(value);
        }
    }
};
inline std::string utf8(std::wstring_view value) {
    if (value.empty()) return {};
    int n = WideCharToMultiByte(CP_UTF8, WC_ERR_INVALID_CHARS, value.data(),
                                static_cast<int>(value.size()), nullptr, 0, nullptr, nullptr);
    access::check(n > 0, "Invalid interface message");
    std::string result(static_cast<std::size_t>(n), '\0');
    WideCharToMultiByte(CP_UTF8, WC_ERR_INVALID_CHARS, value.data(),
                        static_cast<int>(value.size()), result.data(), n, nullptr, nullptr);
    return result;
}
struct Asset { const wchar_t* uri; unsigned id; const wchar_t* mime; };
inline constexpr Asset assets[]{
    {bridge::document, 301, L"text/html; charset=utf-8"},
    {L"https://glowhack.invalid/app.css", 302, L"text/css; charset=utf-8"},
    {L"https://glowhack.invalid/app.js", 303, L"text/javascript; charset=utf-8"},
    {L"https://glowhack.invalid/inter-regular.ttf", 201, L"font/ttf"},
    {L"https://glowhack.invalid/mono.ttf", 202, L"font/ttf"},
    {L"https://glowhack.invalid/inter-medium.ttf", 205, L"font/ttf"}
};
inline constexpr wchar_t response_headers[] =
    L"\r\nCache-Control: no-store\r\nX-Content-Type-Options: nosniff\r\nReferrer-Policy: no-referrer"
    L"\r\nPermissions-Policy: camera=(), microphone=(), geolocation=(), clipboard-read=(), clipboard-write=()"
    L"\r\nContent-Security-Policy: default-src 'none'; script-src 'self'; style-src 'self'; font-src 'self'; img-src 'self'; connect-src 'none'; object-src 'none'; frame-src 'none'; frame-ancestors 'none'; worker-src 'none'; base-uri 'none'; form-action 'none'\r\n";

class Host : public std::enable_shared_from_this<Host> {
    HWND window{};
    ComPtr<ICoreWebView2Environment> environment;
    ComPtr<ICoreWebView2Controller> controller;
    ComPtr<ICoreWebView2> view;
    bool navigated{}, ready{}, stopped{};
    UINT64 document_navigation{};
    unsigned generation{}, recovery_count{};
    bool recovery_pending{}, software_graphics{};
    HRESULT failure_code{S_OK};
    ULONGLONG attempt_started{};
    std::string diagnostic_log = "GlowHack interface diagnostics 1.2.0\n";
    std::filesystem::path profile_root;
    std::string last_state;
    std::function<void(std::wstring_view, std::string_view)> on_message;
    struct Owner {
        std::weak_ptr<Host> value;
        unsigned generation;
        std::shared_ptr<Host> lock() const {
            auto self = value.lock();
            if (self && self->generation == generation && !self->stopped) return self;
            return {};
        }
    };
    Owner callback_owner() { return {weak_from_this(), generation}; }
    void record(std::string value) {
        if (diagnostic_log.size() + value.size() < 4096) diagnostic_log += value + "\n";
    }
    void fail(HRESULT hr = E_FAIL, const char* stage = "interface", bool recoverable = false) {
        if (failed || stopped) return;
        failure_code = hr;
        failed = true;
        ready = false;
        recovery_pending = recoverable && recovery_count == 0 && hr != HRESULT_FROM_WIN32(ERROR_FILE_NOT_FOUND);
        record(std::string(stage) + ": " + error_code(hr));
    }
    HRESULT resource(ICoreWebView2WebResourceRequestedEventArgs* args) noexcept {
        try {
            ComPtr<ICoreWebView2WebResourceRequest> request;
            require(args->get_Request(&request));
            ComText uri, method;
            require(request->get_Uri(&uri.value));
            require(request->get_Method(&method.value));
            const Asset* asset = nullptr;
            if (method.value && wcscmp(method.value, L"GET") == 0 && uri.value)
                for (const auto& candidate : assets)
                    if (wcscmp(uri.value, candidate.uri) == 0) { asset = &candidate; break; }
            ComPtr<IStream> stream;
            if (asset) {
                const auto module = GetModuleHandleW(nullptr);
                auto entry = FindResourceW(module, MAKEINTRESOURCEW(asset->id), RT_RCDATA);
                access::check(entry != nullptr, "Missing interface resource");
                auto size = SizeofResource(module, entry);
                auto data = LockResource(LoadResource(module, entry));
                access::check(data && size, "Damaged interface resource");
                stream.Attach(SHCreateMemStream(static_cast<const BYTE*>(data), size));
                access::check(stream != nullptr, "Could not open interface resource");
            }
            std::wstring headers = L"Content-Type: ";
            headers += asset ? asset->mime : L"text/plain";
            headers += response_headers;
            ComPtr<ICoreWebView2WebResourceResponse> response;
            require(environment->CreateWebResourceResponse(stream.Get(), asset ? 200 : 403,
                                                           asset ? L"OK" : L"Blocked", headers.c_str(), &response));
            require(args->put_Response(response.Get()));
            return S_OK;
        } catch (...) { fail(); return E_FAIL; }
    }
    void configure(ICoreWebView2Controller* value) {
        controller = value;
        require(controller->get_CoreWebView2(&view));
        ComPtr<ICoreWebView2Settings> settings;
        require(view->get_Settings(&settings));
        require(settings->put_AreHostObjectsAllowed(FALSE));
        require(settings->put_AreDevToolsEnabled(FALSE));
        require(settings->put_AreDefaultContextMenusEnabled(FALSE));
        require(settings->put_AreDefaultScriptDialogsEnabled(FALSE));
        require(settings->put_IsStatusBarEnabled(FALSE));
        require(settings->put_IsZoomControlEnabled(FALSE));
        require(settings->put_IsWebMessageEnabled(TRUE));
        ComPtr<ICoreWebView2Settings3> keys;
        require(settings.As(&keys));
        require(keys->put_AreBrowserAcceleratorKeysEnabled(FALSE));
        ComPtr<ICoreWebView2Settings4> forms;
        require(settings.As(&forms));
        require(forms->put_IsPasswordAutosaveEnabled(FALSE));
        require(forms->put_IsGeneralAutofillEnabled(FALSE));
        ComPtr<ICoreWebView2Controller2> colors;
        require(controller.As(&colors));
        require(colors->put_DefaultBackgroundColor({255, 23, 24, 25}));
        EventRegistrationToken token{};
        const auto weak = callback_owner();
        require(view->add_NavigationStarting(Callback<ICoreWebView2NavigationStartingEventHandler>([weak](auto*, auto* args) -> HRESULT {
            auto self = weak.lock();
            if (!self) return args->put_Cancel(TRUE);
            ComText uri;
            if (FAILED(args->get_Uri(&uri.value)) || !uri.value || !bridge::trusted(uri.value) || self->navigated)
                return args->put_Cancel(TRUE);
            if (FAILED(args->get_NavigationId(&self->document_navigation))) return args->put_Cancel(TRUE);
            self->navigated = true;
            return S_OK;
        }).Get(), &token));
        require(view->add_FrameNavigationStarting(Callback<ICoreWebView2NavigationStartingEventHandler>([](auto*, auto* args) -> HRESULT { return args->put_Cancel(TRUE); }).Get(), &token));
        require(view->add_NewWindowRequested(Callback<ICoreWebView2NewWindowRequestedEventHandler>([](auto*, auto* args) -> HRESULT { return args->put_Handled(TRUE); }).Get(), &token));
        require(view->add_PermissionRequested(Callback<ICoreWebView2PermissionRequestedEventHandler>([](auto*, auto* args) -> HRESULT { return args->put_State(COREWEBVIEW2_PERMISSION_STATE_DENY); }).Get(), &token));
        ComPtr<ICoreWebView2_4> downloads;
        require(view.As(&downloads));
        require(downloads->add_DownloadStarting(Callback<ICoreWebView2DownloadStartingEventHandler>([](auto*, auto* args) -> HRESULT { args->put_Handled(TRUE); return args->put_Cancel(TRUE); }).Get(), &token));
        ComPtr<ICoreWebView2_18> external;
        require(view.As(&external));
        require(external->add_LaunchingExternalUriScheme(Callback<ICoreWebView2LaunchingExternalUriSchemeEventHandler>([](auto*, auto* args) -> HRESULT { return args->put_Cancel(TRUE); }).Get(), &token));
        require(view->add_ProcessFailed(Callback<ICoreWebView2ProcessFailedEventHandler>([weak](auto*, auto* args) -> HRESULT {
            if (auto self = weak.lock()) {
                COREWEBVIEW2_PROCESS_FAILED_KIND kind{};
                if (FAILED(args->get_ProcessFailedKind(&kind))) { self->fail(E_FAIL, "process details", true); return S_OK; }
                ComPtr<ICoreWebView2ProcessFailedEventArgs2> details;
                int exit{};
                COREWEBVIEW2_PROCESS_FAILED_REASON reason{};
                if (SUCCEEDED(args->QueryInterface(IID_PPV_ARGS(&details)))) {
                    details->get_Reason(&reason);
                    details->get_ExitCode(&exit);
                }
                self->record("process kind=" + std::to_string(kind) + " reason=" + std::to_string(reason) + " exit=" + error_code(static_cast<HRESULT>(exit)));
                if (fatal_process(kind)) self->fail(E_FAIL, "browser/renderer exited", true);
            }
            return S_OK;
        }).Get(), &token));
        require(view->AddWebResourceRequestedFilter(L"*", COREWEBVIEW2_WEB_RESOURCE_CONTEXT_ALL));
        require(view->add_WebResourceRequested(Callback<ICoreWebView2WebResourceRequestedEventHandler>([weak](auto*, auto* args) -> HRESULT {
            if (auto self = weak.lock()) return self->resource(args);
            return E_ABORT;
        }).Get(), &token));
        require(view->add_NavigationCompleted(Callback<ICoreWebView2NavigationCompletedEventHandler>([weak](auto*, auto* args) -> HRESULT {
            if (auto self = weak.lock()) {
                UINT64 navigation{};
                BOOL ok = FALSE;
                COREWEBVIEW2_WEB_ERROR_STATUS status{};
                args->get_WebErrorStatus(&status);
                if (FAILED(args->get_NavigationId(&navigation)) || navigation != self->document_navigation ||
                    FAILED(args->get_IsSuccess(&ok)) || !ok) {
                    self->fail(HRESULT_FROM_WIN32(ERROR_INVALID_DATA), ("navigation status=" + std::to_string(status)).c_str(), true);
                } else {
                    self->ready = true;
                    self->controller->put_IsVisible(TRUE);
                    self->resize();
                    self->focus();
                    if (!self->last_state.empty()) self->send(self->last_state);
                }
            }
            return S_OK;
        }).Get(), &token));
        require(view->add_WebMessageReceived(Callback<ICoreWebView2WebMessageReceivedEventHandler>([weak](auto*, auto* args) -> HRESULT {
            try {
                auto self = weak.lock();
                if (!self || self->stopped) return S_OK;
                ComText source, json;
                if (FAILED(args->get_Source(&source.value)) || FAILED(args->get_WebMessageAsJson(&json.value)) ||
                    !source.value || !json.value || !bridge::trusted(source.value)) return S_OK;
                auto message = utf8(json.value);
                glowhack_security::Wipe wipe_message{message};
                self->ready = true;
                self->controller->put_IsVisible(TRUE);
                self->resize();
                self->on_message(source.value, message);
            } catch (...) {}
            return S_OK;
        }).Get(), &token));
        resize();
        require(controller->put_IsVisible(TRUE));
        require(view->Navigate(bridge::document));
    }
    void start_attempt(bool recover) {
        if (stopped) return;
        if (recover) {
            if (controller) controller->Close();
            controller.Reset();
            view.Reset();
            environment.Reset();
            ++recovery_count;
            software_graphics = true;
        }
        ++generation;
        failed = false;
        recovery_pending = false;
        navigated = false;
        ready = false;
        document_navigation = 0;
        failure_code = S_OK;
        attempt_started = GetTickCount64();
        auto folder = profile_root / (recover ? L"recovery" : L"default");
        std::error_code ec;
        if (recover) std::filesystem::remove_all(folder, ec);
        glowhack_security::harden_runtime_directory(folder);
        auto options = Microsoft::WRL::Make<CoreWebView2EnvironmentOptions>();
        options->put_AllowSingleSignOnUsingOSPrimaryAccount(FALSE);
        options->put_AdditionalBrowserArguments(software_graphics
            ? L"--disable-features=msSmartScreenProtection,Translate --no-first-run --no-default-browser-check --disable-gpu --disable-gpu-compositing"
            : L"--disable-features=msSmartScreenProtection,Translate --no-first-run --no-default-browser-check");
        const auto weak = callback_owner();
        HRESULT hr = CreateCoreWebView2EnvironmentWithOptions(nullptr, folder.c_str(), options.Get(),
            Callback<ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler>([weak](HRESULT result, ICoreWebView2Environment* env) -> HRESULT {
                auto self = weak.lock();
                if (!self) return S_OK;
                if (FAILED(result) || !env) { self->fail(FAILED(result) ? result : E_FAIL, "environment", true); return S_OK; }
                self->environment = env;
                HRESULT controller_hr = env->CreateCoreWebView2Controller(self->window,
                    Callback<ICoreWebView2CreateCoreWebView2ControllerCompletedHandler>([weak](HRESULT status, ICoreWebView2Controller* value) -> HRESULT {
                        auto owner = weak.lock();
                        if (!owner) { if (value) value->Close(); return S_OK; }
                        if (FAILED(status) || !value) { owner->fail(FAILED(status) ? status : E_FAIL, "controller", true); return S_OK; }
                        try { owner->configure(value); } catch (const HResultError& error) { owner->fail(error.code, "configure", true); } catch (...) { owner->fail(E_FAIL, "configure", true); }
                        return S_OK;
                    }).Get());
                if (FAILED(controller_hr)) self->fail(controller_hr, "create controller", true);
                return S_OK;
            }).Get());
        if (FAILED(hr)) fail(hr, "start environment", true);
    }

public:
    bool failed{};
    void initialize(HWND host, std::function<void(std::wstring_view, std::string_view)> handler) {
        window = host;
        on_message = std::move(handler);
        LPWSTR runtime_version{};
        HRESULT hr = GetAvailableCoreWebView2BrowserVersionString(nullptr, &runtime_version);
        if (runtime_version) CoTaskMemFree(runtime_version);
        if (FAILED(hr)) { fail(hr, "runtime version", false); return; }
        profile_root = launch_context::select_webview_root(access::root() / L"webview",
                                                           std::filesystem::temp_directory_path() / L"GlowHack" / L"webview");
        glowhack_security::harden_runtime_directory(profile_root);
        start_attempt(false);
    }
    void tick() {
        if (stopped) return;
        if (!ready && !failed && attempt_started && GetTickCount64() - attempt_started > 20000)
            fail(HRESULT_FROM_WIN32(ERROR_TIMEOUT), "startup timeout", true);
        if (recovery_pending) start_attempt(true);
    }
    bool settling() const noexcept { return !stopped && (recovery_pending || (!ready && !failed)); }
    std::string error_summary() const {
        if (failure_code == HRESULT_FROM_WIN32(ERROR_FILE_NOT_FOUND))
            return "Microsoft Edge WebView2 Runtime is required. Install WebView2 Runtime and restart GlowHack.";
        return "Could not start the GlowHack interface (" + error_code(failure_code) + "). Restart GlowHack.";
    }
    void resize() {
        if (!controller) return;
        RECT rc{};
        GetClientRect(window, &rc);
        controller->put_Bounds(rc);
    }
    void focus() {
        if (controller) controller->MoveFocus(COREWEBVIEW2_MOVE_FOCUS_REASON_PROGRAMMATIC);
    }
    void shutdown() noexcept {
        stopped = true;
        ++generation;
        ready = false;
        recovery_pending = false;
        if (controller) controller->Close();
        controller.Reset();
        view.Reset();
        environment.Reset();
    }
    void send(std::string_view json) {
        last_state.assign(json);
        if (!ready || !view || stopped) return;
        int count = MultiByteToWideChar(CP_UTF8, 0, json.data(), static_cast<int>(json.size()), nullptr, 0);
        if (count <= 0) return;
        std::wstring wide(static_cast<std::size_t>(count), L'\0');
        MultiByteToWideChar(CP_UTF8, 0, json.data(), static_cast<int>(json.size()), wide.data(), count);
        glowhack_security::Wipe wipe_wide{wide};
        view->PostWebMessageAsJson(wide.c_str());
    }
};
} // namespace web_ui
