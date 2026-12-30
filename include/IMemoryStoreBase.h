// IMemoryStoreBase
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

struct MemoryStats;

class IMemoryStoreBase
{
public:
    virtual ~IMemoryStoreBase();   // slot 0
    virtual unsigned __int64 Size(const void*) const = 0;   // slot 1
    virtual void GetMemoryStats(MemoryStats*) = 0;   // slot 2
private:
    virtual bool ContainsBlockImpl(const void*) const = 0;   // slot 3
};
