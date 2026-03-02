#pragma once
#include "IStack.h"

class StackFactory : public IClassFactory {
public:
	StackFactory();
	~StackFactory();
	// interfejs IUnknown
	virtual HRESULT STDMETHODCALLTYPE QueryInterface(REFIID id, void** rv);
	virtual ULONG STDMETHODCALLTYPE AddRef();
	virtual ULONG STDMETHODCALLTYPE Release();
	// interfejs IClassFactory
	virtual HRESULT STDMETHODCALLTYPE LockServer(BOOL v);
	virtual HRESULT STDMETHODCALLTYPE CreateInstance(IUnknown* outer, REFIID id, void** rv);
private: volatile ULONG m_ref; // licznik
};