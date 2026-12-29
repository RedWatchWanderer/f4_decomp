// NiBSplineBasisData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiStream;

class NiBSplineBasisData : public NiObject
{
public:
    virtual void LinkObject(NiStream& stream);   // slot 28
    virtual bool RegisterStreamables(NiStream& stream);   // slot 29

    static NiObject* CreateObject();

private:
    char pad10[0x20];
};
