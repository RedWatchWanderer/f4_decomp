// NiBSplineCompTransformInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiBSplineTransformInterpolator.h"

class NiColorA;
class NiObject;
class NiObjectNET;
class NiPoint3;
class NiQuaternion;

class NiBSplineCompTransformInterpolator : public NiBSplineTransformInterpolator
{
public:
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiColorA& kValue);   // slot 41
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue);   // slot 42
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuaternion& kValue);   // slot 43
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, float& kValue);   // slot 44
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, bool& bValue);   // slot 45
    virtual bool UsesCompressedControlPoints() const;   // slot 65

    static NiObject* CreateObject();

protected:
    float m_afCompScalars[6];   // 0x60
};
