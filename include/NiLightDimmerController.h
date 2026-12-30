// NiLightDimmerController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiFloatInterpController.h"

class NiObject;
class NiObjectNET;
class NiStream;
class NiUpdateData;

class NiLightDimmerController : public NiFloatInterpController
{
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual void Update(NiUpdateData&);   // slot 42
protected:
    virtual bool InterpTargetIsCorrectType(NiObjectNET*) const;   // slot 63
    virtual void GetTargetFloatValue(float&);   // slot 64

public:
    static NiObject* CreateObject();
};
