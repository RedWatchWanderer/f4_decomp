// CombatMagicCaster
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatFormObject.h"
#include "CombatInventoryItem.h"

class Actor;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class CombatController;
template <class T>
class CombatHandlePtrProxy;
class CombatInventoryItemMagic;
class CombatProjectileAimController;
class MagicItem;

class CombatMagicCaster : public CombatFormObject
{
public:
    virtual CombatInventoryItem::CATEGORY GetCategory() const = 0;   // slot 5
    virtual bool CheckStartCast(const CombatController* apCombatController);   // slot 6
    virtual bool CheckStopCast(const CombatController*);   // slot 7
    virtual float CalcCastMagicChance(const CombatController*) const;   // slot 8
    virtual float CalcMagicHoldTime(const CombatController*) const;   // slot 9
    virtual CombatHandlePtrProxy<Actor> GetMagicTarget(const CombatController*) const;   // slot 10
    virtual void NotifyStartCast(const CombatController*);   // slot 11
    virtual void NotifyStopCast(const CombatController*);   // slot 12
    virtual void SetupAimController(CombatProjectileAimController*);   // slot 13
    virtual void SaveGame(BGSSaveFormBuffer*) const;   // slot 3
    virtual void LoadGame(BGSLoadFormBuffer*);   // slot 4

    static void Equip(const CombatController*, const CombatInventoryItemMagic*);
    static void Unequip(const CombatController*, const CombatInventoryItemMagic*);
protected:
    bool CheckCost(const CombatController* apCombatController) const;

    char pad10[0x8];
    MagicItem* pMagic;   // 0x18
};
