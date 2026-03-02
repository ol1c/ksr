#pragma once
#include "IStack.h"

extern volatile ULONG usageCount;
class Stack : public IStack {
public:
	Stack();
	~Stack();
	virtual HRESULT STDMETHODCALLTYPE QueryInterface(REFIID iid, void** ptr);
	virtual ULONG STDMETHODCALLTYPE AddRef();
	virtual ULONG STDMETHODCALLTYPE Release();
	virtual HRESULT STDMETHODCALLTYPE Push(int val);
	virtual HRESULT STDMETHODCALLTYPE Pop(int* val);
private:
	volatile ULONG m_ref; // licznik referencji
};