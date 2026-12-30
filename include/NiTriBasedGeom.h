// NiTriBasedGeom
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiGeometry.h"

class NiCloningProcess;
class NiGeometryData;
class NiObject;
class NiStream;

class NiTriBasedGeom : public NiGeometry
{
public:
    virtual NiTriBasedGeom* IsNiTriBasedGeom();   // slot 15
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual void SetModelData(NiGeometryData* pkModelData);   // slot 60

    void CopyMembers(NiTriBasedGeom* pkDest, NiCloningProcess& kCloning);
};
