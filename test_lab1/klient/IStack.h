#pragma once
#include <Unknwn.h>
#include <cstdint>


// {781C01C4-47A6-4FBC-B0CC-CD28DB55176B}
static const GUID CLSID_Stack =
{ 0x781c01c4, 0x47a6, 0x4fbc, { 0xb0, 0xcc, 0xcd, 0x28, 0xdb, 0x55, 0x17, 0x6b } };

// {668F8F9F-2A24-41C4-A406-64740AEB6E62}
static const GUID IID_IStack =
{ 0x668f8f9f, 0x2a24, 0x41c4, { 0xa4, 0x6, 0x64, 0x74, 0xa, 0xeb, 0x6e, 0x62 } };



struct IStack : public IUnknown
{
    virtual HRESULT STDMETHODCALLTYPE Push(int32_t value) = 0;
    virtual HRESULT STDMETHODCALLTYPE Pop(int32_t* value) = 0;
};
