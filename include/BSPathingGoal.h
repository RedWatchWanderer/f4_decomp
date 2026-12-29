// BSPathingGoal
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSPathingLocation.h"
#include "NiPoint3.h"

class BSPathingGoal
{
public:
    NiPoint3 TargetPoint;   // 0x0
    float fTargetAngleTolerance;   // 0xC
    BSPathingLocation Location;   // 0x10, private in the original
private:
    float fZDelta;   // 0x40
    float fGoalRadius;   // 0x44
    float fNormalizedSpeedAtGoal;   // 0x48
    char pad4C[0x4];
};
