// ENCOUNTER_ZONE_DATA
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSLocation;
class TESForm;

struct ENCOUNTER_ZONE_DATA
{
    TESForm* pZoneOwner;   // 0x0
    BGSLocation* pLocation;   // 0x8
    char iOwnerRank;   // 0x10
    unsigned char cMinLevel;   // 0x11
    char cFlags;   // 0x12
    char cMaxLevel;   // 0x13
    char pad14[0x4];
};
