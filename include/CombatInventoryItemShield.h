// CombatInventoryItemShield
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatInventoryItem.h"

class CombatController;

class CombatInventoryItemShield : public CombatInventoryItem
{
public:
    virtual unsigned int GetObjectType() const;   // slot 2
    virtual float GetMaxRange() const;   // slot 6
    virtual float GetOptimalRange() const;   // slot 7
    virtual float GetEquipRange() const;   // slot 8
    virtual float CalculateScore(CombatController*) const;   // slot 9
    virtual CombatInventoryItemShield* Clone() const;   // slot 10
protected:
    virtual CombatInventoryItem::CATEGORY GetCategory() const;   // slot 20

    float fMaxRange;   // 0x38
    char pad3C[0x4];
};
