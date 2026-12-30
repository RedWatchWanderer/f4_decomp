// hkSolverAllocator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkSolverAllocator : public hkMemoryAllocator
{
public:
    virtual void* blockAlloc(int);   // slot 1
    virtual void blockFree(void*, int);   // slot 2
    virtual void* bufAlloc(int& reqNumInOut);   // slot 3
    virtual void getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const;   // slot 8
    virtual int getAllocatedSize(const void* obj, int nbytes) const;   // slot 9
    virtual void resetPeakMemoryStatistics();   // slot 10

private:
    void* allocate(int& reqNumInOut, bool useExactSize);

public:
    char* m_bufferStart;   // 0x8
    char* m_bufferEnd;   // 0x10
    char* m_currentEnd;   // 0x18
    int m_numAllocatedBlocks;   // 0x20
    char pad24[0x4];
    unsigned __int64 m_peakUse;   // 0x28
    char pad30[0x438];
};
