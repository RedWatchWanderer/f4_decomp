// MagicItemTraversalFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"
#include "Setting.h"

class MagicItemTraversalFunctor
{
public:
    virtual ~MagicItemTraversalFunctor();   // slot 0
    // BSContainer::ForEachResult operator()(EffectItem *) = 0
    virtual void slot1() = 0;   // slot 1

private:
    SETTING_VALUE result;   // 0x8
};
