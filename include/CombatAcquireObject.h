// CombatAcquireObject
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class CombatAcquireObject
{
public:
    char pad00[0x18];
    float fRadius;   // 0x18, protected in the original
protected:
    NiPoint3 Location;   // 0x1C
    float fAngle;   // 0x28
    char pad2C[0x4];
};
