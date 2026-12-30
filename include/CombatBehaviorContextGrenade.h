// CombatBehaviorContextGrenade
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AITimeStamp.h"

class CombatBehaviorContextGrenade
{
public:
    float QExplosionRadius() const;

protected:
    char pad00[0x24];
    float fExplosionRadius;   // 0x24
    AITimeStamp fLastThrowTimeStamp;   // 0x28
    char pad2C[0x4];
};
