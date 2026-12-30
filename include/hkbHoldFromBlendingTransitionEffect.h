// hkbHoldFromBlendingTransitionEffect
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbBlendingTransitionEffect.h"

class hkaSkeleton;
class hkbContext;

class hkbHoldFromBlendingTransitionEffect : public hkbBlendingTransitionEffect
{
public:
    virtual void update(const hkbContext& context, float timestep);   // slot 8

private:
    hkQsTransformf* m_heldFromPose;   // 0x140
    int m_heldFromPoseSize;   // 0x148
    char pad14C[0x4];
    hkQsTransformf m_heldWorldFromModel;   // 0x150
    const hkaSkeleton* m_heldFromSkeleton;   // 0x180
    char pad188[0x8];
};
