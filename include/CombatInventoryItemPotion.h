// CombatInventoryItemPotion
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "CombatInventoryItemMagic.h"

class CombatController;

class CombatInventoryItemPotion : public CombatInventoryItemMagic
{
public:
    virtual bool CheckBusy(CombatController*) const;   // slot 11
};
