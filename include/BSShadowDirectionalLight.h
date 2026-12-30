// BSShadowDirectionalLight
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSShadowLight.h"
#include "NiPoint3.h"
#include "NiPoint3A.h"

class BSCullingGroup;
class BSGeometryListCullingProcess;
class NiCamera;

class BSShadowDirectionalLight : public BSShadowLight
{
public:
    virtual void ResetShadowMapScale();   // slot 15
    virtual bool GetIsDirectionalLight() const;   // slot 6
    virtual void Accumulate(BSCullingGroup*);   // slot 9
    virtual void Render(unsigned int);   // slot 10
    virtual unsigned int GetPassExtraParam(unsigned int auiAccumFlag) const;   // slot 12
    virtual bool GetNeedsClipPlanes() const;   // slot 13
protected:
    virtual bool UpdateCamerasI(const NiCamera*);   // slot 14

    NiPoint3A kSunVector;   // 0x200
    NiPoint3A kLastSunVector;   // 0x210
    float fSunUpdate;   // 0x220
    char pad224[0xc];
    NiPoint3A kLastViewVector;   // 0x230
    NiPoint3A kLastViewPos;   // 0x240
    float fsplits[4];   // 0x250
    NiPoint3 splitbounds[4][2];   // 0x260
    char pad2C0[0x8];
    BSGeometryListCullingProcess* pFullFrustumCullProc;   // 0x2C8
    bool bClipSpacePlanesReady;   // 0x2D0
    char pad2D1[0xf];
};
