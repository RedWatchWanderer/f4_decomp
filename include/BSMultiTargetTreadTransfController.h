// BSMultiTargetTreadTransfController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSTreadTransfInterpolator.h"
#include "NiInterpController.h"

class BSBlendTreadTransfInterpolator;
class BSFixedString;
class NiAVObject;
class NiBlendInterpolator;
class NiInterpolator;
class NiObject;
class NiStream;
class NiUpdateData;

class BSMultiTargetTreadTransfController : public NiInterpController
{
public:
    struct LinkAVObj
    {
        unsigned short usBlendIdx;   // 0x0
        char pad02[0x6];
        NiAVObject* pTarget;   // 0x8
        BSTreadTransfInterpolator::LinkInfo* pLink;   // 0x10
    };

    virtual void LoadBinary(NiStream& arStream);   // slot 27
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual void SaveBinary(NiStream& arStream);   // slot 30
    virtual bool IsEqual(NiObject* apObject);   // slot 31
    virtual void Update(NiUpdateData&);   // slot 42
protected:
    virtual bool TargetIsRequiredType() const;   // slot 49
public:
    virtual unsigned short GetInterpolatorCount() const;   // slot 50
    virtual const char* GetInterpolatorID(unsigned short);   // slot 51
    virtual unsigned short GetInterpolatorIndex(const char*) const;   // slot 52
    virtual unsigned short GetInterpolatorIndexFx(const BSFixedString&) const;   // slot 53
    virtual NiInterpolator* GetInterpolator(unsigned short) const;   // slot 54
    virtual void SetInterpolator(NiInterpolator*, unsigned short);   // slot 55
    virtual NiInterpolator* CreatePoseInterpolator(unsigned short);   // slot 58
    virtual void SynchronizePoseInterpolator(NiInterpolator*, unsigned short);   // slot 59
    virtual NiBlendInterpolator* CreateBlendInterpolator(unsigned short, bool, bool, float, unsigned char) const;   // slot 60
    virtual void GuaranteeTimeRange(float, float);   // slot 61
protected:
    virtual bool InterpolatorIsCorrectType(NiInterpolator*, unsigned short) const;   // slot 62

public:
    static NiObject* CreateObject();
    unsigned short GetInterpolatorTargetIndex(NiAVObject* apTarget);

protected:
    BSBlendTreadTransfInterpolator* BlendInterpsA;   // 0x48
    unsigned short usNumInterps;   // 0x50
    char pad52[0x6];
    BSMultiTargetTreadTransfController::LinkAVObj** pLinksA;   // 0x58
    unsigned short usNumLinks;   // 0x60
    char pad62[0x6];
};
