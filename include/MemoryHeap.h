// MemoryHeap
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AbstractHeap.h"

struct HeapStats;

class MemoryHeap : public AbstractHeap
{
public:
    virtual unsigned __int64 Size(const void*) const;   // slot 1
    virtual void* Allocate(unsigned __int64, unsigned int);   // slot 8
    virtual void Deallocate(void*, unsigned int);   // slot 9
    virtual unsigned __int64 TotalSize(const void*) const;   // slot 11
    virtual void GetHeapStats(HeapStats* apStats, bool abFullBlockInfo);   // slot 12
protected:
    virtual void* DoHeapAllocation(unsigned __int64, unsigned __int64);   // slot 15
    virtual void DoHeapFree(void*);   // slot 16

public:
    int GetCalculatedMemoryUsed();
    int GetReportedMemoryUsed();

protected:
    bool bDeletingHeap;   // 0x2A8
    char pad2A9[0x7];
};
