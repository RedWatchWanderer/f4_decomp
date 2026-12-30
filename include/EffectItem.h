// EffectItem
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESCondition.h"

class EffectSetting;

class EffectItem
{
public:
    int GetDuration() const;
    float GetFullDuration() const;

private:
    char pad00[0x10];
    EffectSetting* pEffectSetting;   // 0x10
    float fRawCost;   // 0x18
    char pad1C[0x4];
    TESCondition Conditions;   // 0x20
};
