#include "jvm_bridge/esp_engine.hpp"
#include "jvm_bridge/dx11_context.hpp"
#include "jvm_bridge/silent_target.hpp"
#include "jvm_bridge/silent_runtime.hpp"
#include "jvm_bridge/menu_hotkey.hpp"
#include "jvm_bridge/security_guard.hpp"

#include "imgui.h"
#include "backends/imgui_impl_dx11.h"
#include "backends/imgui_impl_win32.h"

#include <Windows.h>
#include <d3d11.h>
#include <dxgi.h>

#include <algorithm>
#include <array>
#include <atomic>
#include <charconv>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <future>
#include <iostream>
#include <memory>
#include <mutex>
#include <optional>
#include <sstream>
#include <string>
#include <thread>
#include <vector>

extern IMGUI_IMPL_API LRESULT ImGui_ImplWin32_WndProcHandler(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);

namespace {
using namespace jvm_bridge;
using namespace jvm_bridge::esp;
using Clock = std::chrono::steady_clock;

struct DwmMargins {
    int left;
    int right;
    int top;
    int bottom;
};

void* resolve_export_by_hash(HMODULE mod, std::uint64_t target_hash) noexcept {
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

bool dyn_set_window_display_affinity(HWND hwnd, DWORD affinity) noexcept {
    using Fn = BOOL(WINAPI*)(HWND, DWORD);
    constexpr std::uint64_t h = obf::hash_bytes("SetWindowDisplayAffinity");
    static Fn fn = reinterpret_cast<Fn>(
        resolve_export_by_hash(GetModuleHandleW(JVM_OBF_WSTR(L"user32.dll").c_str()), h));
    return fn ? (fn(hwnd, affinity) != FALSE) : false;
}

bool dyn_get_window_display_affinity(HWND hwnd, DWORD* out_affinity) noexcept {
    using Fn = BOOL(WINAPI*)(HWND, DWORD*);
    constexpr std::uint64_t h = obf::hash_bytes("GetWindowDisplayAffinity");
    static Fn fn = reinterpret_cast<Fn>(
        resolve_export_by_hash(GetModuleHandleW(JVM_OBF_WSTR(L"user32.dll").c_str()), h));
    return fn ? (fn(hwnd, out_affinity) != FALSE) : false;
}

void dyn_dwm_extend_frame(HWND hwnd) noexcept {
    using Fn = HRESULT(WINAPI*)(HWND, const DwmMargins*);
    constexpr std::uint64_t h = obf::hash_bytes("DwmExtendFrameIntoClientArea");
    static HMODULE dwm = LoadLibraryW(JVM_OBF_WSTR(L"dwmapi.dll").c_str());
    static Fn fn = reinterpret_cast<Fn>(resolve_export_by_hash(dwm, h));
    if (fn) {
        const DwmMargins m{-1, -1, -1, -1};
        fn(hwnd, &m);
    }
}

void dyn_dwm_flush() noexcept {
    using Fn = HRESULT(WINAPI*)();
    constexpr std::uint64_t h = obf::hash_bytes("DwmFlush");
    static HMODULE dwm = LoadLibraryW(JVM_OBF_WSTR(L"dwmapi.dll").c_str());
    static Fn fn = reinterpret_cast<Fn>(resolve_export_by_hash(dwm, h));
    if (fn) fn();
}

SHORT dyn_get_async_key_state(int vkey) noexcept {
    return GetAsyncKeyState(vkey);
}

BOOL dyn_enum_windows(WNDENUMPROC cb, LPARAM lparam) noexcept {
    using Fn = BOOL(WINAPI*)(WNDENUMPROC, LPARAM);
    constexpr std::uint64_t h = obf::hash_bytes("EnumWindows");
    static Fn fn = reinterpret_cast<Fn>(
        resolve_export_by_hash(GetModuleHandleW(JVM_OBF_WSTR(L"user32.dll").c_str()), h));
    return fn ? fn(cb, lparam) : FALSE;
}

void detach_console_window() noexcept {
    using SetTitleFn = BOOL(WINAPI*)(LPCWSTR);
    using FreeConFn = BOOL(WINAPI*)();
    HMODULE k32 = GetModuleHandleW(JVM_OBF_WSTR(L"kernel32.dll").c_str());
    if (auto set_title = reinterpret_cast<SetTitleFn>(resolve_export_by_hash(k32, obf::hash_bytes("SetConsoleTitleW")))) {
        set_title(L"");
    }
    if (auto free_con = reinterpret_cast<FreeConFn>(resolve_export_by_hash(k32, obf::hash_bytes("FreeConsole")))) {
        free_con();
    }
}

void dyn_switch_to_thread() noexcept {
    using Fn = BOOL(WINAPI*)();
    constexpr std::uint64_t h = obf::hash_bytes("SwitchToThread");
    static Fn fn = reinterpret_cast<Fn>(
        resolve_export_by_hash(GetModuleHandleW(JVM_OBF_WSTR(L"kernel32.dll").c_str()), h));
    if (fn) fn();
}

struct VisualConfig {
    bool draw_packs = false;
    float pack_distance = 250.0f;
    std::array<float, 4> pack_color{1.00f, 0.75f, 0.25f, 1.00f};
    bool enabled = true;
    bool boxes = true;
    int box_style = 1; // 0 = Full, 1 = Corner
    float corner_fraction = 0.12f;
    float box_rounding = 2.0f;
    float box_thickness = 1.0f;
    bool box_outline = true;
    bool health_text = true;

    bool nicknames = true;
    bool factions = true;
    bool distance = true;
    bool snaplines = true;
    int snapline_origin = 1; // 0 = Bottom, 1 = Center, 2 = Top

    float max_distance = 250.0f;
    float player_radius = 0.32f;
    float player_height = 1.82f;
    float global_opacity = 1.0f;

    bool faction_colors = true;
    std::array<float, 4> box_color{0.35f, 0.78f, 1.00f, 1.00f};
    std::array<float, 4> outline_color{0.00f, 0.00f, 0.00f, 0.85f};
    std::array<float, 4> text_color{0.96f, 0.97f, 0.99f, 1.00f};
    std::array<float, 4> snapline_color{0.35f, 0.78f, 1.00f, 0.65f};

    // stalkers, bandits, duty, freedom, merc, covenant
    std::array<std::array<float, 4>, 6> faction_palette{{
        {0.95f, 0.76f, 0.26f, 1.00f}, // stalkers
        {0.92f, 0.34f, 0.34f, 1.00f}, // bandits
        {0.88f, 0.22f, 0.28f, 1.00f}, // duty
        {0.28f, 0.86f, 0.44f, 1.00f}, // freedom
        {0.28f, 0.62f, 0.98f, 1.00f}, // merc
        {0.72f, 0.38f, 0.96f, 1.00f}, // covenant
    }};

    bool track_game_window = true;
    bool vsync = true;
    int poll_interval_ms = 1;
    bool silent_preview = false;
    bool silent_enabled = false;
    bool silent_hold_key = true;
    int silent_activation_key = VK_RBUTTON;
    bool silent_show_fov = true;
    float silent_fov = 120.0f;
    float silent_distance = 150.0f;
    float silent_aim_height = 1.5f;
};

std::string activation_key_name(int key) {
    switch (key) {
    case VK_LBUTTON: return JVM_OBF_STR("Mouse 1 (Left)");
    case VK_RBUTTON: return JVM_OBF_STR("Mouse 2 (Right)");
    case VK_MBUTTON: return JVM_OBF_STR("Mouse 3 (Middle)");
    case VK_XBUTTON1: return JVM_OBF_STR("Mouse 4 (Back)");
    case VK_XBUTTON2: return JVM_OBF_STR("Mouse 5 (Forward)");
    case VK_SHIFT: return JVM_OBF_STR("Shift");
    case VK_CONTROL: return JVM_OBF_STR("Ctrl");
    case VK_MENU: return JVM_OBF_STR("Alt");
    case VK_SPACE: return JVM_OBF_STR("Space");
    case VK_TAB: return JVM_OBF_STR("Tab");
    case VK_CAPITAL: return JVM_OBF_STR("Caps Lock");
    case VK_RETURN: return JVM_OBF_STR("Enter");
    case VK_BACK: return JVM_OBF_STR("Backspace");
    case VK_DELETE: return JVM_OBF_STR("Delete");
    case VK_HOME: return JVM_OBF_STR("Home");
    case VK_PRIOR: return JVM_OBF_STR("Page Up");
    case VK_NEXT: return JVM_OBF_STR("Page Down");
    case VK_LEFT: return JVM_OBF_STR("Left");
    case VK_RIGHT: return JVM_OBF_STR("Right");
    case VK_UP: return JVM_OBF_STR("Up");
    case VK_DOWN: return JVM_OBF_STR("Down");
    default: break;
    }
    if ((key >= 'A' && key <= 'Z') || (key >= '0' && key <= '9')) return std::string(1, static_cast<char>(key));
    if (key >= VK_F1 && key <= VK_F24) return JVM_OBF_STR("F") + std::to_string(key - VK_F1 + 1);
    if (key >= VK_NUMPAD0 && key <= VK_NUMPAD9) return JVM_OBF_STR("Numpad ") + std::to_string(key - VK_NUMPAD0);
    return JVM_OBF_STR("Key ") + std::to_string(key);
}

void draw_activation_key_picker(int& selected) {
    static const auto keys = [] {
        std::vector<int> values{VK_LBUTTON, VK_RBUTTON, VK_MBUTTON, VK_XBUTTON1, VK_XBUTTON2,
            VK_SHIFT, VK_CONTROL, VK_MENU, VK_SPACE, VK_TAB, VK_CAPITAL, VK_RETURN, VK_BACK,
            VK_DELETE, VK_HOME, VK_PRIOR, VK_NEXT, VK_LEFT, VK_RIGHT, VK_UP, VK_DOWN};
        for (int key = 'A'; key <= 'Z'; ++key) values.push_back(key);
        for (int key = '0'; key <= '9'; ++key) values.push_back(key);
        for (int key = VK_F1; key <= VK_F24; ++key)
            if (key != VK_F8) values.push_back(key);
        for (int key = VK_NUMPAD0; key <= VK_NUMPAD9; ++key) values.push_back(key);
        return values;
    }();
    if (!ImGui::BeginCombo(JVM_OBF_STR("Activation Key").c_str(), activation_key_name(selected).c_str())) return;
    for (const int key : keys) {
        ImGui::PushID(key);
        const bool active = selected == key;
        if (ImGui::Selectable(activation_key_name(key).c_str(), active)) selected = key;
        if (active) ImGui::SetItemDefaultFocus();
        ImGui::PopID();
    }
    ImGui::EndCombo();
}

struct SharedState {
    std::mutex mutex;
    Roster roster{};
    Identity identity{};
    bool connected{};
    double last_poll_ms{};
    std::uint64_t snapshots{};
    std::uint64_t retries{};
    std::string last_error;
    Clock::time_point sampled{};
};

struct ProbeSession {
    std::shared_ptr<const Memory> memory;
    std::unique_ptr<Bridge> bridge;
    std::unique_ptr<Probe> probe;
    Roster sample;
};


int faction_index(std::string_view id) noexcept {
    switch (obf::hash_bytes(id)) {
    case obf::hash_bytes("stalkers"): return 0;
    case obf::hash_bytes("bandits"):  return 1;
    case obf::hash_bytes("duty"):     return 2;
    case obf::hash_bytes("freedom"):  return 3;
    case obf::hash_bytes("merc"):     return 4;
    case obf::hash_bytes("covenant"): return 5;
    default: return -1;
    }
}

std::string faction_display_name(std::string_view id) {
    const int idx = faction_index(id);
    switch (idx) {
    case 0: return JVM_OBF_STR("Stalkers");
    case 1: return JVM_OBF_STR("Bandits");
    case 2: return JVM_OBF_STR("Duty");
    case 3: return JVM_OBF_STR("Freedom");
    case 4: return JVM_OBF_STR("Mercs");
    case 5: return JVM_OBF_STR("Covenant");
    default: return id.empty() ? JVM_OBF_STR("Unknown") : std::string(id);
    }
}

ImU32 to_col32(const std::array<float, 4>& c, float opacity_mul = 1.0f) noexcept {
    return ImGui::ColorConvertFloat4ToU32(ImVec4(c[0], c[1], c[2], std::clamp(c[3] * opacity_mul, 0.0f, 1.0f)));
}

void draw_outlined_text(ImDrawList* draw_list, ImVec2 pos, ImU32 color, const char* text) {
    const ImU32 shadow = IM_COL32(0, 0, 0, 215);
    draw_list->AddText(ImVec2(pos.x - 1.0f, pos.y), shadow, text);
    draw_list->AddText(ImVec2(pos.x + 1.0f, pos.y), shadow, text);
    draw_list->AddText(ImVec2(pos.x, pos.y - 1.0f), shadow, text);
    draw_list->AddText(ImVec2(pos.x, pos.y + 1.0f), shadow, text);
    draw_list->AddText(pos, color, text);
}

struct WindowSearch {
    DWORD pid{};
    HWND hwnd{};
    long long area{};
};

BOOL CALLBACK find_game_window_cb(HWND hwnd, LPARAM lparam) {
    auto& s = *reinterpret_cast<WindowSearch*>(lparam);
    DWORD wpid = 0;
    GetWindowThreadProcessId(hwnd, &wpid);
    if (wpid != s.pid || !IsWindowVisible(hwnd) || GetWindow(hwnd, GW_OWNER) != nullptr) {
        return TRUE;
    }
    RECT rc{};
    if (!GetClientRect(hwnd, &rc)) return TRUE;
    const long long area = static_cast<long long>(rc.right - rc.left) * (rc.bottom - rc.top);
    if (area > s.area) {
        s.area = area;
        s.hwnd = hwnd;
    }
    return TRUE;
}

HWND find_process_window(DWORD pid) noexcept {
    if (!pid) return nullptr;
    WindowSearch s{pid, nullptr, 0};
    dyn_enum_windows(find_game_window_cb, reinterpret_cast<LPARAM>(&s));
    return s.hwnd;
}

Dx11Context g_dx{};
bool g_menu_open = true;
unsigned g_pending_resize_w = 0;
unsigned g_pending_resize_h = 0;

LRESULT CALLBACK overlay_wnd_proc(HWND hwnd, UINT msg, WPARAM wparam, LPARAM lparam) {
    if (g_menu_open && ImGui_ImplWin32_WndProcHandler(hwnd, msg, wparam, lparam)) {
        return TRUE;
    }
    switch (msg) {
    case WM_SIZE:
        if (wparam != SIZE_MINIMIZED) {
            g_pending_resize_w = static_cast<unsigned>(LOWORD(lparam));
            g_pending_resize_h = static_cast<unsigned>(HIWORD(lparam));
        }
        return 0;
    case WM_NCHITTEST:
        return g_menu_open ? HTCLIENT : HTTRANSPARENT;
    case WM_MOUSEACTIVATE:
        return g_menu_open ? MA_ACTIVATE : MA_NOACTIVATE;
    case WM_SYSCOMMAND:
        if ((wparam & 0xfff0) == SC_KEYMENU) return 0;
        break;
    case WM_IME_SETCONTEXT:
    case WM_IME_NOTIFY:
    case WM_IME_CONTROL:
    case WM_IME_COMPOSITIONFULL:
    case WM_IME_SELECT:
    case WM_IME_CHAR:
    case WM_IME_REQUEST:
    case WM_IME_KEYDOWN:
    case WM_IME_KEYUP:
        return 0;
    case WM_DESTROY:
        PostQuitMessage(0);
        return 0;
    }
    return DefWindowProcW(hwnd, msg, wparam, lparam);
}

void apply_dark_theme() {
    ImGuiStyle& style = ImGui::GetStyle();
    style.WindowRounding = 7.0f;
    style.ChildRounding = 5.0f;
    style.FrameRounding = 4.0f;
    style.GrabRounding = 4.0f;
    style.PopupRounding = 5.0f;
    style.ScrollbarRounding = 5.0f;
    style.TabRounding = 5.0f;
    style.WindowBorderSize = 1.0f;
    style.FrameBorderSize = 0.0f;
    style.WindowPadding = ImVec2(12.0f, 12.0f);
    style.FramePadding = ImVec2(8.0f, 5.0f);
    style.ItemSpacing = ImVec2(8.0f, 7.0f);

    ImVec4* colors = style.Colors;
    colors[ImGuiCol_WindowBg]             = ImVec4(0.07f, 0.08f, 0.10f, 0.96f);
    colors[ImGuiCol_ChildBg]              = ImVec4(0.10f, 0.11f, 0.14f, 0.90f);
    colors[ImGuiCol_PopupBg]              = ImVec4(0.08f, 0.09f, 0.12f, 0.98f);
    colors[ImGuiCol_Border]               = ImVec4(0.20f, 0.23f, 0.29f, 0.70f);
    colors[ImGuiCol_FrameBg]              = ImVec4(0.14f, 0.16f, 0.20f, 1.00f);
    colors[ImGuiCol_FrameBgHovered]       = ImVec4(0.19f, 0.22f, 0.28f, 1.00f);
    colors[ImGuiCol_FrameBgActive]        = ImVec4(0.23f, 0.27f, 0.35f, 1.00f);
    colors[ImGuiCol_TitleBg]              = ImVec4(0.06f, 0.07f, 0.09f, 1.00f);
    colors[ImGuiCol_TitleBgActive]        = ImVec4(0.09f, 0.11f, 0.15f, 1.00f);
    colors[ImGuiCol_CheckMark]            = ImVec4(0.35f, 0.78f, 1.00f, 1.00f);
    colors[ImGuiCol_SliderGrab]           = ImVec4(0.30f, 0.68f, 0.95f, 1.00f);
    colors[ImGuiCol_SliderGrabActive]     = ImVec4(0.42f, 0.82f, 1.00f, 1.00f);
    colors[ImGuiCol_Button]               = ImVec4(0.16f, 0.20f, 0.27f, 1.00f);
    colors[ImGuiCol_ButtonHovered]        = ImVec4(0.24f, 0.30f, 0.40f, 1.00f);
    colors[ImGuiCol_ButtonActive]         = ImVec4(0.30f, 0.38f, 0.52f, 1.00f);
    colors[ImGuiCol_Header]               = ImVec4(0.16f, 0.20f, 0.27f, 0.90f);
    colors[ImGuiCol_HeaderHovered]        = ImVec4(0.22f, 0.28f, 0.38f, 1.00f);
    colors[ImGuiCol_HeaderActive]         = ImVec4(0.28f, 0.36f, 0.48f, 1.00f);
    colors[ImGuiCol_Tab]                  = ImVec4(0.12f, 0.14f, 0.18f, 1.00f);
    colors[ImGuiCol_TabHovered]           = ImVec4(0.24f, 0.52f, 0.78f, 0.90f);
    colors[ImGuiCol_TabSelected]          = ImVec4(0.20f, 0.44f, 0.68f, 1.00f);
    colors[ImGuiCol_TabSelectedOverline]  = ImVec4(0.35f, 0.78f, 1.00f, 1.00f);
}

void render_packs(const Roster& roster, const VisualConfig& cfg, unsigned width, unsigned height) {
    if (!cfg.draw_packs || !roster.camera.valid || !width || !height) return;
    auto* draw = ImGui::GetBackgroundDrawList();
    const auto color = to_col32(cfg.pack_color, cfg.global_opacity);
    for (const auto& pack : roster.packs) {
        if (!pack.x || !pack.y || !pack.z || pack.nick.empty()) continue;
        const auto distance = std::hypot(*pack.x - roster.camera.origin_x,
                                         *pack.y - roster.camera.origin_y, *pack.z - roster.camera.origin_z);
        if (!std::isfinite(distance) || distance > cfg.pack_distance) continue;
        const auto box = project_box(roster.camera, *pack.x, *pack.y, *pack.z, .28, .35, width, height);
        if (!box) continue;
        draw->AddRect(ImVec2(box->left, box->top), ImVec2(box->right, box->bottom), color, 2.0f);
        char suffix[32];
        std::snprintf(suffix, sizeof(suffix), JVM_OBF_STR(" [%.0f m]").c_str(), distance);
        const auto text = pack.nick + suffix;
        const auto size = ImGui::CalcTextSize(text.c_str());
        const float x = std::clamp((box->left + box->right - size.x) * .5f,
                                   0.0f, std::max(0.0f, static_cast<float>(width) - size.x));
        draw_outlined_text(draw, ImVec2(x, std::max(0.0f, box->top - size.y - 3.0f)), color, text.c_str());
    }
}

std::size_t render_esp_layer(const Roster& roster,
                             const VisualConfig& cfg,
                             unsigned screen_w,
                             unsigned screen_h) {
    if (!cfg.enabled || !roster.camera.valid || !screen_w || !screen_h) return 0;

    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    std::size_t drawn_boxes = 0;

    for (const auto& p : roster.players) {
        if (p.local || !p.x || !p.y || !p.z) continue;

        const double dx = *p.x - roster.camera.origin_x;
        const double dy = *p.y - roster.camera.origin_y;
        const double dz = *p.z - roster.camera.origin_z;
        const double dist = std::sqrt(dx * dx + dy * dy + dz * dz);
        if (cfg.max_distance > 0.0f && dist > static_cast<double>(cfg.max_distance)) continue;

        const auto sbox = project_box(
            roster.camera, *p.x, *p.y, *p.z,
            cfg.player_radius, cfg.player_height,
            screen_w, screen_h);
        if (cfg.snaplines) {
            const float sy = (cfg.snapline_origin == 0)
                ? static_cast<float>(screen_h)
                : (cfg.snapline_origin == 1 ? static_cast<float>(screen_h) * 0.5f : 0.0f);
            const auto target = sbox ? std::optional<ScreenPoint>{ScreenPoint{(sbox->left + sbox->right) * 0.5f, sbox->bottom}}
                : project_snapline_target(roster.camera, *p.x, *p.y + cfg.player_height * 0.5, *p.z, screen_w, screen_h);
            if (target) draw->AddLine(ImVec2(static_cast<float>(screen_w) * 0.5f, sy),
                ImVec2(target->x, target->y), to_col32(cfg.snapline_color, cfg.global_opacity), 1.2f);
        }
        if (!sbox) continue;

        const float bw = sbox->right - sbox->left;
        const float bh = sbox->bottom - sbox->top;
        if (bw < 2.0f || bh < 4.0f) continue;

        const int fidx = faction_index(p.faction);
        const auto& base_col = (cfg.faction_colors && fidx >= 0)
            ? cfg.faction_palette[static_cast<std::size_t>(fidx)]
            : cfg.box_color;
        const ImU32 box_u32 = to_col32(base_col, cfg.global_opacity);
        const ImU32 out_u32 = to_col32(cfg.outline_color, cfg.global_opacity);

        if (cfg.boxes) {
            if (cfg.box_style == 0) {
                if (cfg.box_outline) {
                    draw->AddRect(
                        ImVec2(sbox->left, sbox->top),
                        ImVec2(sbox->right, sbox->bottom),
                        out_u32, cfg.box_rounding, 0, cfg.box_thickness + 2.0f);
                }
                draw->AddRect(
                    ImVec2(sbox->left, sbox->top),
                    ImVec2(sbox->right, sbox->bottom),
                    box_u32, cfg.box_rounding, 0, cfg.box_thickness);
            } else {
                const float cw = std::max(3.0f, bw * cfg.corner_fraction);
                const float ch = std::max(3.0f, bh * cfg.corner_fraction);
                auto draw_corners = [&](ImU32 col, float thick) {
                    // Top-left
                    draw->AddLine(ImVec2(sbox->left, sbox->top), ImVec2(sbox->left + cw, sbox->top), col, thick);
                    draw->AddLine(ImVec2(sbox->left, sbox->top), ImVec2(sbox->left, sbox->top + ch), col, thick);
                    // Top-right
                    draw->AddLine(ImVec2(sbox->right, sbox->top), ImVec2(sbox->right - cw, sbox->top), col, thick);
                    draw->AddLine(ImVec2(sbox->right, sbox->top), ImVec2(sbox->right, sbox->top + ch), col, thick);
                    // Bottom-left
                    draw->AddLine(ImVec2(sbox->left, sbox->bottom), ImVec2(sbox->left + cw, sbox->bottom), col, thick);
                    draw->AddLine(ImVec2(sbox->left, sbox->bottom), ImVec2(sbox->left, sbox->bottom - ch), col, thick);
                    // Bottom-right
                    draw->AddLine(ImVec2(sbox->right, sbox->bottom), ImVec2(sbox->right - cw, sbox->bottom), col, thick);
                    draw->AddLine(ImVec2(sbox->right, sbox->bottom), ImVec2(sbox->right, sbox->bottom - ch), col, thick);
                };
                if (cfg.box_outline) draw_corners(out_u32, cfg.box_thickness + 2.0f);
                draw_corners(box_u32, cfg.box_thickness);
            }
            ++drawn_boxes;
        }

        // Top label: [Faction] Nickname (Distance)
        std::string top_label;
        if (cfg.factions && !p.faction.empty()) {
            top_label += '[';
            top_label += faction_display_name(p.faction);
            top_label += "] ";
        }
        if (cfg.nicknames && !p.nick.empty()) {
            top_label += p.nick;
        }
        if (cfg.distance) {
            char dbuf[32]{};
            std::snprintf(dbuf, sizeof(dbuf), JVM_OBF_STR(" [%.0fm]").c_str(), dist);
            top_label += dbuf;
        }
        if (!top_label.empty()) {
            const ImVec2 tsize = ImGui::CalcTextSize(top_label.c_str());
            const float tx = (sbox->left + sbox->right - tsize.x) * 0.5f;
            const float ty = sbox->top - tsize.y - 3.0f;
            draw_outlined_text(draw, ImVec2(tx, ty), to_col32(cfg.text_color, cfg.global_opacity), top_label.c_str());
        }

        if (cfg.health_text && p.hp && p.max_hp && *p.max_hp > 0.0f) {
            char hbuf[32]{};
            std::snprintf(hbuf, sizeof(hbuf), JVM_OBF_STR("%.0f HP").c_str(), *p.hp);
            const ImVec2 hsize = ImGui::CalcTextSize(hbuf);
            const float hx = (sbox->left + sbox->right - hsize.x) * 0.5f;
            const float hy = sbox->bottom + 2.0f;
            draw_outlined_text(draw, ImVec2(hx, hy), to_col32(cfg.text_color, cfg.global_opacity), hbuf);
        }
    }

    return drawn_boxes;
}

} // namespace

int main(int argc, char** argv) {
    DisplayAffinityStealthGuard stealth_guard{};
    try {
        bool probe_only = false;
        double duration_seconds = 0.0;
        constexpr std::uint64_t hash_duration_flag = obf::hash_bytes("--duration");
        constexpr std::uint64_t hash_probe_flag    = obf::hash_bytes("--probe-hypervisor");
        for (int i = 1; i < argc; ++i) {
            const std::string_view arg(argv[i]);
            if (obf::hash_bytes(arg) == hash_duration_flag && i + 1 < argc) {
                const std::string_view val(argv[++i]);
                std::from_chars(val.data(), val.data() + val.size(), duration_seconds);
            } else if (obf::hash_bytes(arg) == hash_probe_flag) {
                probe_only = true;
            }
        }
        for (int i = 1; i < argc; ++i) {
            if (argv[i]) obf::zero_memory(argv[i], std::strlen(argv[i]));
        }

        security::hide_current_thread();
        if (security::is_debugger_detected() || security::is_analysis_tool_running()) {
            return 4;
        }
        auto lease = security::read_and_verify_pipe_lease();
        set_runtime_unlock_key(lease.unlock_key);

        if (probe_only || lease.mode == JVM_OBF_STR("probe")) {
            const bool active = hyperv_available();
            set_runtime_unlock_key(0);
            return active ? 0 : 3;
        }

        const HANDLE instance_handle = CreateMutexW(nullptr, FALSE, JAVA_WSTRING_OBF(L"Local\\GlowHack.JvmOverlay.Instance").c_str());
        const auto instance_error = GetLastError();
        const std::unique_ptr<void, decltype(&CloseHandle)> instance(instance_handle, &CloseHandle);
        if (!instance) throw Error(JVM_OBF_STR("Cannot create overlay instance guard"));
        if (instance_error == ERROR_ALREADY_EXISTS) {
            MessageBoxW(nullptr, JAVA_WSTRING_OBF(L"Close the previous overlay (END or Task Manager), then start this build again.").c_str(),
                        JAVA_WSTRING_OBF(L"GlowHack is already running").c_str(), MB_OK | MB_ICONINFORMATION);
            return 0;
        }

        if (duration_seconds <= 0.0) {
            detach_console_window();
        }
        scrub_process_identity();
        SetProcessDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);

        const int screen_w = GetSystemMetrics(SM_CXSCREEN);
        const int screen_h = GetSystemMetrics(SM_CYSCREEN);

        // Register legitimate system frame class name ("CiceroUIWndFrame") and empty window title
        const std::wstring class_name = JVM_OBF_WSTR(L"CiceroUIWndFrame");
        const HINSTANCE hinst = GetModuleHandleW(nullptr);
        WNDCLASSEXW wc{};
        wc.cbSize = sizeof(wc);
        wc.style = CS_HREDRAW | CS_VREDRAW;
        wc.lpfnWndProc = overlay_wnd_proc;
        wc.hInstance = hinst;
        wc.lpszClassName = class_name.c_str();
        RegisterClassExW(&wc);

        const DWORD ex_style_interactive = WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_LAYERED;
        const DWORD ex_style_passthrough = WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_NOACTIVATE;

        HWND hwnd = CreateWindowExW(
            ex_style_interactive,
            class_name.c_str(),
            L"",
            WS_POPUP,
            0, 0, screen_w, screen_h,
            nullptr, nullptr, hinst, nullptr);
        if (!hwnd) {
            throw Error(JVM_OBF_STR("Failed to create host window"));
        }
        MenuHotkey menu_hotkey(hwnd);

        SetLayeredWindowAttributes(hwnd, 0, 255, LWA_ALPHA);
        dyn_dwm_extend_frame(hwnd);

        if (!g_dx.init(hwnd, static_cast<unsigned>(screen_w), static_cast<unsigned>(screen_h))) {
            DestroyWindow(hwnd);
            throw Error(JVM_OBF_STR("Failed to initialize D3D11 swapchain"));
        }

        ShowWindow(hwnd, SW_SHOWNA);
        UpdateWindow(hwnd);

        // 1. Enable DWM hardware capture exclusion (WDA_EXCLUDEFROMCAPTURE = 0x11)
        //    win32kfull!xxxSetWindowDisplayAffinity notifies dwm.exe via DwmAsyncSetDisplayAffinity
        dyn_set_window_display_affinity(hwnd, 0x00000011);
        dyn_dwm_flush();
        DWORD pre_hook_affinity = 0;
        dyn_get_window_display_affinity(hwnd, &pre_hook_affinity);

        // 2. Scrub tagPROP.hData (0x11 -> 0x00) in kernel tagPROPLIST via hyper-reV data write (zero SLAT hooks):
        //    - dwm.exe retains WDA_EXCLUDEFROMCAPTURE in its CWindowNode
        //    - NtUserGetWindowDisplayAffinity (Exens 0x7FF61FC093FE) reads 0 (WDA_NONE)
        //    - NtUserSetWindowDisplayAffinity(hwnd, 0) (Exens 0x7FF61FB6F8DE) sees old_affinity (0) == new_affinity (0) and skips DWM notification
        stealth_guard = install_display_affinity_stealth(hwnd);

        DWORD post_hook_affinity = 0xFFFFFFFF;
        dyn_get_window_display_affinity(hwnd, &post_hook_affinity);

        IMGUI_CHECKVERSION();
        ImGui::CreateContext();
        ImGuiIO& io = ImGui::GetIO();
        io.IniFilename = nullptr;
        io.LogFilename = nullptr;

        const std::wstring font_path = JVM_OBF_WSTR(L"C:\\Windows\\Fonts\\segoeui.ttf");
        HANDLE hfont = CreateFileW(font_path.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
        if (hfont != INVALID_HANDLE_VALUE) {
            LARGE_INTEGER fsize{};
            if (GetFileSizeEx(hfont, &fsize) && fsize.QuadPart > 0 && fsize.QuadPart < 32 * 1024 * 1024) {
                void* font_buf = IM_ALLOC(static_cast<std::size_t>(fsize.QuadPart));
                DWORD bytes_read = 0;
                if (font_buf && ReadFile(hfont, font_buf, static_cast<DWORD>(fsize.QuadPart), &bytes_read, nullptr) &&
                    bytes_read == static_cast<DWORD>(fsize.QuadPart)) {
                    io.Fonts->AddFontFromMemoryTTF(font_buf, static_cast<int>(bytes_read), 16.0f, nullptr, io.Fonts->GetGlyphRangesCyrillic());
                } else if (font_buf) {
                    IM_FREE(font_buf);
                }
            }
            CloseHandle(hfont);
        }

        apply_dark_theme();
        ImGui_ImplWin32_Init(hwnd);
        bool dx_backend_ready = ImGui_ImplDX11_Init(g_dx.device, g_dx.context);
        if (!dx_backend_ready) throw Error(JVM_OBF_STR("Failed to initialize ImGui graphics backend"));

        VisualConfig cfg{};
        SharedState shared{};
        silent::Runtime silent_runtime;
        std::atomic<bool> silent_requested{false};
        std::atomic<bool> packs_requested{false};
        std::atomic<bool> silent_rebind{false};
        std::atomic<bool> stop_worker{false};
        std::atomic<bool> security_tripped{false};
        std::atomic<int> poll_interval_ms{cfg.poll_interval_ms};

        security::RuntimeGuard runtime_guard(lease.token, lease.device_id, [&]() {
            security_tripped.store(true, std::memory_order_relaxed);
            stop_worker.store(true, std::memory_order_relaxed);
            PostMessageW(hwnd, WM_QUIT, 0, 0);
        });

        std::thread worker([&]() {
            std::shared_ptr<const Memory> memory;
            std::unique_ptr<Bridge> bridge;
            std::unique_ptr<Probe> probe;
            auto missing_metadata_since = Clock::time_point{};
            auto missing_world_since = Clock::time_point{};
            auto last_rediscovery = Clock::time_point{};
            std::future<ProbeSession> rediscovery;
            unsigned last_quality = 0;
            Address last_world = 0;
            unsigned consecutive_failures = 0;
            bool silent_binding_ready = false;
            auto silent_discovery_at = Clock::time_point{};

            while (!stop_worker.load(std::memory_order_relaxed)) {
                const auto tick_start = Clock::now();
                try {
                    if (!memory || !bridge || !probe || !memory->alive()) {
                        silent_runtime.invalidate(JVM_OBF_STR("Waiting for game session"));
                        silent_binding_ready = false;
                        probe.reset();
                        bridge.reset();
                        memory.reset();
                        auto next_memory = open_hyperv_process(0, {});
                        {
                            std::lock_guard lock(shared.mutex);
                            shared.identity = next_memory->identity();
                        }
                        auto next_bridge = std::make_unique<Bridge>(next_memory);
                        next_bridge->refresh();
                        auto next_probe = std::make_unique<Probe>(next_memory, *next_bridge);
                        memory = std::move(next_memory);
                        bridge = std::move(next_bridge);
                        probe = std::move(next_probe);
                        consecutive_failures = 0;
                        missing_metadata_since = {};
                        missing_world_since = {};
                        last_rediscovery = {};
                        last_quality = 0;
                        last_world = 0;
                    }

                    if (rediscovery.valid() && rediscovery.wait_for(std::chrono::seconds(0)) == std::future_status::ready) {
                        try {
                            auto next = rediscovery.get();
                            const auto& current_id = memory->identity();
                            const auto& next_id = next.memory->identity();
                            probe->merge_name_layout(*next.probe);
                            next.probe->merge_name_layout(*probe);
                            if (next_id.pid == current_id.pid && next_id.creation_time == current_id.creation_time && next.probe->ready())
                                next.sample = next.probe->capture(false);
                            if (next_id.pid == current_id.pid && next_id.creation_time == current_id.creation_time &&
                                next.probe->ready() && accept_rediscovery(next.sample, last_quality, last_world,
                                    missing_world_since != Clock::time_point{} || consecutive_failures >= 40)) {
                                probe.reset();
                                bridge.reset();
                                memory.reset();
                                memory = std::move(next.memory);
                                bridge = std::move(next.bridge);
                                probe = std::move(next.probe);
                                consecutive_failures = 0;
                                missing_metadata_since = {};
                                missing_world_since = {};
                            }
                        } catch (const std::exception&) {
                        }
                    }

                    const bool metadata_stalled = missing_metadata_since != Clock::time_point{} &&
                        tick_start - missing_metadata_since >= std::chrono::seconds(10);
                    const bool world_stalled = missing_world_since != Clock::time_point{} &&
                        tick_start - missing_world_since >= std::chrono::seconds(10);
                    if (!rediscovery.valid() && (!probe->ready() || consecutive_failures >= 40 || metadata_stalled || world_stalled) &&
                        (last_rediscovery == Clock::time_point{} || tick_start - last_rediscovery >= std::chrono::seconds(30))) {
                        const auto expected = memory->identity();
                        last_rediscovery = tick_start;
                        rediscovery = std::async(std::launch::async, [expected]() {
                            SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_BELOW_NORMAL);
                            ProbeSession next;
                            next.memory = open_hyperv_process(expected.pid, {});
                            if (next.memory->identity().creation_time != expected.creation_time)
                                throw ChangedData(JVM_OBF_STR("Target process changed during rediscovery"));
                            next.bridge = std::make_unique<Bridge>(next.memory);
                            next.bridge->refresh();
                            next.probe = std::make_unique<Probe>(next.memory, *next.bridge);
                            next.sample = next.probe->capture(true);
                            return next;
                        });
                    }

                    const auto sampled_at = Clock::now();
                    auto snap = probe->capture(false, packs_requested.load(std::memory_order_relaxed));
                    if (last_world && last_world != snap.world) {
                        silent_runtime.invalidate(JVM_OBF_STR("World changed; rebuilding shot binding"));
                        silent_binding_ready = false;
                    }
                    if (snap.players.empty()) {
                        if (missing_world_since == Clock::time_point{}) missing_world_since = tick_start;
                    } else {
                        missing_world_since = {};
                        last_quality = roster_quality(snap);
                        last_world = snap.world;
                    }
                    const auto available = [&](auto predicate) {
                        return static_cast<std::size_t>(std::count_if(snap.players.begin(), snap.players.end(), predicate));
                    };
                    const auto enough = [&](std::size_t count) { return count >= (snap.players.size() + 1) / 2; };
                    const bool missing_metadata = snap.players.size() >= 2 &&
                        (!enough(available([](const Player& p) { return !p.nick.empty(); })) ||
                         !enough(available([](const Player& p) { return p.hp && p.max_hp; })) ||
                         !enough(available([](const Player& p) { return !p.faction.empty(); })));
                    if (missing_metadata) {
                        if (missing_metadata_since == Clock::time_point{}) missing_metadata_since = tick_start;
                    } else {
                        missing_metadata_since = {};
                    }
                    const bool missing_data = !snap.players.empty() &&
                        (!snap.camera.valid || !enough(available([](const Player& p) { return p.x && p.y && p.z; })));
                    if (missing_data) {
                        ++consecutive_failures;
                    } else {
                        consecutive_failures = 0;
                    }
                    const double elapsed_ms = std::chrono::duration<double, std::milli>(Clock::now() - tick_start).count();

                    if (silent_rebind.exchange(false)) silent_binding_ready = false;
                    if (silent_requested.load() && !silent_binding_ready && snap.world &&
                        tick_start - silent_discovery_at >= std::chrono::seconds(3)) {
                        silent_discovery_at = tick_start;
                        silent_runtime.invalidate(JVM_OBF_STR("Resolving shot queue and encoder"));
                        try {
                            auto shot_memory = open_hyperv_process(memory->identity().pid);
                            auto binding = silent::discover(shot_memory, *bridge);
                            silent_runtime.bind(std::move(shot_memory), std::move(binding));
                            silent_binding_ready = true;
                        } catch (const std::exception& error) { silent_runtime.invalidate(error.what()); }
                    }

                    std::lock_guard lock(shared.mutex);
                    shared.roster = std::move(snap);
                    shared.identity = memory->identity();
                    shared.connected = true;
                    shared.last_poll_ms = elapsed_ms;
                    ++shared.snapshots;
                    if (!shared.roster.players.empty() && !shared.roster.camera.valid)
                        shared.last_error = camera_status_text(shared.roster.camera.status);
                    else shared.last_error.clear();
                    shared.sampled = sampled_at;
                } catch (const std::exception& ex) {
                    ++consecutive_failures;
                    {
                        std::lock_guard lock(shared.mutex);
                        ++shared.retries;
                        shared.roster = {};
                        shared.connected = false;
                        shared.last_error = ex.what();
                    }
                    std::this_thread::sleep_for(std::chrono::milliseconds(probe ? 25 : 250));
                    continue;
                }

                const int sleep_ms = std::clamp(poll_interval_ms.load(std::memory_order_relaxed), 0, 100);
                if (sleep_ms <= 0) {
                    dyn_switch_to_thread();
                } else if (sleep_ms <= 15) {
                    const auto target_wake = tick_start + std::chrono::milliseconds(sleep_ms);
                    while (!stop_worker.load(std::memory_order_relaxed) && Clock::now() < target_wake) {
                        dyn_switch_to_thread();
                    }
                } else {
                    std::this_thread::sleep_for(std::chrono::milliseconds(sleep_ms));
                }
            }
        });

        const auto start_time = Clock::now();
        bool prev_insert = (dyn_get_async_key_state(VK_INSERT) & 0x8000) != 0;
        bool prev_f8     = (dyn_get_async_key_state(VK_F8) & 0x8000) != 0;
        bool prev_end    = (dyn_get_async_key_state(VK_END) & 0x8000) != 0;
        bool prev_menu_state = g_menu_open;
        bool running = true;
        bool recreate_graphics = false;
        bool swap_chain_occluded = false;
        std::uint64_t rendered_frames = 0;
        HWND cached_game_hwnd = nullptr;
        DWORD cached_game_pid = 0;
        int last_win_x = 0, last_win_y = 0, last_win_w = screen_w, last_win_h = screen_h;

        while (running) {
            MSG msg{};
            while (PeekMessageW(&msg, nullptr, 0U, 0U, PM_REMOVE)) {
                if (menu_hotkey.dispatch(msg, g_menu_open)) continue;
                TranslateMessage(&msg);
                DispatchMessageW(&msg);
                if (msg.message == WM_QUIT) running = false;
            }
            if (!running || security_tripped.load(std::memory_order_relaxed)) break;

            if (duration_seconds > 0.0 &&
                std::chrono::duration<double>(Clock::now() - start_time).count() >= duration_seconds) {
                break;
            }

            const bool cur_insert = (dyn_get_async_key_state(VK_INSERT) & 0x8000) != 0;
            const bool cur_f8     = (dyn_get_async_key_state(VK_F8) & 0x8000) != 0;
            const bool cur_end    = (dyn_get_async_key_state(VK_END) & 0x8000) != 0;

            const bool insert_modifiers = (GetAsyncKeyState(VK_CONTROL) & 0x8000) ||
                (GetAsyncKeyState(VK_MENU) & 0x8000) || (GetAsyncKeyState(VK_SHIFT) & 0x8000);
            if (!menu_hotkey.primary_registered() && !insert_modifiers && cur_insert && !prev_insert)
                g_menu_open = !g_menu_open;
            if (cur_f8 && !prev_f8) cfg.enabled = !cfg.enabled;
            if (cur_end && !prev_end) break;

            prev_insert = cur_insert;
            prev_f8     = cur_f8;
            prev_end    = cur_end;

            if (g_menu_open != prev_menu_state) {
                SetWindowLongPtrW(hwnd, GWL_EXSTYLE, g_menu_open ? ex_style_interactive : ex_style_passthrough);
                SetWindowPos(hwnd, HWND_TOPMOST, 0, 0, 0, 0,
                             SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | SWP_FRAMECHANGED);
                if (g_menu_open) {
                    swap_chain_occluded = false;
                    ShowWindow(hwnd, SW_SHOWNOACTIVATE);
                    InvalidateRect(hwnd, nullptr, FALSE);
                    SetForegroundWindow(hwnd);
                } else {
                    ImGui::GetIO().ClearInputKeys();
                    ImGui::GetIO().ClearInputMouse();
                    ReleaseCapture();
                    if (GetForegroundWindow() == hwnd && cached_game_hwnd)
                        SetForegroundWindow(cached_game_hwnd);
                }
                prev_menu_state = g_menu_open;
            }

            if ((!stealth_guard.active || post_hook_affinity != 0) && (rendered_frames % 120 == 60)) {
                DWORD check_aff = 0xFFFFFFFF;
                dyn_get_window_display_affinity(hwnd, &check_aff);
                if (check_aff != 0) {
                    auto next_guard = install_display_affinity_stealth(hwnd);
                    if (next_guard.active || next_guard.tag_wnd != 0) {
                        stealth_guard = next_guard;
                    }
                    dyn_get_window_display_affinity(hwnd, &post_hook_affinity);
                } else {
                    post_hook_affinity = 0;
                }
            }

            Roster snap{};
            Identity id{};
            bool connected = false;
            double poll_ms = 0.0;
            std::uint64_t snapshots = 0;
            std::uint64_t retries = 0;
            std::string last_error;
            Clock::time_point sampled_at{};
            {
                std::lock_guard lock(shared.mutex);
                sampled_at = shared.sampled;
                snap = shared.roster;
                id = shared.identity;
                connected = shared.connected;
                poll_ms = shared.last_poll_ms;
                snapshots = shared.snapshots;
                retries = shared.retries;
                last_error = shared.last_error;
            }

            if (cfg.track_game_window && id.pid != 0) {
                if (cached_game_pid != id.pid || !cached_game_hwnd || !IsWindow(cached_game_hwnd) || (rendered_frames % 120 == 0)) {
                    cached_game_hwnd = find_process_window(id.pid);
                    cached_game_pid = id.pid;
                }
                if (cached_game_hwnd) {
                    RECT rc{};
                    POINT pt{};
                    if (GetClientRect(cached_game_hwnd, &rc) && ClientToScreen(cached_game_hwnd, &pt)) {
                        const int gw = rc.right - rc.left;
                        const int gh = rc.bottom - rc.top;
                        if (gw > 64 && gh > 64 &&
                            (pt.x != last_win_x || pt.y != last_win_y || gw != last_win_w || gh != last_win_h)) {
                            SetWindowPos(hwnd, HWND_TOPMOST, pt.x, pt.y, gw, gh, SWP_NOACTIVATE);
                            last_win_x = pt.x;
                            last_win_y = pt.y;
                            last_win_w = gw;
                            last_win_h = gh;
                        }
                    }
                }
            }

            if (g_pending_resize_w != 0 && g_pending_resize_h != 0) {
                if (FAILED(g_dx.resize(g_pending_resize_w, g_pending_resize_h))) recreate_graphics = true;
                g_pending_resize_w = 0;
                g_pending_resize_h = 0;
            }

            if (recreate_graphics) {
                if (dx_backend_ready) ImGui_ImplDX11_Shutdown();
                dx_backend_ready = false;
                g_dx.shutdown();
                std::this_thread::sleep_for(std::chrono::milliseconds(100));
                if (g_dx.init(hwnd, static_cast<unsigned>(last_win_w), static_cast<unsigned>(last_win_h)))
                    dx_backend_ready = ImGui_ImplDX11_Init(g_dx.device, g_dx.context);
                if (!dx_backend_ready) {
                    running = false;
                    break;
                }
                recreate_graphics = false;
                swap_chain_occluded = false;
            }
            if (swap_chain_occluded) {
                const auto status = g_dx.swap_chain->Present(0, DXGI_PRESENT_TEST);
                if (status == DXGI_STATUS_OCCLUDED) {
                    std::this_thread::sleep_for(std::chrono::milliseconds(20));
                    continue;
                }
                if (FAILED(status)) { recreate_graphics = true; continue; }
                swap_chain_occluded = false;
            }
            if (!g_dx.rtv) { recreate_graphics = true; continue; }

            ImGui_ImplDX11_NewFrame();
            ImGui_ImplWin32_NewFrame();
            ImGui::NewFrame();

            render_esp_layer(snap, cfg, g_dx.width, g_dx.height);
            render_packs(snap, cfg, g_dx.width, g_dx.height);
            std::optional<SilentTarget> silent_target;
            if ((cfg.silent_preview || cfg.silent_enabled) && connected && g_dx.width && g_dx.height) {
                silent_target = select_silent_target(snap, g_dx.width, g_dx.height,
                    cfg.silent_fov, cfg.silent_distance, cfg.silent_aim_height);
                auto* draw = ImGui::GetBackgroundDrawList();
                if (cfg.silent_show_fov)
                    draw->AddCircle(ImVec2(g_dx.width * 0.5f, g_dx.height * 0.5f), cfg.silent_fov,
                                    IM_COL32(110, 200, 255, 200), 96, 1.3f);
                if (silent_target)
                    draw->AddCircle(ImVec2(silent_target->screen.x, silent_target->screen.y),
                                    6.0f, IM_COL32(255, 180, 60, 255), 24, 2.0f);
            }
            DWORD foreground_pid{};
            GetWindowThreadProcessId(GetForegroundWindow(), &foreground_pid);
            silent::Input silent_input{};
            silent_input.enabled = cfg.silent_enabled;
            silent_input.active = connected && !g_menu_open && foreground_pid == id.pid &&
                (!cfg.silent_hold_key || (dyn_get_async_key_state(cfg.silent_activation_key) & 0x8000));
            silent_input.world = snap.world;
            silent_input.sampled = sampled_at;
            if (silent_target) {
                silent_input.target = silent_target->object;
                silent_input.point = {silent_target->x, silent_target->y, silent_target->z};
            }
            silent_runtime.publish(silent_input);
            const auto silent_stats = silent_runtime.stats();

            if (g_menu_open) {
                ImGui::SetNextWindowSize(ImVec2(560.0f, 440.0f), ImGuiCond_FirstUseEver);
                ImGui::SetNextWindowPos(ImVec2(80.0f, 80.0f), ImGuiCond_FirstUseEver);
                if (ImGui::Begin(JVM_OBF_STR("GlowHack Overlay##Main").c_str(), &g_menu_open, ImGuiWindowFlags_NoCollapse)) {
                    if (ImGui::BeginTabBar(JVM_OBF_STR("##MainTabs").c_str())) {
                        // TAB 1: Visuals
                        if (ImGui::BeginTabItem(JVM_OBF_STR("Visuals").c_str())) {
                            ImGui::Checkbox(JVM_OBF_STR("Enable ESP (F8)").c_str(), &cfg.enabled);
                            ImGui::SameLine(220.0f);
                            ImGui::Checkbox(JVM_OBF_STR("Use Faction Colors").c_str(), &cfg.faction_colors);

                            ImGui::Separator();
                            ImGui::TextUnformatted(JVM_OBF_STR("Boxes & Geometry").c_str());
                            ImGui::Checkbox(JVM_OBF_STR("Boxes").c_str(), &cfg.boxes);
                            ImGui::SameLine(140.0f);
                            ImGui::Checkbox(JVM_OBF_STR("Box Outline").c_str(), &cfg.box_outline);

                            const std::string bs0 = JVM_OBF_STR("Full Box");
                            const std::string bs1 = JVM_OBF_STR("Corner Box");
                            const char* box_styles[] = {bs0.c_str(), bs1.c_str()};
                            ImGui::Combo(JVM_OBF_STR("Box Style").c_str(), &cfg.box_style, box_styles, IM_ARRAYSIZE(box_styles));
                            ImGui::SliderFloat(JVM_OBF_STR("Box Thickness").c_str(), &cfg.box_thickness, 1.0f, 4.0f, JVM_OBF_STR("%.1f").c_str());
                            if (cfg.box_style == 0) {
                                ImGui::SliderFloat(JVM_OBF_STR("Box Rounding").c_str(), &cfg.box_rounding, 0.0f, 10.0f, JVM_OBF_STR("%.1f").c_str());
                            } else {
                                ImGui::SliderFloat(JVM_OBF_STR("Corner Length").c_str(), &cfg.corner_fraction, 0.12f, 0.45f, JVM_OBF_STR("%.2f").c_str());
                            }

                            ImGui::Separator();
                            ImGui::TextUnformatted(JVM_OBF_STR("Health & Labels").c_str());
                            ImGui::Checkbox(JVM_OBF_STR("Health Text").c_str(), &cfg.health_text);
                            ImGui::SameLine(140.0f);
                            ImGui::Checkbox(JVM_OBF_STR("Nicknames").c_str(), &cfg.nicknames);

                            ImGui::Checkbox(JVM_OBF_STR("Factions").c_str(), &cfg.factions);
                            ImGui::SameLine(140.0f);
                            ImGui::Checkbox(JVM_OBF_STR("Distance").c_str(), &cfg.distance);
                            ImGui::SameLine(260.0f);
                            ImGui::Checkbox(JVM_OBF_STR("Snaplines").c_str(), &cfg.snaplines);

                            if (cfg.snaplines) {
                                const std::string so0 = JVM_OBF_STR("Bottom");
                                const std::string so1 = JVM_OBF_STR("Center");
                                const std::string so2 = JVM_OBF_STR("Top");
                                const char* snap_origins[] = {so0.c_str(), so1.c_str(), so2.c_str()};
                                ImGui::Combo(JVM_OBF_STR("Snapline Origin").c_str(), &cfg.snapline_origin, snap_origins, IM_ARRAYSIZE(snap_origins));
                            }

                            ImGui::Separator();
                            ImGui::TextUnformatted(JVM_OBF_STR("Range & Colors").c_str());
                            ImGui::SliderFloat(JVM_OBF_STR("Max Distance (m)").c_str(), &cfg.max_distance, 20.0f, 500.0f, JVM_OBF_STR("%.0f m").c_str());
                            ImGui::ColorEdit4(JVM_OBF_STR("Default Box Color").c_str(), cfg.box_color.data(), ImGuiColorEditFlags_NoInputs);
                            ImGui::ColorEdit4(JVM_OBF_STR("Text Color").c_str(), cfg.text_color.data(), ImGuiColorEditFlags_NoInputs);
                            ImGui::SameLine(220.0f);
                            ImGui::ColorEdit4(JVM_OBF_STR("Snapline Color").c_str(), cfg.snapline_color.data(), ImGuiColorEditFlags_NoInputs);

                            if (ImGui::TreeNode(JVM_OBF_STR("Faction Palette").c_str())) {
                                const std::array<std::string, 6> fnames{{
                                    JVM_OBF_STR("Stalkers"), JVM_OBF_STR("Bandits"),
                                    JVM_OBF_STR("Duty"), JVM_OBF_STR("Freedom"),
                                    JVM_OBF_STR("Mercs"), JVM_OBF_STR("Covenant")
                                }};
                                for (int i = 0; i < 6; ++i) {
                                    ImGui::ColorEdit4(fnames[static_cast<std::size_t>(i)].c_str(), cfg.faction_palette[static_cast<std::size_t>(i)].data(), ImGuiColorEditFlags_NoInputs);
                                    if (i % 2 == 0) ImGui::SameLine(220.0f);
                                }
                                ImGui::TreePop();
                            }

                            ImGui::EndTabItem();
                        }

                        // Misc
                        if (ImGui::BeginTabItem(JVM_OBF_STR("Misc").c_str())) {
                            ImGui::TextUnformatted(JVM_OBF_STR("Packs & Labels").c_str());
                            if (ImGui::Checkbox(JVM_OBF_STR("Show Packs").c_str(), &cfg.draw_packs))
                                packs_requested.store(cfg.draw_packs, std::memory_order_relaxed);
                            ImGui::Separator();
                            ImGui::SliderFloat(JVM_OBF_STR("Pack Distance (m)").c_str(), &cfg.pack_distance, 10.0f, 1000.0f,
                                               JVM_OBF_STR("%.0f m").c_str());
                            ImGui::ColorEdit4(JVM_OBF_STR("Pack Color").c_str(), cfg.pack_color.data(), ImGuiColorEditFlags_NoInputs);
                            ImGui::Text(JVM_OBF_STR("Located packs: %zu").c_str(), snap.packs.size());
                            ImGui::EndTabItem();
                        }
                        if (ImGui::BeginTabItem(JVM_OBF_STR("Debug").c_str())) {
                            DWORD live_aff = 0xFFFFFFFF;
                            dyn_get_window_display_affinity(hwnd, &live_aff);

                            ImGui::Text(JVM_OBF_STR("FPS: %.1f | Poll: %.2f ms | Snapshots: %llu | Retries: %llu").c_str(),
                                        io.Framerate, poll_ms,
                                        static_cast<unsigned long long>(snapshots),
                                        static_cast<unsigned long long>(retries));
                            ImGui::Text(JVM_OBF_STR("DKOM PropStealth: %s | tagWND: 0x%llx | QueryAffinity: 0x%lx (DWM: 0x%lx)").c_str(),
                                        stealth_guard.active ? JVM_OBF_STR("Active").c_str() : JVM_OBF_STR("Inactive").c_str(),
                                        static_cast<unsigned long long>(stealth_guard.tag_wnd),
                                        static_cast<unsigned long>(live_aff),
                                        static_cast<unsigned long>(pre_hook_affinity));
                            ImGui::Text(JVM_OBF_STR("Target PID: %u | CR3: 0x%llx | World: 0x%llx | Players: %zu").c_str(),
                                        id.pid,
                                        static_cast<unsigned long long>(id.target_cr3),
                                        static_cast<unsigned long long>(snap.world),
                                        snap.players.size());

                            if (!last_error.empty()) {
                                ImGui::TextColored(ImVec4(1.0f, 0.45f, 0.45f, 1.0f), JVM_OBF_STR("Status: %s").c_str(), last_error.c_str());
                            }

                            ImGui::Separator();
                            if (snap.camera.valid) {
                                ImGui::Text(JVM_OBF_STR("Camera: 0x%llx | Matrix: 0x%llx | Origin: [%.2f, %.2f, %.2f]").c_str(),
                                            static_cast<unsigned long long>(snap.camera.camera_object),
                                            static_cast<unsigned long long>(snap.camera.matrix_object),
                                            snap.camera.origin_x, snap.camera.origin_y, snap.camera.origin_z);
                                if (ImGui::BeginTable(JVM_OBF_STR("##VPMat").c_str(), 4, ImGuiTableFlags_Borders | ImGuiTableFlags_RowBg)) {
                                    for (int r = 0; r < 4; ++r) {
                                        ImGui::TableNextRow();
                                        for (int c = 0; c < 4; ++c) {
                                            ImGui::TableSetColumnIndex(c);
                                            ImGui::Text(JVM_OBF_STR("% .4f").c_str(), snap.camera.view_projection[static_cast<std::size_t>(r * 4 + c)]);
                                        }
                                    }
                                    ImGui::EndTable();
                                }
                            } else {
                                ImGui::TextUnformatted(camera_status_text(snap.camera.status).c_str());
                            }

                            ImGui::Separator();
                            if (ImGui::BeginTable(JVM_OBF_STR("##PlayersTable").c_str(), 6,
                                                  ImGuiTableFlags_Borders | ImGuiTableFlags_RowBg | ImGuiTableFlags_ScrollY,
                                                  ImVec2(0.0f, 160.0f))) {
                                ImGui::TableSetupColumn(JVM_OBF_STR("Slot").c_str(), ImGuiTableColumnFlags_WidthFixed, 42.0f);
                                ImGui::TableSetupColumn(JVM_OBF_STR("Nick").c_str(), ImGuiTableColumnFlags_WidthFixed, 120.0f);
                                ImGui::TableSetupColumn(JVM_OBF_STR("Faction").c_str(), ImGuiTableColumnFlags_WidthFixed, 75.0f);
                                ImGui::TableSetupColumn(JVM_OBF_STR("HP").c_str(), ImGuiTableColumnFlags_WidthFixed, 65.0f);
                                ImGui::TableSetupColumn(JVM_OBF_STR("Position (X, Y, Z)").c_str(), ImGuiTableColumnFlags_WidthStretch);
                                ImGui::TableSetupColumn(JVM_OBF_STR("Local").c_str(), ImGuiTableColumnFlags_WidthFixed, 45.0f);
                                ImGui::TableHeadersRow();

                                for (const auto& p : snap.players) {
                                    ImGui::TableNextRow();
                                    ImGui::TableSetColumnIndex(0); ImGui::Text(JVM_OBF_STR("%zu").c_str(), p.slot);
                                    ImGui::TableSetColumnIndex(1); ImGui::TextUnformatted(p.nick.c_str());
                                    ImGui::TableSetColumnIndex(2); ImGui::TextUnformatted(p.faction.empty() ? JVM_OBF_STR("-").c_str() : p.faction.c_str());
                                    ImGui::TableSetColumnIndex(3);
                                    if (p.hp && p.max_hp) ImGui::Text(JVM_OBF_STR("%.0f/%.0f").c_str(), *p.hp, *p.max_hp);
                                    else ImGui::TextUnformatted(JVM_OBF_STR("-").c_str());
                                    ImGui::TableSetColumnIndex(4);
                                    if (p.x && p.y && p.z) ImGui::Text(JVM_OBF_STR("%.1f, %.1f, %.1f").c_str(), *p.x, *p.y, *p.z);
                                    else ImGui::TextUnformatted(JVM_OBF_STR("-").c_str());
                                    ImGui::TableSetColumnIndex(5); ImGui::TextUnformatted(p.local ? JVM_OBF_STR("Yes").c_str() : JVM_OBF_STR("No").c_str());
                                }
                                ImGui::EndTable();
                            }

                            ImGui::EndTabItem();
                        }

                        if (ImGui::BeginTabItem(JVM_OBF_STR("Silent").c_str())) {
                            ImGui::TextUnformatted(JVM_OBF_STR("External shot redirection (experimental)").c_str());
                            if (ImGui::Checkbox(JVM_OBF_STR("Enable Silent").c_str(), &cfg.silent_enabled)) {
                                silent_requested.store(cfg.silent_enabled);
                                silent_rebind.store(true);
                                silent_input.enabled = cfg.silent_enabled;
                                silent_input.active = false;
                                silent_runtime.publish(silent_input);
                                if (!cfg.silent_enabled) silent_runtime.invalidate(JVM_OBF_STR("Disabled"));
                            }
                            ImGui::Checkbox(JVM_OBF_STR("Hold Activation Key").c_str(), &cfg.silent_hold_key);
                            draw_activation_key_picker(cfg.silent_activation_key);
                            ImGui::Checkbox(JVM_OBF_STR("Enable Preview").c_str(), &cfg.silent_preview);
                            ImGui::Checkbox(JVM_OBF_STR("Show FOV Circle").c_str(), &cfg.silent_show_fov);
                            ImGui::SliderFloat(JVM_OBF_STR("FOV Radius (px)").c_str(), &cfg.silent_fov, 10.0f, 600.0f, JVM_OBF_STR("%.0f px").c_str());
                            ImGui::SliderFloat(JVM_OBF_STR("Max Distance (m)").c_str(), &cfg.silent_distance, 1.0f, 500.0f, JVM_OBF_STR("%.0f m").c_str());
                            ImGui::SliderFloat(JVM_OBF_STR("Target Height (m)").c_str(), &cfg.silent_aim_height, 0.0f, 2.5f, JVM_OBF_STR("%.2f m").c_str());
                            ImGui::Separator();
                            if (silent_target)
                                ImGui::Text(JVM_OBF_STR("Target slot: %zu | distance: %.1f m").c_str(), silent_target->slot, silent_target->distance);
                            else
                                ImGui::TextUnformatted(JVM_OBF_STR("No target in FOV").c_str());
                            ImGui::TextWrapped(JVM_OBF_STR("Status: %s").c_str(), silent_stats.status.c_str());
                            ImGui::Text(JVM_OBF_STR("Captured: %llu | writes: %llu | readback: %llu").c_str(), silent_stats.captured, silent_stats.written, silent_stats.readback);
                            ImGui::Text(JVM_OBF_STR("Missed: %llu | rejected: %llu").c_str(), silent_stats.missed, silent_stats.rejected);
                            ImGui::Text(JVM_OBF_STR("Active buffer matches: changed %llu / original %llu / mixed %llu").c_str(),
                                silent_stats.buffer_changed, silent_stats.buffer_original, silent_stats.buffer_mixed);
                            ImGui::Text(JVM_OBF_STR("No buffer observation: %llu | ambiguous matches: %llu").c_str(), silent_stats.unobserved, silent_stats.ambiguous);
                            ImGui::TextWrapped(JVM_OBF_STR("Writes pause while the menu is open. Buffer matches do not confirm server hits. Visibility and bullet drop are not checked.").c_str());
                            if (ImGui::Button(JVM_OBF_STR("Reconnect / Reset Counters").c_str())) {
                                silent_runtime.invalidate(JVM_OBF_STR("Reconnecting"));
                                silent_rebind.store(true);
                            }
                            ImGui::EndTabItem();
                        }

                        // TAB 3: Settings
                        if (ImGui::BeginTabItem(JVM_OBF_STR("Settings").c_str())) {
                            ImGui::Checkbox(JVM_OBF_STR("Track Game Window").c_str(), &cfg.track_game_window);
                            ImGui::Checkbox(JVM_OBF_STR("VSync").c_str(), &cfg.vsync);
                            if (ImGui::SliderInt(JVM_OBF_STR("Poll Interval (ms)").c_str(), &cfg.poll_interval_ms, 0, 50)) {
                                poll_interval_ms.store(cfg.poll_interval_ms, std::memory_order_relaxed);
                            }
                            ImGui::SliderFloat(JVM_OBF_STR("Global Opacity").c_str(), &cfg.global_opacity, 0.15f, 1.0f, JVM_OBF_STR("%.2f").c_str());
                            ImGui::SliderFloat(JVM_OBF_STR("Bounding Radius (m)").c_str(), &cfg.player_radius, 0.15f, 1.0f, JVM_OBF_STR("%.2f").c_str());
                            ImGui::SliderFloat(JVM_OBF_STR("Bounding Height (m)").c_str(), &cfg.player_height, 1.20f, 2.50f, JVM_OBF_STR("%.2f").c_str());

                            ImGui::Separator();
                            ImGui::TextUnformatted(JVM_OBF_STR("Menu: INSERT / Ctrl+INSERT | ESP: F8 | Exit: END").c_str());
                            if (ImGui::Button(JVM_OBF_STR("Reset Defaults").c_str())) {
                                cfg = VisualConfig{};
                                packs_requested.store(false, std::memory_order_relaxed);
                                silent_requested.store(false);
                                silent_runtime.publish({});
                                silent_runtime.invalidate(JVM_OBF_STR("Disabled"));
                                poll_interval_ms.store(cfg.poll_interval_ms, std::memory_order_relaxed);
                            }
                            ImGui::SameLine();
                            if (ImGui::Button(JVM_OBF_STR("Unload Overlay (END)").c_str())) {
                                running = false;
                            }

                            ImGui::EndTabItem();
                        }

                        ImGui::EndTabBar();
                    }
                }
                ImGui::End();
            }

            ImGui::Render();
            const float clear_color[4] = {0.0f, 0.0f, 0.0f, 0.0f};
            g_dx.context->OMSetRenderTargets(1, &g_dx.rtv, nullptr);
            g_dx.context->ClearRenderTargetView(g_dx.rtv, clear_color);
            ImGui_ImplDX11_RenderDrawData(ImGui::GetDrawData());
            const auto present_status = g_dx.swap_chain->Present(cfg.vsync ? 1 : 0, 0);
            if (FAILED(present_status)) recreate_graphics = true;
            swap_chain_occluded = present_status == DXGI_STATUS_OCCLUDED;
            ++rendered_frames;
        }

        silent_runtime.publish({});
        silent_runtime.invalidate(JVM_OBF_STR("Stopped"));
        stop_worker.store(true, std::memory_order_relaxed);
        if (worker.joinable()) worker.join();

        remove_display_affinity_stealth(stealth_guard);

        if (dx_backend_ready) ImGui_ImplDX11_Shutdown();
        ImGui_ImplWin32_Shutdown();
        ImGui::DestroyContext();
        g_dx.shutdown();
        if (IsWindow(hwnd)) DestroyWindow(hwnd);

        return 0;
    } catch (const std::exception& ex) {
        remove_display_affinity_stealth(stealth_guard);
        std::cerr << ex.what() << '\n';
        return 2;
    }
}
