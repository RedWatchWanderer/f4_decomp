// NiBSplineFloatInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiBSplineInterpolator.h"

class NiColorA;
class NiObject;
class NiObjectNET;
class NiPoint3;
class NiQuatTransform;
class NiQuaternion;
class NiStream;

class NiBSplineFloatInterpolator : public NiBSplineInterpolator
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
    virtual unsigned short GetChannelCount() const;   // slot 60
    virtual unsigned int GetDimension(unsigned short) const;   // slot 62
    virtual unsigned int GetDegree(unsigned short) const;   // slot 63
    virtual bool GetChannelPosed(unsigned short) const;   // slot 64
    virtual unsigned int GetControlHandle(unsigned short) const;   // slot 67
    virtual void SetControlHandle(unsigned int, unsigned short);   // slot 68

    static NiObject* CreateObject();

protected:
    float m_fFloatValue;   // 0x30
    unsigned int m_kFloatCPHandle;   // 0x34
};
