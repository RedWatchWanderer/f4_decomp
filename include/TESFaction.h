// TESFaction
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AITimeStamp.h"
#include "FACTION_CRIME_DATA.h"
#include "FACTION_DATA.h"
#include "TESForm.h"

class BGSListForm;

class TESFaction : public TESForm
{
public:
    BGSListForm* QCrimeGroup() const;
    bool QIgnoreStealing() const;

protected:
    char pad20[0x38];
    FACTION_DATA data;   // 0x58
    char pad5C[0x4];
    FACTION_CRIME_DATA CrimeData;   // 0x60
    char padA8[0x48];
    int iMajorCrime;   // 0xF0
    int iMinorCrime;   // 0xF4
    AITimeStamp fResistArrestTimeStamp;   // 0xF8
    float fPCEnemyFlagTimeStamp;   // 0xFC
};
