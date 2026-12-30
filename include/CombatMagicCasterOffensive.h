// CombatMagicCasterOffensive
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "AITimer.h"
#include "CombatInventoryItem.h"
#include "CombatMagicCaster.h"

class CombatInventoryItemMagic;

class CombatMagicCasterOffensive : public CombatMagicCaster
{
public:
    virtual unsigned int GetObjectType() const;   // slot 2
    virtual CombatInventoryItem::CATEGORY GetCategory() const;   // slot 5

    static CombatInventoryItem::CATEGORY GetCategory(const CombatInventoryItemMagic*);

protected:
    AITimer CastTimer;   // 0x20
    AITimer WaitTimer;   // 0x28
};
