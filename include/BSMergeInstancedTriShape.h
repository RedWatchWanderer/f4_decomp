// BSMergeInstancedTriShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSTriShape.h"

class NiObject;
class NiStream;

namespace BSGraphics {
class ByteBuffer;
class StructuredBuffer;
}

class BSMergeInstancedTriShape : public BSTriShape
{
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual BSMergeInstancedTriShape* IsBSMergeInstancedTriShape();   // slot 63
    virtual unsigned int GetRenderableTris(unsigned int auiLODMode);   // slot 65

    unsigned int GetNumPrimitivesAtLodMode(unsigned int auiLODMode) const;
    BSGraphics::ByteBuffer* QLookupTableBuffer() const;

protected:
    BSGraphics::StructuredBuffer* pShapeDataBuffer;   // 0x170
    BSGraphics::ByteBuffer* pLookupTableBuffer;   // 0x178
    unsigned int pVertexShaderConstants[8];   // 0x180
    unsigned int NumberOfPrimitivesInLodLevelA[3];   // 0x1A0
    char pad1AC[0x4];
};
