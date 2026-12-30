// TESResponse
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class TESResponse
{
public:
    TESResponse* QNext() const;

protected:
    char pad00[0x8];
    TESResponse* pNext;   // 0x8
    char pad10[0x8];
};
