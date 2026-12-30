// NiBlendPoint3Interpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiBlendInterpolator.h"
#include "NiPoint3.h"

class NiColorA;
class NiInterpolator;
class NiObject;
class NiObjectNET;
class NiQuatTransform;
class NiQuaternion;
class NiStream;

class NiBlendPoint3Interpolator : public NiBlendInterpolator
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuatTransform& kValue);   // slot 40
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiColorA& kValue);   // slot 41
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuaternion& kValue);   // slot 43
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, float& fValue);   // slot 44
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, bool& bValue);   // slot 45
    virtual bool IsPoint3ValueSupported() const;   // slot 49
protected:
    virtual bool InterpolatorIsCorrectType(NiInterpolator*) const;   // slot 62

public:
    static NiObject* CreateObject();

protected:
    NiPoint3 m_kPoint3Value;   // 0x48
    bool m_bValidValue;   // 0x54
    char pad55[0x3];
};
