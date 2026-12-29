// NiBoolInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "NiKeyBasedInterpolator.h"

class NiAnimationKey;
class NiColorA;
class NiObject;
class NiObjectNET;
class NiPoint3;
class NiQuatTransform;
class NiQuaternion;
class NiStream;

class NiBoolInterpolator : public NiKeyBasedInterpolator
{
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuatTransform& kValue);   // slot 40
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiColorA& kValue);   // slot 41
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue);   // slot 42
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuaternion& kValue);   // slot 43
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, float& fValue);   // slot 44
    virtual bool IsBoolValueSupported() const;   // slot 46
    virtual NiBoolInterpolator* IsNiBoolInterpolator();   // slot 58
    virtual unsigned short GetKeyChannelCount() const;   // slot 60
    virtual unsigned int GetKeyCount(unsigned short) const;   // slot 61
    // NiAnimationKey::KeyType GetKeyType(unsigned short) const
    virtual void slot62() const;   // slot 62
    // NiAnimationKey::KeyContent GetKeyContent(unsigned short) const
    virtual void slot63() const;   // slot 63
    virtual NiAnimationKey* GetKeyArray(unsigned short) const;   // slot 64
    virtual unsigned char GetKeyStride(unsigned short) const;   // slot 65
    virtual bool GetChannelPosed(unsigned short) const;   // slot 66

    static NiObject* CreateObject();

protected:
    unsigned char m_bBoolValue;   // 0x18
    char pad19[0xf];
    unsigned int m_uiLastIdx;   // 0x28
    char pad2C[0x4];
};
