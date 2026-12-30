// NiShadeProperty
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiProperty.h"

class BSGeometry;
class NiCloningProcess;
class NiObject;
class NiStream;

class NiShadeProperty : public NiProperty
{
public:
    virtual bool SetupGeometry(BSGeometry*);   // slot 42
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual int Type() const;   // slot 40

    void CopyMembers(NiShadeProperty* pDest, NiCloningProcess& kCloning);
    static NiObject* CreateObject();
};
