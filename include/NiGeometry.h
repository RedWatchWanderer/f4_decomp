// NiGeometry
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiAVObject.h"

class BSMultiIndexTriShape;
class NiCloningProcess;
class NiGeometryData;
class NiMatrix3;
class NiObject;
class NiPoint3;
class NiStream;

class NiGeometry : public NiAVObject
{
public:
    virtual BSMultiIndexTriShape* IsMultiIndexTriShape();   // slot 58
    virtual unsigned int GetRenderableTris(unsigned int auiLODMode);   // slot 59
    virtual void SetModelData(NiGeometryData* pkModelData);   // slot 60
    virtual void ApplyTransform(const NiMatrix3&, const NiPoint3&, bool);   // slot 61
    virtual void CalculateNormals();   // slot 62
    virtual void CalculateConsistency(bool);   // slot 63
    virtual NiGeometry* IsNiGeometry();   // slot 14
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31

    void CopyMembers(NiGeometry* pkDest, NiCloningProcess& kCloning);

protected:
    char pad120[0x20];
    void* pRendererData;   // 0x140
    char pad148[0x8];
};
