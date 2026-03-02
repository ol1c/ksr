#include "IStack.h"
#include <Windows.h>
#include <iostream>

int main()
{
    HRESULT hr = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    if (FAILED(hr))
    {
        std::cerr << "CoInitializeEx failed: 0x" << std::hex << hr << "\n";
        return 1;
    }

    IStack* stack = nullptr;
    hr = CoCreateInstance(CLSID_Stack, nullptr, CLSCTX_INPROC_SERVER, IID_IStack, (void**)&stack);
    if (FAILED(hr))
    {
        std::cerr << "CoCreateInstance failed: 0x" << std::hex << hr << "\n";
        CoUninitialize();
        return 1;
    }

    stack->Push(10);
    stack->Push(20);
	int popped = 0;
    stack->Pop(&popped);
    std::cout << "Pop: " << popped << "\n";

    stack->Release();
    CoUninitialize();
    return 0;
}
