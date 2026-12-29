// NiAllocator
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

enum NiMemEventType : int;

class NiAllocator
{
public:
    virtual ~NiAllocator();   // slot 0
    virtual void* Allocate(unsigned __int64&, unsigned __int64&, NiMemEventType, bool, const char*, int, const char*) = 0;   // slot 1
    virtual void Deallocate(void*, NiMemEventType, unsigned __int64) = 0;   // slot 2
    virtual void* Reallocate(void*, unsigned __int64&, unsigned __int64&, NiMemEventType, bool, unsigned __int64, const char*, int, const char*) = 0;   // slot 3
    virtual void* AllocateExternal(unsigned __int64&, unsigned __int64&, NiMemEventType, bool, const char*, int, const char*) = 0;   // slot 4
    virtual void DeallocateExternal(void*, NiMemEventType, unsigned __int64) = 0;   // slot 5
    virtual void* ReallocateExternal(void*, unsigned __int64&, unsigned __int64&, NiMemEventType, bool, unsigned __int64, const char*, int, const char*) = 0;   // slot 6
    virtual void Initialize() = 0;   // slot 7
    virtual void Shutdown() = 0;   // slot 8
    virtual bool VerifyAddress(const void*) = 0;   // slot 9
};
