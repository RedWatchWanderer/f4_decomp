// CombatInventoryItemMagic
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatInventoryItem.h"
#include "CombatRange.h"

class CombatController;
class CombatMagicCaster;
class EffectItem;
class MagicItem;

class CombatInventoryItemMagic : public CombatInventoryItem
{
public:
    virtual CombatMagicCaster* CreateCaster() = 0;   // slot 21
    virtual MagicItem* GetMagic() const;   // slot 22
    virtual float CalculateScore(CombatController*) const;   // slot 9
    virtual bool CheckShouldEquip(CombatController*) const;   // slot 12

    float QCost() const;
    float QDuration() const;
    EffectItem* QEffect() const;
    float QMagnitude() const;

protected:
    EffectItem* pEffect;   // 0x38
    float fDuration;   // 0x40
    float fMagnitude;   // 0x44
    float fCost;   // 0x48
    CombatRange Range;   // 0x4C
    char pad54[0x4];
};
