// ContainerMenu
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class BGSInventoryItem;

class ContainerMenu
{
protected:
    bool CanTransferItem(const BGSInventoryItem& arItem, unsigned int auiStackID) const;
    bool IsPlantedExplosiveWeapon(const BGSInventoryItem& arItem, unsigned int auiStackID) const;
};
