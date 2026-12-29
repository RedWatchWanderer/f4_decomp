// CombatMagicCaster
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class CombatController;
class CombatInventoryItemMagic;

class CombatMagicCaster
{
public:
    static void Equip(const CombatController*, const CombatInventoryItemMagic*);
    static void Unequip(const CombatController*, const CombatInventoryItemMagic*);
};
