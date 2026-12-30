// BSSoundMessage
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSSoundMessage
{
private:
    char pad00[0x10];
    __int64 iData;   // 0x10
    void* pData;   // 0x18
    char pad20[0x8];
public:
    BSSoundMessage* pNext;   // 0x28, private in the original
    BSSoundMessage* pPrev;   // 0x30, private in the original
private:
    unsigned int uiID;   // 0x38
    char pad3C[0x4];
};
