// BSSceneGraph
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiNode.h"

class BSCullingProcess;
class NiVisibleArray;

class BSSceneGraph : public NiNode
{
public:
    virtual float GetFarDistance();   // slot 67
    virtual float GetNearDistance();   // slot 68
    virtual void SetViewDistanceBasedOnFrameRate(float);   // slot 69

    BSCullingProcess* GetCullingProcess();

protected:
    char pad140[0x8];
    NiVisibleArray* pVisArray;   // 0x148
    BSCullingProcess* pCuller;   // 0x150
    bool bMenuSceneGraph;   // 0x158
    char pad159[0x3];
    float fCurrentFOV;   // 0x15C
};
