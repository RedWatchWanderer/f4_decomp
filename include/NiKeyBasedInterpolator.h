// NiKeyBasedInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "NiInterpolator.h"

class NiAnimationKey;
class NiCloningProcess;
class NiObject;
class NiStream;

class NiKeyBasedInterpolator : public NiInterpolator
{
public:
    virtual unsigned short GetKeyChannelCount() const = 0;   // slot 60
    virtual unsigned int GetKeyCount(unsigned short) const = 0;   // slot 61
    // NiAnimationKey::KeyType GetKeyType(unsigned short) const = 0
    virtual void slot62() const = 0;   // slot 62
    // NiAnimationKey::KeyContent GetKeyContent(unsigned short) const = 0
    virtual void slot63() const = 0;   // slot 63
    virtual NiAnimationKey* GetKeyArray(unsigned short) const = 0;   // slot 64
    virtual unsigned char GetKeyStride(unsigned short) const = 0;   // slot 65
    virtual bool GetChannelPosed(unsigned short) const = 0;   // slot 66
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkOther);   // slot 31
private:
    virtual void GetActiveTimeRangeImpl(float&, float&) const;   // slot 59

public:
    void CopyMembers(NiKeyBasedInterpolator* pkDest, NiCloningProcess& kCloning);
};
