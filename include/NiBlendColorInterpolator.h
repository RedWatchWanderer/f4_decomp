// NiBlendColorInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiBlendInterpolator.h"
#include "NiColorA.h"

class NiInterpolator;
class NiObject;
class NiObjectNET;
class NiPoint3;
class NiQuatTransform;
class NiQuaternion;
class NiStream;

class NiBlendColorInterpolator : public NiBlendInterpolator
{
public:
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuatTransform& kValue);   // slot 40
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue);   // slot 42
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuaternion& kValue);   // slot 43
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, float& fValue);   // slot 44
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, bool& bValue);   // slot 45
    virtual bool IsColorAValueSupported() const;   // slot 50
protected:
    virtual bool InterpolatorIsCorrectType(NiInterpolator*) const;   // slot 62

public:
    static NiObject* CreateObject();

protected:
    NiColorA m_kColorValue;   // 0x48
    bool m_bValidValue;   // 0x58
    char pad59[0x7];
};
