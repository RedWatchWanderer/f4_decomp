// RADIO_DATA
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct RADIO_DATA
{
    void Copy(RADIO_DATA* apCopy);

    float fRadioStation;   // 0x0
    float fMinWeakSignalRange;   // 0x4
    float fMaxWeakSignalRange;   // 0x8
    bool bIgnoreDistanceCheck;   // 0xC
    char pad0D[0x3];
};
