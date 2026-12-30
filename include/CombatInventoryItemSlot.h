// CombatInventoryItemSlot
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSEquipSlot;

class CombatInventoryItemSlot
{
public:
    const BGSEquipSlot* QEquipSlot() const;

protected:
    const BGSEquipSlot* pEquipSlot;   // 0x0
    char pad08[0x8];
};
