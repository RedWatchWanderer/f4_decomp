// NiQuaternionInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "NiKeyBasedInterpolator.h"
#include "NiQuaternion.h"

class NiAnimationKey;
class NiColorA;
class NiObject;
class NiObjectNET;
class NiQuatTransform;
class NiStream;

class NiQuaternionInterpolator : public NiKeyBasedInterpolator
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuatTransform& kValue);   // slot 40
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiColorA& kValue);   // slot 41
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, float& kValue);   // slot 44
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, bool& bValue);   // slot 45
    virtual bool IsQuaternionValueSupported() const;   // slot 48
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

private:
    NiQuaternion m_kQuaternionValue;   // 0x18
    char pad28[0x8];
    unsigned int m_uiLastIdx;   // 0x30
    char pad34[0x4];
};
