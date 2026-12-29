// AbstractHeap
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "IMemoryHeap.h"

class HeapBlock;
class HeapBlockFreeHead;
struct HeapStats;
struct MemoryStats;
enum MEM_CONTEXT : int;

class AbstractHeap : public IMemoryHeap
{
protected:
    virtual void* DoHeapAllocation(unsigned __int64, unsigned __int64) = 0;   // slot 15
    virtual void DoHeapFree(void*) = 0;   // slot 16
    virtual unsigned __int64 CreateMorePages(void*, unsigned __int64, unsigned __int64);   // slot 17
    virtual unsigned __int64 CleanExtraPages(void*, unsigned __int64, unsigned __int64);   // slot 18
    virtual void DecommitPages(HeapBlock*);   // slot 19
    virtual void CommitPages(HeapBlock*, unsigned int);   // slot 20
public:
    virtual void GetMemoryStats(MemoryStats*);   // slot 2
protected:
    virtual void* TryAllocateImpl(unsigned __int64 auiSize, unsigned int auiAlignment);   // slot 6
public:
    virtual const char* GetName() const;   // slot 7
    virtual void* Allocate(unsigned __int64, unsigned int) = 0;   // slot 8
    virtual void Deallocate(void*, unsigned int) = 0;   // slot 9
    virtual bool PointerInHeap(const void*) const;   // slot 10
    virtual unsigned __int64 TotalSize(const void*) const = 0;   // slot 11
    virtual void GetHeapStats(HeapStats* apStats, bool abFullBlockInfo);   // slot 12
    virtual bool ShouldTrySmallBlockPools(unsigned __int64 auiSize, MEM_CONTEXT aeContext);   // slot 13
    virtual unsigned int GetPageSize() const;   // slot 14

protected:
    void* BaseAllocate(unsigned __int64 auiSize, unsigned __int64 auiAlignment, bool abSplitAndCommit);
    static unsigned __int64 GetLargeFreeTreeForSize(unsigned __int64 auiSize);

    char pad08[0x28];
    const char* pName;   // 0x30
    unsigned __int64 MinFreeBlockSize;   // 0x38
    unsigned int iPageSize;   // 0x40
    unsigned int iPageSizeFlag;   // 0x44
    unsigned __int64 MemHeapSize;   // 0x48
    unsigned __int64 iInitialSize;   // 0x50
    unsigned __int64 iCurrentSize;   // 0x58
    unsigned __int64 iWastedMemory;   // 0x60
    unsigned __int64 iMemAllocated;   // 0x68
    unsigned __int64 iMemAllocatedHigh;   // 0x70
    unsigned __int64 iBlockMemAllocated;   // 0x78
    char* pMemHeap;   // 0x80
    int iNumBlocks;   // 0x88
    char pad8C[0x4];
    HeapBlock* pBlockHead;   // 0x90
    HeapBlock* pBlockTail;   // 0x98
    int iNumFreeBlocks;   // 0xA0
    bool bAllowDecommits;   // 0xA4
    bool bSupportsSwapping;   // 0xA5
    char padA6[0x2];
    HeapBlock* SmallFreeListsA[32];   // 0xA8
    HeapBlockFreeHead* LargeFreeTreeA[32];   // 0x1A8
};
