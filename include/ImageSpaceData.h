// ImageSpaceData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class ImageSpaceData
{
public:
    void NormalizeColors();

    char pad00[0xa8];
    float fHighestTintAmount;   // 0xA8
    float fHighestFadeAmount;   // 0xAC
};
