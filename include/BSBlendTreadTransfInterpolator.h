// BSBlendTreadTransfInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiBlendInterpolator.h"

class NiInterpolator;
class NiObject;
class NiStream;

class BSBlendTreadTransfInterpolator : public NiBlendInterpolator
{
public:
    virtual void LoadBinary(NiStream& arStream);   // slot 27
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual void SaveBinary(NiStream& arStream);   // slot 30
    virtual bool IsEqual(NiObject* apObject);   // slot 31
protected:
    virtual bool InterpolatorIsCorrectType(NiInterpolator*) const;   // slot 62

public:
    static NiObject* CreateObject();
    float QCurrLerp();

protected:
    float fCurrLerp;   // 0x48
    char pad4C[0x4];
};
