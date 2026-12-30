// NiBlendAccumTransformInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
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

class NiBlendAccumTransformInterpolator : public NiBlendInterpolator
{
public:
    class AccumArrayItem;

    virtual bool GetValue(NiQuatTransform&) const;   // slot 64
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiColorA& kValue);   // slot 41
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue);   // slot 42
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuaternion& kValue);   // slot 43
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, float& fValue);   // slot 44
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, bool& bValue);   // slot 45
    virtual bool IsTransformValueSupported() const;   // slot 51
protected:
    virtual bool InterpolatorIsCorrectType(NiInterpolator*) const;   // slot 62

public:
    static NiObject* CreateObject();

protected:
    char pad48[0x20];
    NiBlendAccumTransformInterpolator::AccumArrayItem* m_pkAccumArray;   // 0x68
    bool m_bReset;   // 0x70
    char pad71[0x7];
};
