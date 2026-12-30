// CombatMagicItemSkillChecker
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "MagicItemTraversalFunctor.h"

class Actor;
class MagicItem;

class CombatMagicItemSkillChecker : public MagicItemTraversalFunctor
{
public:
    // BSContainer::ForEachResult operator()(EffectItem *)
    virtual void slot1();   // slot 1

    bool CheckValid();

protected:
    Actor* pCaster;   // 0x10
    const MagicItem* pMagic;   // 0x18
    bool bValid;   // 0x20
    char pad21[0x7];
};
