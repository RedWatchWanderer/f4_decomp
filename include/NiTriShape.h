// NiTriShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiTriBasedGeom.h"

class NiCloningProcess;
class NiObject;
class NiStream;

class NiTriShape : public NiTriBasedGeom
{
public:
    virtual void CopyTo(NiTriShape*, NiCloningProcess&);   // slot 64
    virtual NiTriShape* IsNiTriShape();   // slot 16
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
};
