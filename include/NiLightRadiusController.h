// NiLightRadiusController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiFloatInterpController.h"

class NiObject;
class NiObjectNET;
class NiStream;
class NiUpdateData;

class NiLightRadiusController : public NiFloatInterpController
{
public:
    virtual void LoadBinary(NiStream& arStream);   // slot 27
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual void SaveBinary(NiStream& arStream);   // slot 30
    virtual bool IsEqual(NiObject* apObject);   // slot 31
    virtual void Update(NiUpdateData&);   // slot 42
protected:
    virtual bool InterpTargetIsCorrectType(NiObjectNET*) const;   // slot 63
    virtual void GetTargetFloatValue(float&);   // slot 64

public:
    static NiObject* CreateObject();
};
