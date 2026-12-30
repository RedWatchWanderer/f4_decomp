// ScrapHeap
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "IMemoryStore.h"

struct MemoryStats;

class ScrapHeap : public IMemoryStore
{
public:
    struct Block;
    struct FreeBlock;
    struct FreeTreeNode;

    virtual unsigned __int64 Size(const void*) const;   // slot 1
    virtual void GetMemoryStats(MemoryStats*);   // slot 2
private:
    virtual bool ContainsBlockImpl(const void*) const;   // slot 3
    virtual void* AllocateAlignImpl(unsigned __int64 aSize, unsigned int aAlignment);   // slot 4
    virtual void DeallocateAlignImpl(void*& apBlock);   // slot 5

public:
    void* Allocate(unsigned __int64 aSize, unsigned __int64 aAlignment);
    void Deallocate(void* apMem);
    static unsigned int QMaxMemory();
    void SetKeepPages();
    static void SetMaxMemory(unsigned int auiMaxMemory);
private:
    static unsigned int GetSmallBlockIndex(unsigned __int64 aSize);

    ScrapHeap::FreeBlock* pSmallBlockA[6];   // 0x8
    ScrapHeap::FreeTreeNode* pFreeList;   // 0x38
    ScrapHeap::Block* pLastBlock;   // 0x40
    void* pBaseAddress;   // 0x48
    char* pEndAddress;   // 0x50
    char* pCommitEnd;   // 0x58
    unsigned __int64 ReserveSize;   // 0x60
    unsigned __int64 MinCommit;   // 0x68
    unsigned __int64 TotalAllocated;   // 0x70
    unsigned int KeepPagesRequest;   // 0x78
    unsigned int TotalFreeBlocks;   // 0x7C
    unsigned int FreeSmallBlocks;   // 0x80
    unsigned int TotalAllocatedBlocks;   // 0x84
    unsigned int PMPBarrier;   // 0x88
    char pad8C[0x4];
};
