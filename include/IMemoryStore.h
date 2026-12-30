// IMemoryStore
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "IMemoryStoreBase.h"

class IMemoryStore : public IMemoryStoreBase
{
private:
    virtual void* AllocateAlignImpl(unsigned __int64, unsigned int) = 0;   // slot 4
    virtual void DeallocateAlignImpl(void*&) = 0;   // slot 5
    virtual void* TryAllocateImpl(unsigned __int64 auiSize, unsigned int auiAlignment);   // slot 6
};
