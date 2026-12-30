// CombatCoveredPath
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AITimer.h"
#include "CombatPath.h"

class CombatCoveredPath : public CombatPath
{
protected:
    void SetStates(CombatPath::STATE aeState, CombatPath::STATE aeInternalState);

    CombatPath::STATE eInternalState;   // 0x40
    char pad44[0x2c];
    AITimer CoverTimer;   // 0x70
};
