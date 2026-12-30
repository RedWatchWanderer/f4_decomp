// BGSSaveLoadScrapBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class ScrapHeap;

class BGSSaveLoadScrapBuffer
{
public:
    char* pBuffer;   // 0x0, protected in the original
protected:
    ScrapHeap* pScrapHeap;   // 0x8
    unsigned int uiSize;   // 0x10
    char pad14[0x4];
};
