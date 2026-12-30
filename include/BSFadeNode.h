// BSFadeNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSShaderPropertyLightData.h"
#include "NiNode.h"

class BSLeafAnimNode;
class BSTreeNode;
enum ENUM_LOD_MULT : int;

class BSFadeNode : public NiNode
{
public:
    virtual BSTreeNode* IsTreeNode();   // slot 67
    virtual const BSLeafAnimNode* IsLeafAnimNode() const;   // slot 69
    virtual BSLeafAnimNode* IsLeafAnimNode();   // slot 68
    virtual BSFadeNode* IsFadeNode();   // slot 6

    static bool GetFadeEnabled();
    static void IncFadeCounter();
    static void SetFadeEnabled(bool abVal);
    void SetLODMultType(ENUM_LOD_MULT aeMultType);
    static void SetMeshLODLevel1Fade(float afFade, ENUM_LOD_MULT aeType);
    static void SetMeshLODLevel2Fade(float afFade, ENUM_LOD_MULT aeType);

protected:
    BSShaderPropertyLightData kLightData;   // 0x140
    char pad168[0x30];
    float fNearDistSqr;   // 0x198
    float fFarDistSqr;   // 0x19C
    float fCurrentFade;   // 0x1A0
    float fCurrentDecalFade;   // 0x1A4
    float fBoundRadius;   // 0x1A8
    float fTimeSinceUpdate;   // 0x1AC
    int iFrameCounter;   // 0x1B0
    float fPreviousMaxA;   // 0x1B4
    float fCurrentShaderLODLevel;   // 0x1B8
    float fPreviousShaderLODLevel;   // 0x1BC
};
