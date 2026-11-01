#include "jvm_bridge/dx11_context.hpp"
#include <iostream>
#include <stdexcept>

using namespace jvm_bridge;

namespace {
void expect(bool condition, const char* message) {
    if (!condition) throw std::runtime_error(message);
}
void validate_buffer(Dx11Context& graphics, unsigned width, unsigned height) {
    ID3D11Texture2D* texture{};
    expect(SUCCEEDED(graphics.swap_chain->GetBuffer(0, IID_PPV_ARGS(&texture))), "Back buffer missing");
    D3D11_TEXTURE2D_DESC actual{};
    texture->GetDesc(&actual);
    texture->Release();
    expect(actual.Width == width && actual.Height == height && graphics.width == width && graphics.height == height,
        "Stored dimensions differ from actual GPU buffer");
    expect(graphics.rtv != nullptr, "Render target view missing");
}
void exercise(HWND window, D3D_DRIVER_TYPE driver) {
    Dx11Context graphics;
    expect(graphics.init(window, 320, 240, driver), "Cannot create D3D11 context");
    IDXGIDevice* dxgi_device{};
    expect(SUCCEEDED(graphics.device->QueryInterface(IID_PPV_ARGS(&dxgi_device))), "Cannot inspect graphics adapter");
    IDXGIAdapter* adapter{};
    const auto adapter_status = dxgi_device->GetAdapter(&adapter);
    dxgi_device->Release();
    expect(SUCCEEDED(adapter_status), "Cannot obtain graphics adapter");
    DXGI_ADAPTER_DESC adapter_description{};
    adapter->GetDesc(&adapter_description);
    adapter->Release();
    if (driver == D3D_DRIVER_TYPE_HARDWARE)
        expect(adapter_description.VendorId != 0x1414, "Hardware graphics test fell back to software rendering");
    std::wcout << L"Graphics adapter: " << adapter_description.Description << L'\n';
    for (unsigned iteration = 0; iteration < 60; ++iteration) {
        graphics.context->OMSetRenderTargets(1, &graphics.rtv, nullptr);
        const float clear[4] = {0, 0, 0, 0};
        graphics.context->ClearRenderTargetView(graphics.rtv, clear);
        expect(SUCCEEDED(graphics.swap_chain->Present(0, 0)), "Present failed during resize stress");
        const unsigned w = 320 + (iteration % 4) * 64;
        const unsigned h = 240 + (iteration % 3) * 48;
        expect(SUCCEEDED(graphics.resize(w, h)), "Resize failed with an already bound render target");
        validate_buffer(graphics, w, h);
    }
    const auto previous_width = graphics.width;
    expect(graphics.resize(0, 0) == S_FALSE && graphics.width == previous_width && graphics.rtv,
        "Minimization discarded a valid GPU buffer");
    ID3D11Texture2D* held_buffer{};
    expect(SUCCEEDED(graphics.swap_chain->GetBuffer(0, IID_PPV_ARGS(&held_buffer))), "Cannot hold test buffer");
    const auto old_width = graphics.width;
    const auto old_height = graphics.height;
    const auto rejected = graphics.resize(old_width + 64, old_height + 64);
    expect(FAILED(rejected), "DXGI accepted an external outstanding back-buffer reference");
    validate_buffer(graphics, old_width, old_height);
    held_buffer->Release();
    expect(SUCCEEDED(graphics.resize(640, 480)), "Context did not recover from rejected resize");
    validate_buffer(graphics, 640, 480);
    graphics.shutdown();
    expect(!graphics.rtv && !graphics.context && !graphics.device && !graphics.swap_chain,
        "D3D resources remained after shutdown");
    expect(graphics.init(window, 320, 240, driver), "Graphics backend did not reinitialize");
}
}

int main() {
    const auto instance = GetModuleHandleW(nullptr);
    WNDCLASSW definition{};
    definition.hInstance = instance;
    definition.lpfnWndProc = DefWindowProcW;
    definition.lpszClassName = L"LynacyGraphicsContractTest";
    RegisterClassW(&definition);
    const auto window = CreateWindowW(definition.lpszClassName, L"", WS_POPUP, 0, 0, 640, 480,
        nullptr, nullptr, instance, nullptr);
    int status = 0;
    try {
        expect(window != nullptr, "Cannot create graphics test window");
        exercise(window, D3D_DRIVER_TYPE_WARP);
        exercise(window, D3D_DRIVER_TYPE_HARDWARE);
        std::cout << "120 resize/present cycles, bound views, failed resize recovery and device recreation passed\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        status = 1;
    }
    if (window) DestroyWindow(window);
    UnregisterClassW(definition.lpszClassName, instance);
    return status;
}
