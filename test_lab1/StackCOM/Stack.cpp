#include "pch.h"
#include "Stack.h"
#include <Windows.h>
#include <iostream>

//volatile ULONG usageCount = 0;

Stack::Stack() 
{
    InterlockedIncrement(&usageCount);
    m_ref = 0;
}
Stack::~Stack() { InterlockedDecrement(&usageCount); }

HRESULT STDMETHODCALLTYPE Stack::QueryInterface(REFIID iid, void** ptr)
{
    if (!ptr) return E_POINTER;
    *ptr = nullptr;

    if (iid == IID_IUnknown) *ptr = this; else
        if (iid == IID_IStack) *ptr = this;
    if (*ptr != NULL) 
    {
        AddRef();
        return S_OK;
    }
    return E_NOINTERFACE;
}

ULONG STDMETHODCALLTYPE Stack::AddRef() 
{
    InterlockedIncrement(&m_ref);
    return m_ref; 
}

ULONG STDMETHODCALLTYPE Stack::Release()
{
    ULONG rv = (ULONG)InterlockedDecrement(&m_ref);
    if (rv == 0) delete this;
    return rv;
}

HRESULT STDMETHODCALLTYPE Stack::Push(int value)
{
	std::cout << "Push: " << value << std::endl;
    return S_OK;
}

HRESULT STDMETHODCALLTYPE Stack::Pop(int* value)
{
    if (!value) return E_POINTER;
    *value = 1;
	std::cout << "Pop: " << *value << std::endl;
    return S_OK;
}