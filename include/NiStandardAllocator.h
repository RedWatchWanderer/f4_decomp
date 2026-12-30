// NiStandardAllocator
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiAllocator.h"

class NiSmallObjectAllocator;
enum NiMemEventType : int;

class NiStandardAllocator : public NiAllocator
{
public:
    virtual void* Allocate(unsigned __int64&, unsigned __int64&, NiMemEventType, bool, const char*, int, const char*);   // slot 1
    virtual void Deallocate(void*, NiMemEventType, unsigned __int64);   // slot 2
    virtual void* Reallocate(void*, unsigned __int64&, unsigned __int64&, NiMemEventType, bool, unsigned __int64, const char*, int, const char*);   // slot 3
    virtual void* AllocateExternal(unsigned __int64&, unsigned __int64&, NiMemEventType, bool, const char*, int, const char*);   // slot 4
    virtual void DeallocateExternal(void*, NiMemEventType, unsigned __int64);   // slot 5
    virtual void* ReallocateExternal(void*, unsigned __int64&, unsigned __int64&, NiMemEventType, bool, unsigned __int64, const char*, int, const char*);   // slot 6
    virtual void Initialize();   // slot 7
    virtual void Shutdown();   // slot 8
    virtual bool VerifyAddress(const void*);   // slot 9

    static NiSmallObjectAllocator* GetSmallAllocator();
};
