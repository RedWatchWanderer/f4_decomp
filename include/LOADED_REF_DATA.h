// LOADED_REF_DATA
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class TESWaterForm;

struct LOADED_REF_DATA
{
    bool GetFlag(unsigned int aiFlag);

    char pad00[0x10];
    TESWaterForm* pCurrentWaterType;   // 0x10
    float fRelevantWaterHeight;   // 0x18
    float fCachedRadius;   // 0x1C
    unsigned short iFlags;   // 0x20
    short iUnderwaterCount;   // 0x22
    char pad24[0x4];
};
