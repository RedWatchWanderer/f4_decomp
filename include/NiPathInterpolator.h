// NiPathInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "NiKeyBasedInterpolator.h"
#include "NiPoint3.h"
#include "NiQuaternion.h"

class NiAnimationKey;
class NiColorA;
class NiObject;
class NiObjectNET;

class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiColorA& kValue);   // slot 41
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiPoint3& kValue);   // slot 42
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, NiQuaternion& kValue);   // slot 43
    virtual bool Update(float fTime, NiObjectNET* pkInterpTarget, float& kValue);   // slot 44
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
    virtual bool GetChannelPosed(unsigned short usChannel) const;   // slot 66

    static NiObject* CreateObject();
    float GetSmoothing() const;

private:
    char pad18[0x4];
    unsigned int m_uiLastPathIdx;   // 0x1C
    unsigned int m_uiLastPctIdx;   // 0x20
    char pad24[0x14];
    float* m_pfPartialLength;   // 0x38
    float m_fTotalLength;   // 0x40
    float m_fMaxBankAngle;   // 0x44
    float m_fSmoothing;   // 0x48
    short m_sFollowAxis;   // 0x4C
    char pad4E[0x2];
    float m_fMaxCurvature;   // 0x50
    char pad54[0x4];
    NiQuaternion m_kRotation;   // 0x58
    NiPoint3 m_kPosition;   // 0x68
    float m_fLastTime;   // 0x74
};
