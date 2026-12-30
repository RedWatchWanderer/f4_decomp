// BSWArray
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiIntegersExtraData.h"

class NiCloningProcess;
class NiObject;
class NiStream;

class BSWArray : public NiIntegersExtraData
{
public:
    virtual void LoadBinary(NiStream& arStream);   // slot 27
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29
    virtual void SaveBinary(NiStream& arStream);   // slot 30
    virtual bool IsEqual(NiObject* apObject);   // slot 31

    void CopyMembers(BSWArray* pDest, NiCloningProcess& arCloneData);
    static NiObject* CreateObject();
};
