// BSPathingGoal
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSPathingLocation.h"
#include "NiPoint3.h"

class BSPathingGoal
{
public:
    enum FACE_TARGET_TYPE : int;
    enum GOAL_HEIGHT_TYPE : int;

    void SetHeightType(BSPathingGoal::GOAL_HEIGHT_TYPE aeType);
    void SetTargetType(BSPathingGoal::FACE_TARGET_TYPE aeType);

    NiPoint3 TargetPoint;   // 0x0
    float fTargetAngleTolerance;   // 0xC
    BSPathingLocation Location;   // 0x10, private in the original
private:
    float fZDelta;   // 0x40
    float fGoalRadius;   // 0x44
    float fNormalizedSpeedAtGoal;   // 0x48
    char pad4C[0x4];
};
