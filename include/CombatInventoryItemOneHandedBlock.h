// CombatInventoryItemOneHandedBlock
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "CombatInventoryItemShield.h"

class CombatController;

class CombatInventoryItemOneHandedBlock : public CombatInventoryItemShield
{
public:
    virtual float CalculateScore(CombatController*) const;   // slot 9
};
