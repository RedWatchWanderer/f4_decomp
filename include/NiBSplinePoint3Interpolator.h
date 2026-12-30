// NiBSplinePoint3Interpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiBSplineInterpolator.h"
#include "NiPoint3.h"

class NiColorA;
class NiObject;
class NiObjectNET;
class NiQuatTransform;
class NiQuaternion;
class NiStream;

class NiBSplinePoint3Interpolator : public NiBSplineInterpolator
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuatTransform& kValue);   // slot 40
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiColorA& kValue);   // slot 41
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuaternion& kValue);   // slot 43
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, float& kValue);   // slot 44
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, bool& bValue);   // slot 45
    virtual bool IsPoint3ValueSupported() const;   // slot 49
    virtual unsigned short GetChannelCount() const;   // slot 60
    virtual unsigned int GetDimension(unsigned short) const;   // slot 62
    virtual unsigned int GetDegree(unsigned short) const;   // slot 63
    virtual bool GetChannelPosed(unsigned short) const;   // slot 64
    virtual unsigned int GetControlHandle(unsigned short) const;   // slot 67
    virtual void SetControlHandle(unsigned int, unsigned short);   // slot 68

    static NiObject* CreateObject();

protected:
    NiPoint3 m_kPoint3Value;   // 0x30
    unsigned int m_kPoint3CPHandle;   // 0x3C
};
