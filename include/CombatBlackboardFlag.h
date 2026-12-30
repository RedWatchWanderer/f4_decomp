// CombatBlackboardFlag
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

class CombatBlackboardFlag
{
protected:
    BSFixedString Name;   // 0x0
public:
    unsigned int uiFlag;   // 0x8, protected in the original
    char pad0C[0x4];
};
