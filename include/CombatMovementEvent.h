// CombatMovementEvent
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class Actor;

class CombatMovementEvent
{
public:
    Actor* QActor() const;

protected:
    Actor* pActor;   // 0x0
    NiPoint3 Location;   // 0x8
    char pad14[0x4];
};
