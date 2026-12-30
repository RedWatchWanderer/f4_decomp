// BGSDebrisData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct BGSDebrisData
{
    bool GetHasCollisionData();

    char pad00[0x48];
    char* pFileName;   // 0x48
    unsigned char uiNumTexturesSRGB;   // 0x50
    char cPercentage;   // 0x51
    char cFlags;   // 0x52
    char pad53[0x5];
};
