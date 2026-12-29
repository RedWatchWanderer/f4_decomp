// BSPathSmootherPOV
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Sphere.h"

struct BSPathSmootherPOV
{
    char pad00[0x4];
    Sphere SphereData;   // 0x4
    char pad14[0x1c];
    float fCostFactor;   // 0x30
    char pad34[0x4];
    BSPathSmootherPOV* pAvoidNode;   // 0x38
};
