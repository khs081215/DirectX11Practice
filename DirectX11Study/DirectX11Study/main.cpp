#include <iostream>
#include <Windows.h>
#include <d3d11.h>

#pragma comment(lib, "d3d11.lib")

int main()
{
    ID3D11Device* device = nullptr;
    ID3D11DeviceContext* context = nullptr;
    D3D_FEATURE_LEVEL featureLevel{};

    HRESULT hr = D3D11CreateDevice(
        nullptr,
        D3D_DRIVER_TYPE_HARDWARE,
        nullptr,
        0,
        nullptr,
        0,
        D3D11_SDK_VERSION,
        &device,
        &featureLevel,
        &context
    );

    if (FAILED(hr))
    {
        std::cout << "Direct3D 11 Initialization Failed\n";
        std::cout << "HRESULT: " << std::hex << hr << '\n';
        return -1;
    }

    std::cout << "Direct3D 11 Initialization Success!\n";
    std::cout << "Feature Level: "
        << std::hex << featureLevel << '\n';

    context->Release();
    device->Release();

    return 0;
}