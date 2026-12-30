// CombatMagicItemData
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "MagicItemTraversalFunctor.h"

class CombatController;
struct CombatMagicEffectData;
class EffectItem;
class MagicItem;

class CombatMagicItemData : public MagicItemTraversalFunctor
{
public:
    // BSContainer::ForEachResult operator()(EffectItem *)
    virtual void slot1();   // slot 1

    const MagicItem* QMagic() const;

protected:
    const MagicItem* pMagic;   // 0x10
    CombatController* pCombatController;   // 0x18
    char pad20[0x10];
    EffectItem* pBestEffect;   // 0x30
    float fBestEffectScore;   // 0x38
    char pad3C[0x4];
    CombatMagicEffectData* pBestEffectData;   // 0x40
    float fTotalScore;   // 0x48
    bool bSelf;   // 0x4C
    bool bConcentration;   // 0x4D
    char pad4E[0x2];
};
