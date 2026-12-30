// PathingRequestCover
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"
#include "PathingRequest.h"

class PathingRequestCover : public PathingRequest
{
public:
    void SetFindBehindTarget(bool abValue);
    void SetFindBothSides(bool abValue);
    void SetHideCover(bool abValue);
    void SetMaxResults(unsigned int aiResults);
    void SetSortDistanceFromTarget(bool abValue);
    void SetSortFarthestFirst(bool abValue);

protected:
    NiPoint3 Threat;   // 0x140
    float fMaxCoverDistance;   // 0x14C
    float fActorCrouchHeight;   // 0x150
    float fMaxHeightChange;   // 0x154
    unsigned int iMaxResults;   // 0x158
    bool bCanCrouch;   // 0x15C
    bool bFindBothSides;   // 0x15D
    bool bFindBehindTarget;   // 0x15E
    bool bSortFarthestFirst;   // 0x15F
    bool bSortDistanceFromTarget;   // 0x160
    bool bHideCover;   // 0x161
    char pad162[0x2];
    NiPoint3 DistanceProjectionVector;   // 0x164
    NiPoint3 ActorLocation;   // 0x170
    char pad17C[0x4];
};
