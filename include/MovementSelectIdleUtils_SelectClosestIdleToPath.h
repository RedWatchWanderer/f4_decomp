// MovementSelectIdleUtils::SelectClosestIdleToPath
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ISelectIdleFilter.h"

class IMovementQueryPathFollowing;
struct IMovementState;

namespace MovementSelectIdleUtils {
struct SelectClosestIdleToPath : public ISelectIdleFilter
{
    // const IdleResultMovementData * operator()(const BSTObjectArena<IdleResultMovementData,BSTObjectArenaScrapAlignAlloc<16>,32> &)
    virtual void slot1();   // slot 1
    virtual bool QTweenabilityRequired() const;   // slot 2

private:
    const IMovementState& rState;   // 0x8
    const IMovementQueryPathFollowing& rPathFollowingInterface;   // 0x10
    float fDeceleration;   // 0x18
    float fDistanceToGoal;   // 0x1C
    float fSpeedAtGoal;   // 0x20
    bool bIdleRequired;   // 0x24
    bool bTweenabilityRequired;   // 0x25
    char pad26[0x2];
};
}
