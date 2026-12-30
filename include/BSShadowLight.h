// BSShadowLight
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSLight.h"

class BSCullingGroup;
class NiCamera;

class BSShadowLight : public BSLight
{
public:
    virtual bool GetIsFrustumLight() const;   // slot 5
    virtual bool GetIsDirectionalLight() const;   // slot 6
    virtual bool GetIsParabolicLight() const;   // slot 7
    virtual bool GetIsDualParabolicLight() const;   // slot 8
    virtual void Accumulate(BSCullingGroup*) = 0;   // slot 9
    virtual void Render(unsigned int) = 0;   // slot 10
    virtual void SetShadowMapCount(unsigned int);   // slot 11
    virtual unsigned int GetPassExtraParam(unsigned int) const;   // slot 12
    virtual bool GetNeedsClipPlanes() const;   // slot 13
protected:
    virtual bool UpdateCamerasI(const NiCamera*) = 0;   // slot 14
public:
    virtual bool GetIsShadowLight() const;   // slot 3

    unsigned int QGodrayGridResolution() const;
    void SetGodrayEmitter(bool abIsEmitter);
    void SetGodrayGridResolution(unsigned int auiGridResolution);

protected:
    unsigned int uiShadowMapCount;   // 0x190
    char pad194[0x1c];
    unsigned int uiMaskIndex;   // 0x1B0
    unsigned int uiAccumulationIndex;   // 0x1B4
    char pad1B8[0x18];
    float fShadowBias;   // 0x1D0
    bool bVolumetricLight;   // 0x1D4
    char pad1D5[0x3];
    float fVolumetricLightIntensity;   // 0x1D8
    bool bIsGodrayEmitter;   // 0x1DC
    char pad1DD[0x3];
    float fGodrayIntensity;   // 0x1E0
    float fGodrayNearClipDistance;   // 0x1E4
    unsigned int uiGodrayGridResolution;   // 0x1E8
    char pad1EC[0x14];
};
