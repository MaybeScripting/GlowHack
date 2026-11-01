#include "jvm_bridge/menu_hotkey.hpp"
#include <iostream>
#include <stdexcept>

void expect(bool ok, const char* message) { if (!ok) throw std::runtime_error(message); }

int main() {
    try {
        const auto window = CreateWindowExW(0, L"STATIC", L"Menu hotkey test", 0, 0, 0, 0, 0,
                                           HWND_MESSAGE, nullptr, GetModuleHandleW(nullptr), nullptr);
        expect(window != nullptr, "Cannot create message window");
        {
            jvm_bridge::MenuHotkey hotkey(window);
            expect(hotkey.primary_registered(), "Insert registration failed");
            bool visible = false;
            MSG message{}; message.hwnd = window; message.message = WM_HOTKEY;
            message.wParam = jvm_bridge::MenuHotkey::primary_id;
            for (unsigned i = 0; i < 10; ++i) {
                expect(hotkey.dispatch(message, visible) && visible, "Hidden menu failed to reopen");
                expect(hotkey.dispatch(message, visible) && !visible, "Open menu failed to close");
            }
            message.wParam = jvm_bridge::MenuHotkey::backup_id;
            expect(hotkey.dispatch(message, visible) && visible, "Backup hotkey failed");
            visible = false;
            message.message = WM_KEYDOWN;
            expect(!hotkey.dispatch(message, visible) && !visible, "Key event double-toggled registered hotkey");
            message.message = WM_HOTKEY; message.hwnd = nullptr;
            expect(!hotkey.dispatch(message, visible), "Other window's hotkey was consumed");
        }
        expect(RegisterHotKey(window, 0x4c03, MOD_NOREPEAT, VK_INSERT) != FALSE, "Hotkey registration leaked");
        UnregisterHotKey(window, 0x4c03);
        DestroyWindow(window);
        std::cout << "Menu reopen, backup shortcut and registration cleanup passed\n";
        return 0;
    } catch (const std::exception& error) { std::cerr << error.what() << '\n'; return 1; }
}
