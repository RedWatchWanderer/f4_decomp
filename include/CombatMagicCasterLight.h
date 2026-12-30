// CombatMagicCasterLight
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "CombatInventoryItem.h"
#include "CombatMagicCaster.h"

class CombatController;
class CombatInventoryItemMagic;

class CombatMagicCasterLight : public CombatMagicCaster
{
public:
    virtual unsigned int GetObjectType() const;   // slot 2
    virtual CombatInventoryItem::CATEGORY GetCategory() const;   // slot 5
    virtual bool CheckStopCast(const CombatController* apCombatController);   // slot 7

    static CombatInventoryItem::CATEGORY GetCategory(const CombatInventoryItemMagic*);
};
