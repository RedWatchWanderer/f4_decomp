// NiPSysModifierActiveCtlr
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiPSysModifierBoolCtlr.h"

class NiObject;
class NiStream;

class NiPSysModifierActiveCtlr : public NiPSysModifierBoolCtlr
{
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
protected:
    virtual void GetTargetBoolValue(bool&);   // slot 65
    virtual void SetTargetBoolValue(bool);   // slot 66

public:
    static NiObject* CreateObject();
};
