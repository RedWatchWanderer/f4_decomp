// CombatInventoryItemComposite
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "CombatInventoryItem.h"

class BGSLoadFormBuffer;
class TESForm;

class CombatInventoryItemComposite : public CombatInventoryItem
{
public:
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 4

protected:
    TESForm* pSecondaryItem;   // 0x38
};
