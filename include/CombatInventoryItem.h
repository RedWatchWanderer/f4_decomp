// CombatInventoryItem
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "CombatFormObject.h"
#include "CombatInventoryItemSlot.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class CombatController;
class CombatInventoryItemResource;

class CombatInventoryItem : public CombatFormObject
{
public:
    enum TYPE : int;
    enum CATEGORY : int
    {
        OFFENSIVE,
        RESTORE,
        BUFF,
        DEFENSIVE,
        TACTICAL,
        SUPPORT,
        MISC,
        CATEGORY_COUNT,
    };

    virtual float GetMinRange() const;   // slot 5
    virtual float GetMaxRange() const;   // slot 6
    virtual float GetOptimalRange() const;   // slot 7
    virtual float GetEquipRange() const;   // slot 8
    virtual float CalculateScore(CombatController*) const = 0;   // slot 9
    virtual CombatInventoryItem* Clone() const = 0;   // slot 10
    virtual bool CheckBusy(CombatController*) const;   // slot 11
    virtual bool CheckShouldEquip(CombatController*) const;   // slot 12
    virtual bool GetResource(CombatController*, CombatInventoryItemResource&) const;   // slot 13
    virtual void Equip(CombatController*) const;   // slot 14
    virtual void Unequip(CombatController*) const;   // slot 15
    virtual bool IsValid() const;   // slot 16
    virtual void GetDescription(char*, unsigned int) const;   // slot 17
protected:
    virtual CombatInventoryItem::TYPE GetType() const;   // slot 18
    virtual CombatInventoryItem::TYPE GetEquipType(unsigned int) const;   // slot 19
    virtual CombatInventoryItem::CATEGORY GetCategory() const = 0;   // slot 20
public:
    virtual void SaveGame(BGSSaveFormBuffer*) const;   // slot 3
    virtual void LoadGame(BGSLoadFormBuffer*);   // slot 4

protected:
    char pad10[0x10];
    float fScore;   // 0x20
    char pad24[0x4];
    CombatInventoryItemSlot Slot;   // 0x28
};
