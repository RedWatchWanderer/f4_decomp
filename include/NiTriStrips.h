// NiTriStrips
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiTriBasedGeom.h"

class NiObject;
class NiStream;

class NiTriStrips : public NiTriBasedGeom
{
public:
    virtual NiTriStrips* IsTriStrips();   // slot 9
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pObject);   // slot 31
};
