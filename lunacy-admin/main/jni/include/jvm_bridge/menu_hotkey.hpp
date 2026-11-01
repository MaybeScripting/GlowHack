#pragma once
#include <Windows.h>

namespace jvm_bridge {
class MenuHotkey {
public:
    static constexpr int primary_id = 0x4c01;
    static constexpr int backup_id = 0x4c02;
    explicit MenuHotkey(HWND window) : window_(window) {
        primary_ = RegisterHotKey(window_, primary_id, MOD_NOREPEAT, VK_INSERT) != FALSE;
        backup_ = RegisterHotKey(window_, backup_id, MOD_CONTROL | MOD_NOREPEAT, VK_INSERT) != FALSE;
    }
    ~MenuHotkey() {
        if (primary_) UnregisterHotKey(window_, primary_id);
        if (backup_) UnregisterHotKey(window_, backup_id);
    }
    MenuHotkey(const MenuHotkey&) = delete;
    MenuHotkey& operator=(const MenuHotkey&) = delete;
    bool primary_registered() const noexcept { return primary_; }
    bool dispatch(const MSG& message, bool& visible) const noexcept {
        if (message.hwnd != window_ || message.message != WM_HOTKEY) return false;
        if ((primary_ && message.wParam == primary_id) || (backup_ && message.wParam == backup_id)) {
            visible = !visible;
            return true;
        }
        return false;
    }
private:
    HWND window_{};
    bool primary_{}, backup_{};
};
} // namespace jvm_bridge
