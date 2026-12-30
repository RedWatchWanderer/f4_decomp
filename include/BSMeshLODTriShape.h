// BSMeshLODTriShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSTriShape.h"

class NiObject;
class NiStream;

class BSMeshLODTriShape : public BSTriShape
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual unsigned int GetRenderableTris(unsigned int auiLODMode);   // slot 65

    static NiObject* CreateObject();
    unsigned int GetNumPrimitivesAtLodMode(unsigned int auiLODMode) const;

protected:
    unsigned int uiNumPrimitivesA[3];   // 0x170
    char pad17C[0x4];
};
