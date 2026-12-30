// BGSEncounterZone
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "ENCOUNTER_ZONE_DATA.h"
#include "ENCOUNTER_ZONE_GAME_DATA.h"
#include "TESForm.h"

class BGSEncounterZone : public TESForm
{
public:
    unsigned int QDetachTime() const;
    unsigned char QMaxLevel() const;
    unsigned char QMinLevel() const;
    char QOwnerFactionRank() const;

protected:
    ENCOUNTER_ZONE_DATA Data;   // 0x20
    ENCOUNTER_ZONE_GAME_DATA GameData;   // 0x38
};
