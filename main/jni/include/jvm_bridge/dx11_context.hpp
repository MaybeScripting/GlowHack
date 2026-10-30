#pragma once

#include <Windows.h>
#include <d3d11.h>
#include <dxgi.h>

namespace jvm_bridge {

struct Dx11Context {
    ID3D11Device* device{};
    ID3D11DeviceContext* context{};
    IDXGISwapChain* swap_chain{};
    ID3D11RenderTargetView* rtv{};
    unsigned width{};
    unsigned height{};
    HRESULT last_status = S_OK;

    Dx11Context() = default;
    Dx11Context(const Dx11Context&) = delete;
    Dx11Context& operator=(const Dx11Context&) = delete;
    ~Dx11Context() { shutdown(); }

    bool init(HWND hwnd, unsigned w, unsigned h, D3D_DRIVER_TYPE primary = D3D_DRIVER_TYPE_HARDWARE) {
        shutdown();
        DXGI_SWAP_CHAIN_DESC description{};
        description.BufferCount = 2;
        description.BufferDesc.Width = w;
        description.BufferDesc.Height = h;
        description.BufferDesc.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
        description.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
        description.OutputWindow = hwnd;
        description.SampleDesc.Count = 1;
        description.Windowed = TRUE;
        description.SwapEffect = DXGI_SWAP_EFFECT_DISCARD;
        const D3D_FEATURE_LEVEL levels[] = {D3D_FEATURE_LEVEL_11_0, D3D_FEATURE_LEVEL_10_0};
        D3D_FEATURE_LEVEL obtained{};
        const auto create = [&](D3D_DRIVER_TYPE driver) {
            return D3D11CreateDeviceAndSwapChain(nullptr, driver, nullptr, 0, levels, 2,
                D3D11_SDK_VERSION, &description, &swap_chain, &device, &obtained, &context);
        };
        last_status = create(primary);
        if (FAILED(last_status) && primary != D3D_DRIVER_TYPE_WARP) {
            shutdown();
            last_status = create(D3D_DRIVER_TYPE_WARP);
        }
        if (FAILED(last_status)) { shutdown(); return false; }
        IDXGIFactory* factory{};
        if (SUCCEEDED(swap_chain->GetParent(IID_PPV_ARGS(&factory)))) {
            factory->MakeWindowAssociation(hwnd, DXGI_MWA_NO_ALT_ENTER | DXGI_MWA_NO_WINDOW_CHANGES);
            factory->Release();
        }
        last_status = create_rtv();
        if (FAILED(last_status)) { shutdown(); return false; }
        return true;
    }

    HRESULT create_rtv() {
        if (!swap_chain || !device) return E_UNEXPECTED;
        ID3D11Texture2D* buffer{};
        auto status = swap_chain->GetBuffer(0, IID_PPV_ARGS(&buffer));
        if (FAILED(status)) return status;
        D3D11_TEXTURE2D_DESC description{};
        buffer->GetDesc(&description);
        status = device->CreateRenderTargetView(buffer, nullptr, &rtv);
        buffer->Release();
        if (SUCCEEDED(status)) { width = description.Width; height = description.Height; }
        return status;
    }

    void cleanup_rtv() {
        if (context) {
            context->OMSetRenderTargets(0, nullptr, nullptr);
            context->ClearState();
        }
        if (rtv) { rtv->Release(); rtv = nullptr; }
    }

    HRESULT resize(unsigned w, unsigned h) {
        if (!swap_chain) return E_UNEXPECTED;
        if (!w || !h || (w == width && h == height && rtv)) return S_FALSE;
        cleanup_rtv();
        last_status = swap_chain->ResizeBuffers(0, w, h, DXGI_FORMAT_UNKNOWN, 0);
        if (FAILED(last_status)) {
            create_rtv();
            return last_status;
        }
        last_status = create_rtv();
        return last_status;
    }

    void shutdown() {
        cleanup_rtv();
        if (context) context->Flush();
        if (swap_chain) { swap_chain->Release(); swap_chain = nullptr; }
        if (context) { context->Release(); context = nullptr; }
        if (device) { device->Release(); device = nullptr; }
        width = height = 0;
    }
};

} // namespace jvm_bridge
