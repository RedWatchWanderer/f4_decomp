// Scaleform::Render::PrimitiveBatch
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class Primitive;
struct VertexFormat;
}
}

namespace Scaleform {
namespace Render {
class PrimitiveBatch
{
public:
    enum BatchType : int;

    Primitive* GetPrimitive() const;

    char pad00[0x28];
    Scaleform::Render::PrimitiveBatch::BatchType Type;   // 0x28
    char pad2C[0x4];
    const Scaleform::Render::VertexFormat* pFormat;   // 0x30
    bool LargeMesh;   // 0x38
    char pad39[0x7];
protected:
    Scaleform::Render::Primitive* pPrimitive;   // 0x40
    unsigned int MeshCount;   // 0x48
    unsigned int MeshIndex;   // 0x4C
};
}
}
