// NiPSysPositionModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiPSysModifier.h"

class NiColorA;
class NiObject;
class NiPSysData;
class NiPoint3;
class NiStream;

class NiPSysPositionModifier : public NiPSysModifier
{
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    static NiObject* CreateObject();
};
