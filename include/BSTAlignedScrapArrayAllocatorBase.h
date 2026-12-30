// BSTAlignedScrapArrayAllocatorBase
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class ScrapHeap;

class BSTAlignedScrapArrayAllocatorBase
{
public:
    void Deallocate();

protected:
    ScrapHeap* pScrapHeap;   // 0x0
    void* pBuffer;   // 0x8
    unsigned int iAllocSize;   // 0x10
    char pad14[0x4];
};
