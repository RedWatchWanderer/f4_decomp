// CombatRange
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BGSLoadGameBuffer;

class CombatRange
{
public:
    float CalculateDistanceFromRangeSquared(float afDistanceSquared) const;
    void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);

    float fMinRange;   // 0x0, protected in the original
    float fMaxRange;   // 0x4, protected in the original
};
