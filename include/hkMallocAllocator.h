// hkMallocAllocator
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkMallocAllocator : public hkMemoryAllocator
{
public:
    virtual void* blockAlloc(int);   // slot 1
    virtual void blockFree(void*, int);   // slot 2
    virtual void getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const;   // slot 8
    virtual int getAllocatedSize(const void*, int) const;   // slot 9
    virtual void resetPeakMemoryStatistics();   // slot 10

    int m_align;   // 0x8
protected:
    unsigned int m_currentUsed;   // 0xC
    unsigned int m_peakUse;   // 0x10
    char pad14[0x4];
};
