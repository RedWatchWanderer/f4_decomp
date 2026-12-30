// NiProperty
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiObjectNET.h"

class NiCloningProcess;
class NiObject;
class NiStream;
class NiUpdateData;

class NiProperty : public NiObjectNET
{
public:
    virtual int Type() const = 0;   // slot 40
    virtual void Update(NiUpdateData&);   // slot 41
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31

    void CopyMembers(NiProperty* pkDest, NiCloningProcess& kCloning);
};
