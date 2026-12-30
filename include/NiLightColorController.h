// NiLightColorController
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

class NiLightColorController : public NiPoint3InterpController
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void Update(NiUpdateData&);   // slot 42
protected:
    virtual bool InterpTargetIsCorrectType(NiObjectNET*) const;   // slot 63
    virtual void GetTargetPoint3Value(NiPoint3&);   // slot 64

public:
    static NiObject* CreateObject();

private:
    char pad50[0x8];
};
