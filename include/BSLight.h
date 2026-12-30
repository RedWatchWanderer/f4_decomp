// BSLight
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"
#include "NiMatrix3.h"
#include "NiPoint3A.h"
#include "NiRefObject.h"

class BSCullingProcess;
class BSFadeNode;
class BSLensFlareRenderData;
class BSPortalGraph;
class NiLight;

namespace DirectX {
struct XMFLOAT4X4A;
}

class BSLight : public NiRefObject
{
public:
    enum eShape : int;

    virtual void SetLight(NiLight*);   // slot 2
    virtual bool GetIsShadowLight() const;   // slot 3
    virtual void GetProjection(unsigned int, DirectX::XMFLOAT4X4A&) const;   // slot 4

    void AddFadeNode(BSFadeNode* apFadeNode);
    void SetOccluded(bool abOccluded);

protected:
    float fLODDimmer;   // 0x10
    float fLuminance;   // 0x14
    unsigned int usFrustumCull;   // 0x18
    char pad1C[0x44];
    NiMatrix3 kShapeRotation;   // 0x60
    NiPoint3A bPointPosition;   // 0x90
    char padA0[0x40];
    BSSpinLock FadeNodeListLock;   // 0xE0
    void* kGeomListFence;   // 0xE8
    char padF0[0x48];
    BSPortalGraph* pPortalGraph;   // 0x138
    BSCullingProcess* pCullingProcess;   // 0x140
    char pad148[0x18];
    unsigned int uiAddFadeNodeLock;   // 0x160
    unsigned int LensFlareLastFrame;   // 0x164
    unsigned int LensFlareFrameCount;   // 0x168
    unsigned int LensFlareIndex;   // 0x16C
    bool bPointLight;   // 0x170
    bool bAmbientLight;   // 0x171
    bool bDynamicLight;   // 0x172
    bool bPortalStrict;   // 0x173
    bool bShowDebugTexture;   // 0x174
    bool bAffectLand;   // 0x175
    bool bAffectWater;   // 0x176
    bool bLODFade;   // 0x177
    bool bSpecular;   // 0x178
    bool bAttenuationOnly;   // 0x179
    bool bIgnoreRoughness;   // 0x17A
    bool bIgnoreRim;   // 0x17B
    bool bOccluded;   // 0x17C
    bool bStencilVolume;   // 0x17D
    bool bTemporary;   // 0x17E
    char pad17F[0x1];
    BSLight::eShape kShape;   // 0x180
    char pad184[0x4];
    BSLensFlareRenderData* pLensFlare;   // 0x188
};
