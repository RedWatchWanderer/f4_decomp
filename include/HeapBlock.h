// HeapBlock
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class HeapBlock
{
public:
    HeapBlock* Prev();
    static unsigned __int64 TotalSize(unsigned __int64 aSize);
    static unsigned int VerifyMemoryCommitted(
        const HeapBlock* apBlock, unsigned __int64 auiExpectedSize, unsigned int auiPageSize);

protected:
    unsigned __int64 uiMemSize;   // 0x0
    HeapBlock* pPrevious;   // 0x8
    char pad10[0x8];
    HeapBlock* pNextFree;   // 0x18
};
