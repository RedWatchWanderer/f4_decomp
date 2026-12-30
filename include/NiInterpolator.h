// NiInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiAVObjectPalette;
class NiBoolInterpolator;
class NiCloningProcess;
class NiColorA;
class NiObjectNET;
class NiPoint3;
class NiQuatTransform;
class NiQuaternion;
class NiStream;

class NiInterpolator : public NiObject
{
public:
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, bool& bValue);   // slot 45
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, float& fValue);   // slot 44
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuaternion& kValue);   // slot 43
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue);   // slot 42
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiColorA& kValue);   // slot 41
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuatTransform& kValue);   // slot 40
    virtual bool IsBoolValueSupported() const;   // slot 46
    virtual bool IsFloatValueSupported() const;   // slot 47
    virtual bool IsQuaternionValueSupported() const;   // slot 48
    virtual bool IsPoint3ValueSupported() const;   // slot 49
    virtual bool IsColorAValueSupported() const;   // slot 50
    virtual bool IsTransformValueSupported() const;   // slot 51
    virtual void Collapse();   // slot 52
    virtual void GuaranteeTimeRange(float fStartTime, float fEndTime);   // slot 53
    virtual NiInterpolator* GetSequenceInterpolator(float, float);   // slot 54
    virtual bool ResolveDependencies(NiAVObjectPalette* pkPalette);   // slot 55
    virtual bool SetUpDependencies();   // slot 56
    virtual bool AlwaysUpdate() const;   // slot 57
    virtual NiBoolInterpolator* IsNiBoolInterpolator();   // slot 58
private:
    virtual void GetActiveTimeRangeImpl(float&, float&) const = 0;   // slot 59
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31

    void CopyMembers(NiInterpolator* pkDest, NiCloningProcess& kCloning);

protected:
    float m_fLastTime;   // 0x10
    char pad14[0x4];
};
