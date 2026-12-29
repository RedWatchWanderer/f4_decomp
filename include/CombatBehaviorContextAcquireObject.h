// CombatBehaviorContextAcquireObject
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
#pragma once
#include "f4_common.h"
#include "CombatAcquireObject.h"

class CombatBehaviorContextAcquireObject
{
public:
    bool QHasSecondaryObject() const;

protected:
    CombatAcquireObject Object;   // 0x0
    CombatAcquireObject SecondaryObject;   // 0x30
    char pad60[0x8];
};
