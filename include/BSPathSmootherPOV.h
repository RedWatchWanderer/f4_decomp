// BSPathSmootherPOV
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Sphere.h"

struct BSPathSmootherPOV
{
    enum POV_TYPE : int
    {
        POV_TYPE_INVALID = -1,
        POV_TYPE_LEFT_VERTEX,
        POV_TYPE_RIGHT_VERTEX,
        POV_TYPE_START,
        POV_TYPE_GOAL,
        POV_TYPE_AVOIDNODE,
        POV_TYPE_AVOIDNODE_ACTOR,
        POV_TYPE_NAVMESH_START_EDGE_HELPER,
        POV_TYPE_NAVMESH_GOAL_EDGE_HELPER,
        POV_TYPE_AVOIDNODE_START_HELPER,
        POV_TYPE_AVOIDNODE_GOAL_HELPER,
    };

    bool QLeftVert() const;

    BSPathSmootherPOV::POV_TYPE eType;   // 0x0
    Sphere SphereData;   // 0x4
    char pad14[0x1c];
    float fCostFactor;   // 0x30
    char pad34[0x4];
    BSPathSmootherPOV* pAvoidNode;   // 0x38
};
