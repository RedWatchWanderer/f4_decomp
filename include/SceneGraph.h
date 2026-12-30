// SceneGraph
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSSceneGraph.h"

class SceneGraph : public BSSceneGraph
{
public:
    virtual float GetNearDistance();   // slot 68

protected:
    float fCustomNearDistance;   // 0x160
    float fCustomFarDistance;   // 0x164
    bool bCustomNearDistanceActive;   // 0x168
    bool bCustomFarDistanceActive;   // 0x169
    char pad16A[0x6];
};
