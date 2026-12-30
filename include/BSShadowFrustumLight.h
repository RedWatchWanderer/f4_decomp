// BSShadowFrustumLight
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSShadowLight.h"

class BSCullingGroup;
class BSFadeNode;
class NiCamera;

class BSShadowFrustumLight : public BSShadowLight
{
public:
    virtual bool GetIsFrustumLight() const;   // slot 5
    virtual void Accumulate(BSCullingGroup*);   // slot 9
    virtual void Render(unsigned int);   // slot 10
protected:
    virtual bool UpdateCamerasI(const NiCamera*);   // slot 14

public:
    void QNearAndFarClip(float& afNear, float& afFar) const;

protected:
    float fNearClip;   // 0x200
    float fFarClip;   // 0x204
    BSFadeNode* pFocusObject;   // 0x208
};
