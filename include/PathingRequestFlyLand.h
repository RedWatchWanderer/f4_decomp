// PathingRequestFlyLand
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"
#include "PathingRequestFly.h"

enum LANDING_TYPE : int;

class PathingRequestFlyLand : public PathingRequestFly
{
public:
    void SetLandingType(LANDING_TYPE aeLandingType);

private:
    char pad160[0x4];
    NiPoint3 GroundLocation;   // 0x164
    LANDING_TYPE eLandingType;   // 0x170
    float SearchRadius;   // 0x174
    float SphereRadius;   // 0x178
    unsigned short MaxSearchAttempts;   // 0x17C
    bool bSearchOverrideGoalAngle;   // 0x17E
    char pad17F[0x1];
};
