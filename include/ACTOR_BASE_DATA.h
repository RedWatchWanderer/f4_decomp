// ACTOR_BASE_DATA
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct ACTOR_BASE_DATA
{
    int iActorBaseFlags;   // 0x0
    short sXPValueOffset;   // 0x4
    unsigned short sLevel;   // 0x6
    unsigned short usCalcLevelMin;   // 0x8
    unsigned short usCalcLevelMax;   // 0xA
    unsigned short usBaseDisposition;   // 0xC
    unsigned short sTemplateUseFlags;   // 0xE
    short sBleedoutOverride;   // 0x10
    char pad12[0x2];
};
