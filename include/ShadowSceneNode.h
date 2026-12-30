// ShadowSceneNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSNonReentrantSpinLock.h"
#include "BSSpinLock.h"
#include "NiNode.h"
#include "NiPoint3.h"

class BSLight;
class BSPortalGraph;
class BSShadowDirectionalLight;

class ShadowSceneNode : public NiNode
{
public:
    bool GetDisableLightUpdate();
    bool QWireframe() const;
    void SetDisableLightUpdate(bool abDisableLightUpdate);
    void SetWireframe(bool abTF);

    bool bFrustumAddedToVis;   // 0x140
    char pad141[0x3];
    float fStoredFarClip;   // 0x144
protected:
    unsigned int uiVisibleNonShadowLights;   // 0x148
    unsigned int uiVisibleShadowLights;   // 0x14C
    unsigned int uiVisibleAmbientLights;   // 0x150
    char pad154[0x7c];
    BSSpinLock SSNLightQueueCrit;   // 0x1D0
    char pad1D8[0x18];
    BSNonReentrantSpinLock DecalListLock;   // 0x1F0
    char pad1F4[0x4];
    BSLight* pSunLight;   // 0x1F8
    BSLight* pCloudSunLight;   // 0x200
    BSShadowDirectionalLight* pSunShadowLight;   // 0x208
    BSLight* pLocalSunLight;   // 0x210
    NiPoint3 AverageLightPos;   // 0x218
    unsigned char cSceneGraphIndex;   // 0x224
    bool bDisableLightUpdate;   // 0x225
    bool bWireframe;   // 0x226
    bool bOpaqueWireframe;   // 0x227
    bool bAlwaysUpdateLights;   // 0x228
    char pad229[0xf];
    BSPortalGraph* pBSPortalGraph;   // 0x238
    char pad240[0x18];
    unsigned int ui1stPersonShadowMask;   // 0x258
    char pad25C[0x80];
    NiPoint3 kPrevViewTranslate[2];   // 0x2DC
    unsigned int uiPrevTransformIndex;   // 0x2F4
    float fWorldWetnessLevel;   // 0x2F8
    float fWorldRainLevel;   // 0x2FC
public:
    NiPoint3 kLightingOffset;   // 0x300
protected:
    NiPoint3 kEyePosition;   // 0x30C
    bool bAllowLightRemoveQueues;   // 0x318
    char pad319[0xf];
    float fWindMagnitude;   // 0x328
    char pad32C[0x4];
};
