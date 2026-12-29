// BGSAttackData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "AttackData.h"
#include "BSFixedString.h"
#include "NiRefObject.h"

class BGSEquipSlot;
class BGSKeyword;
class SpellItem;

class BGSAttackData : public NiRefObject
{
public:
    SpellItem* QAttackSpell() const;
    BGSKeyword* QAttackType() const;
    float QDamageMult() const;
    BGSEquipSlot* QRequiredEquipSlot() const;
    float QStrikeAngle() const;
    BGSEquipSlot* QWeaponEquipSlot() const;

protected:
    BSFixedString Event;   // 0x10
    AttackData Data;   // 0x18
    BGSEquipSlot* pWeaponEquipSlot;   // 0x50
    BGSEquipSlot* pRequiredEquipSlot;   // 0x58
};
