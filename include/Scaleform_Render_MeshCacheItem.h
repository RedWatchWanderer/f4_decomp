// Scaleform::Render::MeshCacheItem
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class MeshBase;
class MeshCacheListSet;
enum MeshCacheListType : int;
}
}

namespace Scaleform {
namespace Render {
class MeshCacheItem
{
public:
    MeshCacheListType GetListType() const;

private:
    char pad00[0x10];
    Scaleform::Render::MeshCacheListSet* pCacheList;   // 0x10
    Scaleform::Render::MeshCacheListType ListType;   // 0x18
    char pad1C[0x14];
public:
    unsigned int HashKey;   // 0x30
    unsigned int MeshCount;   // 0x34
    Scaleform::Render::MeshBase** pMeshes;   // 0x38
    unsigned __int64 AllocSize;   // 0x40
    unsigned int VertexCount;   // 0x48
    unsigned int IndexCount;   // 0x4C
    char pad50[0x8];
};
}
}
