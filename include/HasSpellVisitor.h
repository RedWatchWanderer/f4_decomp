// HasSpellVisitor
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Actor_ForEachSpellVisitor.h"

class SpellItem;

class HasSpellVisitor : public Actor::ForEachSpellVisitor
{
public:
    // BSContainer::ForEachResult operator()(SpellItem &)
    virtual void slot1();   // slot 1

    bool QFound() const;

private:
    SpellItem* pSearch;   // 0x8
    bool bFound;   // 0x10
    char pad11[0x7];
};
