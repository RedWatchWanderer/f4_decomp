// BSLightingShaderPropertyUShortController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiFloatInterpController.h"

class NiObject;
class NiObjectNET;
class NiStream;
class NiUpdateData;

class BSLightingShaderPropertyUShortController : public NiFloatInterpController
{
public:
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual void Update(NiUpdateData&);   // slot 42
protected:
    virtual bool InterpTargetIsCorrectType(NiObjectNET*) const;   // slot 63
    virtual void GetTargetFloatValue(float&);   // slot 64

public:
    static NiObject* CreateObject();
    unsigned int QType() const;
    void SetType(unsigned int auiType);

protected:
    unsigned int uiType;   // 0x50
    char pad54[0x4];
};
