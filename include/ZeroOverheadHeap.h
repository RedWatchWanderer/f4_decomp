// ZeroOverheadHeap
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"
#include "IMemoryHeap.h"

struct HeapStats;
struct MemoryStats;
enum MEM_CONTEXT : int;

class ZeroOverheadHeap : public IMemoryHeap
{
public:
    virtual unsigned __int64 Size(const void*) const;   // slot 1
    virtual void GetMemoryStats(MemoryStats*);   // slot 2
    virtual const char* GetName() const;   // slot 7
    virtual void* Allocate(unsigned __int64, unsigned int);   // slot 8
    virtual void Deallocate(void*, unsigned int);   // slot 9
    virtual bool PointerInHeap(const void*) const;   // slot 10
    virtual unsigned __int64 TotalSize(const void*) const;   // slot 11
    virtual void GetHeapStats(HeapStats*, bool);   // slot 12
    virtual bool ShouldTrySmallBlockPools(unsigned __int64 auiSize, MEM_CONTEXT aeContext);   // slot 13
    virtual unsigned int GetPageSize() const;   // slot 14

protected:
    unsigned __int64 iSize;   // 0x8
    const char* pName;   // 0x10
    void* pHeap;   // 0x18
    void* pCurrentFree;   // 0x20
    int iAllocations;   // 0x28
    BSSpinLock Lock;   // 0x2C
    char pad34[0x4];
};
