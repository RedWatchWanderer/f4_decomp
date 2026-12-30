// BSRotAccumTransfInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiQuaternion.h"
#include "NiTransformInterpolator.h"

class NiColorA;
class NiObject;
class NiObjectNET;
class NiPoint3;
class NiStream;

class BSRotAccumTransfInterpolator : public NiTransformInterpolator
{
public:
    virtual void LoadBinary(NiStream& arStream);   // slot 27
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual bool IsEqual(NiObject* apObject);   // slot 31
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiColorA& kValue);   // slot 41
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue);   // slot 42
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuaternion& kValue);   // slot 43
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, float& fValue);   // slot 44
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, bool& bValue);   // slot 45

    static NiObject* CreateObject();

protected:
    NiQuaternion PrevKeyRot;   // 0x48
};
