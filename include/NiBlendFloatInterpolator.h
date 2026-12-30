// NiBlendFloatInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiBlendInterpolator.h"

class NiColorA;
class NiInterpolator;
class NiObject;
class NiObjectNET;
class NiPoint3;
class NiQuatTransform;
class NiQuaternion;
class NiStream;

class NiBlendFloatInterpolator : public NiBlendInterpolator
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuatTransform& kValue);   // slot 40
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiColorA& kValue);   // slot 41
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue);   // slot 42
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuaternion& kValue);   // slot 43
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, bool& bValue);   // slot 45
    virtual bool IsFloatValueSupported() const;   // slot 47
protected:
    virtual bool InterpolatorIsCorrectType(NiInterpolator*) const;   // slot 62

public:
    static NiObject* CreateObject();

protected:
    float m_fFloatValue;   // 0x48
    char pad4C[0x4];
};
