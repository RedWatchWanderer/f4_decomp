// EquippedItemData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiRefObject.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class EquippedItem;

class EquippedItemData : public NiRefObject
{
public:
    virtual void SaveGame(BGSSaveFormBuffer*, const EquippedItem&) const = 0;   // slot 2
    virtual void LoadGame(BGSLoadFormBuffer*, const EquippedItem&) = 0;   // slot 3
    virtual unsigned int GetObjectType() const = 0;   // slot 4
};
