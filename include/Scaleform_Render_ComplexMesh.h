// Scaleform::Render::ComplexMesh
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_MeshBase.h"

namespace Scaleform {
namespace Render {
class MeshCacheItem;
class PrimitiveFillManager;
}
}

namespace Scaleform {
namespace Render {
class ComplexMesh : public Scaleform::Render::MeshBase
{
public:
    MeshCacheItem* GetCacheItem() const;

private:
    char padA0[0x10];
    Scaleform::Render::PrimitiveFillManager* pFillManager;   // 0xB0
    Scaleform::Render::MeshCacheItem* pCacheMeshItem;   // 0xB8
    bool AllocTooBig;   // 0xC0
    char padC1[0x7f];
};
}
}
