// CombatBlackboard
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"

class CombatBlackboardFlag;

class CombatBlackboard
{
public:
    bool CheckFlag(const CombatBlackboardFlag* apFlag) const;

protected:
    char pad00[0x40];
    BSReadWriteLock Lock;   // 0x40
    unsigned int uiFlags;   // 0x48
    char pad4C[0x4];
};
