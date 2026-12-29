// CombatRange
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class CombatRange
{
public:
    float CalculateDistanceFromRangeSquared(float afDistanceSquared) const;

protected:
    float fMinRange;   // 0x0
    float fMaxRange;   // 0x4
};
