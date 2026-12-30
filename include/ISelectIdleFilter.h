// ISelectIdleFilter
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"

struct ISelectIdleFilter
{
    virtual ~ISelectIdleFilter();   // slot 0
    // const IdleResultMovementData * operator()(const BSTObjectArena<IdleResultMovementData,BSTObjectArenaScrapAlignAlloc<16>,32> &) = 0
    virtual void slot1() = 0;   // slot 1
    virtual bool QTweenabilityRequired() const;   // slot 2
};
