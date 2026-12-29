// BSSmallBlockAllocator
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "IMemoryStore.h"

struct MemoryStats;

class BSSmallBlockAllocator : public IMemoryStore
{
public:
    virtual unsigned __int64 Size(const void*) const;   // slot 1
    virtual void GetMemoryStats(MemoryStats*);   // slot 2
private:
    virtual bool ContainsBlockImpl(const void*) const;   // slot 3
    virtual void* AllocateAlignImpl(unsigned __int64 auiSize, unsigned int auiAlignment);   // slot 4
    virtual void DeallocateAlignImpl(void*&);   // slot 5
    virtual void* TryAllocateImpl(unsigned __int64 auiSize, unsigned int auiAlignment);   // slot 6

public:
    unsigned int QTotalPools() const;
private:
    void* BaseAllocate(unsigned __int64 auiSize, unsigned int auiAlignment, bool abAddPages);

    char pad08[0x1228];
    unsigned int AddressSpaceSize;   // 0x1230
    char pad1234[0x4];
    char* pAllocBase;   // 0x1238
    char* pBlockPageCommitMin;   // 0x1240
    char* pBlockPageCommit;   // 0x1248
    char pad1250[0x10];
    unsigned int TotalFreeBlockPages;   // 0x1260
    bool bAllowDecommits;   // 0x1264
    char pad1265[0x3];
};
