// CombatSearchDoor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct CombatSearchDoor
{
    char pad00[0x8];
    unsigned char ucFailedAttempts;   // 0x8
    bool bInvestigated;   // 0x9
    bool bReserved;   // 0xA
    char pad0B[0x1];
};
