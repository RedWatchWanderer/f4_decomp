// BSTreadTransfInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiAnimationKey.h"
#include "NiKeyBasedInterpolator.h"

class NiColorA;
class NiObject;
class NiObjectNET;
class NiPoint3;
class NiQuaternion;
class NiStream;

class BSTreadTransfInterpolator : public NiKeyBasedInterpolator
{
public:
    struct LinkInfo;

    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool IsEqual(NiObject* apObject);   // slot 31
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiColorA& kValue);   // slot 41
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue);   // slot 42
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuaternion& kValue);   // slot 43
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, float& fValue);   // slot 44
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, bool& bValue);   // slot 45
    virtual bool IsTransformValueSupported() const;   // slot 51
    virtual unsigned short GetKeyChannelCount() const;   // slot 60
    virtual unsigned int GetKeyCount(unsigned short) const;   // slot 61
    virtual NiAnimationKey::KeyType GetKeyType(unsigned short) const;   // slot 62
    virtual NiAnimationKey::KeyContent GetKeyContent(unsigned short) const;   // slot 63
    virtual NiAnimationKey* GetKeyArray(unsigned short) const;   // slot 64
    virtual unsigned char GetKeyStride(unsigned short) const;   // slot 65
    virtual bool GetChannelPosed(unsigned short) const;   // slot 66

    static NiObject* CreateObject();
    float QDiffLerp();

protected:
    BSTreadTransfInterpolator::LinkInfo* Links;   // 0x18
    unsigned int uiNumLinks;   // 0x20
    float fCurrLerp;   // 0x24
    float fDiffLerp;   // 0x28
    unsigned int uiLastLerpIdx;   // 0x2C
    char pad30[0x8];
};
