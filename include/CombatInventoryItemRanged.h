// CombatInventoryItemRanged
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatInventoryItem.h"
#include "CombatInventoryItemComposite.h"
#include "CombatRange.h"

class BGSLoadFormBuffer;
class CombatController;

class CombatInventoryItemRanged : public CombatInventoryItemComposite
{
public:
    virtual unsigned int GetObjectType() const;   // slot 2
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 4
    virtual float GetMinRange() const;   // slot 5
    virtual float GetMaxRange() const;   // slot 6
    virtual float CalculateScore(CombatController*) const;   // slot 9
    virtual CombatInventoryItemRanged* Clone() const;   // slot 10
protected:
    virtual CombatInventoryItem::CATEGORY GetCategory() const;   // slot 20

    CombatRange Range;   // 0x40
    float fOptimalRange;   // 0x48
    char pad4C[0x4];
};
