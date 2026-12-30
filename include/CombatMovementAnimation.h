// CombatMovementAnimation
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "CombatAnimation.h"
#include "NiPoint3.h"

class CombatMovementAnimation : public CombatAnimation
{
public:
    bool Execute();

protected:
    NiPoint3 MovementVector;   // 0x88
    NiPoint3 EndLocation;   // 0x94
    float fMovementDirection;   // 0xA0
    float fMovementDistance;   // 0xA4
};
