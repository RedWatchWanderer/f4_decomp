// NiPSysAirFieldInheritVelocityCtlr
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiPSysModifierFloatCtlr.h"

class NiObject;
class NiStream;

class NiPSysAirFieldInheritVelocityCtlr : public NiPSysModifierFloatCtlr
{
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
protected:
    virtual void GetTargetFloatValue(float&);   // slot 65
    virtual void SetTargetFloatValue(float);   // slot 66

public:
    static NiObject* CreateObject();
};
