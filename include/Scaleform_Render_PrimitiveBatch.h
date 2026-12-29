// Scaleform::Render::PrimitiveBatch
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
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
    Primitive* GetPrimitive() const;

    char pad00[0x30];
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
