// BSEffectShaderPropertyColorController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3InterpController.h"

class NiObject;
class NiObjectNET;
class NiPoint3;
class NiStream;
class NiUpdateData;

class BSEffectShaderPropertyColorController : public NiPoint3InterpController
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual void Update(NiUpdateData&);   // slot 42
protected:
    virtual bool InterpTargetIsCorrectType(NiObjectNET*) const;   // slot 63
    virtual void GetTargetPoint3Value(NiPoint3&);   // slot 64

public:
    static NiObject* CreateObject();
    unsigned int QType() const;
    void SetType(unsigned int auiType);

protected:
    unsigned int uiType;   // 0x50
    char pad54[0x4];
};
