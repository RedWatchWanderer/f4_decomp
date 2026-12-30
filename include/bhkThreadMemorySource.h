// bhkThreadMemorySource
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class HeapBlock;
class HeapBlockFreeHead;

class bhkThreadMemorySource : public hkMemoryAllocator
{
public:
    struct MegaBlockPage;
    struct Row;

    virtual void* blockAlloc(int ainBytes);   // slot 1
    virtual void blockFree(void*, int);   // slot 2
    virtual void* bufAlloc(int& aiReqNumBytesInOut);   // slot 3
    virtual void getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const;   // slot 8
    virtual int getAllocatedSize(const void*, int) const;   // slot 9

private:
    char pad08[0x30];
    bhkThreadMemorySource::Row* pRowA;   // 0x38
    unsigned short* pSmallRowIndexA;   // 0x40
    unsigned short* pLargeRowIndexA;   // 0x48
    HeapBlock** pListA;   // 0x50
    HeapBlockFreeHead** pLargeFreeTreeA;   // 0x58
    HeapBlock* pFirstBlock;   // 0x60
    HeapBlock* pLastBlock;   // 0x68
    void* pMemoryRoot;   // 0x70
    char* pAllocBase;   // 0x78
    char* pBlockStart;   // 0x80
    char* pAllocEnd;   // 0x88
    char* pCommitEnd;   // 0x90
    char* pBlockPageCommit;   // 0x98
    char* pAddressSpaceEnd;   // 0xA0
    bhkThreadMemorySource::MegaBlockPage* pMegaBlockPageList;   // 0xA8
    bhkThreadMemorySource::MegaBlockPage* pCurrMegaBlockPageAlloc;   // 0xB0
    int iAddressSpaceSize;   // 0xB8
    int iTotalFreeBlockPages;   // 0xBC
    unsigned int uiUsedRows;   // 0xC0
    int iTotalAllocated;   // 0xC4
    int iTotalFreeBlocks;   // 0xC8
    int iTotalBlocks;   // 0xCC
    bool bAllowDecommits;   // 0xD0
    char padD1[0x7];
};
