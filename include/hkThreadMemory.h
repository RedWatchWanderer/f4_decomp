// hkThreadMemory
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkThreadMemory : public hkMemoryAllocator
{
public:
    virtual void releaseCachedMemory();   // slot 12
    virtual void* blockAlloc(int);   // slot 1
    virtual void blockFree(void*, int);   // slot 2
    virtual void getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const;   // slot 8
    virtual int getAllocatedSize(const void*, int) const;   // slot 9

    void setMemory(hkMemoryAllocator* memoryInstance, int maxNumElemsOnFreeList);

    hkMemoryAllocator* m_memory;   // 0x8
    int m_maxNumElemsOnFreeList;   // 0x10
    char pad14[0x114];
    int m_row_to_size_lut[17];   // 0x128
    char m_small_size_to_row_lut[41];   // 0x16C
    char pad195[0x3];
    int m_large_size_to_row_lut[8];   // 0x198
};
