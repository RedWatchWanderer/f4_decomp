// NiLookAtInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "NiInterpolator.h"

class NiAVObject;
class NiColorA;
class NiObject;
class NiObjectNET;
class NiPoint3;
class NiQuaternion;
class NiStream;

class NiLookAtInterpolator : public NiInterpolator
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiColorA& kValue);   // slot 41
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue);   // slot 42
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuaternion& kValue);   // slot 43
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, float& kValue);   // slot 44
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, bool& bValue);   // slot 45
    virtual bool IsTransformValueSupported() const;   // slot 51
    virtual bool AlwaysUpdate() const;   // slot 57
private:
    virtual void GetActiveTimeRangeImpl(float&, float&) const;   // slot 59

public:
    static NiObject* CreateObject();

private:
    char pad18[0x8];
    NiAVObject* m_pkLookAt;   // 0x20
    BSFixedString m_kLookAtName;   // 0x28
    char pad30[0x38];
};
