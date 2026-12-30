// ENCOUNTER_ZONE_GAME_DATA
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct ENCOUNTER_ZONE_GAME_DATA
{
    unsigned int iDetachTime;   // 0x0
    unsigned int iAttachTime;   // 0x4
    unsigned int iResetTime;   // 0x8
    unsigned short sZoneLevel;   // 0xC
    char pad0E[0x2];
};
