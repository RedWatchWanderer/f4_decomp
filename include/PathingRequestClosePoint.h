// PathingRequestClosePoint
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSPathingLocation.h"
#include "PathingRequest.h"

class PathingRequestClosePoint : public PathingRequest
{
public:
    bool QSucceeded() const;
    void SetNonPreferredTrisOnly(bool aNonPreferredTrisOnly);
    void SetPreferredTrisOnly(bool abPreferredTrisOnly);
    void SetStochasticGoalSearch(bool abStochastic);

protected:
    char pad140[0x8];
    BSPathingLocation MinDistLoc;   // 0x148
    float fMinDistance;   // 0x178
    float fMaxDistance;   // 0x17C
    bool bPreferredTrisOnly;   // 0x180
    bool NonPreferredTrisOnly;   // 0x181
    bool bStochastic;   // 0x182
    bool bSucceeded;   // 0x183
    char pad184[0x4];
};
