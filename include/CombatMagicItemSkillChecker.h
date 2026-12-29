// CombatMagicItemSkillChecker
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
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
