// CombatAnimation
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class CombatAnimation
{
public:
    enum STATE : int;

    bool ExecuteTween(float afDirection);

protected:
    char pad00[0x80];
    CombatAnimation::STATE eState;   // 0x80
    char pad84[0x4];
};
