// IMemoryHeap
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "IMemoryStore.h"

struct HeapStats;
enum MEM_CONTEXT : int;

class IMemoryHeap : public IMemoryStore
{
public:
    virtual const char* GetName() const = 0;   // slot 7
    virtual void* Allocate(unsigned __int64, unsigned int) = 0;   // slot 8
    virtual void Deallocate(void*, unsigned int) = 0;   // slot 9
    virtual bool PointerInHeap(const void*) const = 0;   // slot 10
    virtual unsigned __int64 TotalSize(const void*) const = 0;   // slot 11
    virtual void GetHeapStats(HeapStats*, bool) = 0;   // slot 12
    virtual bool ShouldTrySmallBlockPools(unsigned __int64, MEM_CONTEXT) = 0;   // slot 13
    virtual unsigned int GetPageSize() const = 0;   // slot 14
private:
    virtual bool ContainsBlockImpl(const void*) const;   // slot 3
    virtual void* AllocateAlignImpl(unsigned __int64, unsigned int);   // slot 4
    virtual void DeallocateAlignImpl(void*&);   // slot 5
};
