// CombatPathingSearchPolicyCovered
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class CombatPathingSearchPolicyCovered
{
public:
    void SetData(const NiPoint3& arStart, const NiPoint3& arDirection);

protected:
    char pad00[0x18];
    NiPoint3 Start;   // 0x18
    float fDirection;   // 0x24
};
