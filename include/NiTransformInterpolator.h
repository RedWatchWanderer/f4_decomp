// NiTransformInterpolator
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
class NiQuaternion;
class NiStream;

class NiTransformInterpolator : public NiKeyBasedInterpolator
{
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiColorA& kValue);   // slot 41
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue);   // slot 42
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuaternion& kValue);   // slot 43
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, float& fValue);   // slot 44
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, bool& bValue);   // slot 45
    virtual bool IsTransformValueSupported() const;   // slot 51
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
    char pad18[0x28];
    unsigned short m_usLastTransIdx;   // 0x40
    unsigned short m_usLastRotIdx;   // 0x42
    unsigned short m_usLastScaleIdx;   // 0x44
    bool bPose;   // 0x46
    char pad47[0x1];
};
