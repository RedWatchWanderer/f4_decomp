// Scaleform::Render::MeshCacheItem
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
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
    enum MeshType : int;

    MeshCacheListType GetListType() const;

private:
    char pad00[0x10];
    Scaleform::Render::MeshCacheListSet* pCacheList;   // 0x10
    Scaleform::Render::MeshCacheListType ListType;   // 0x18
public:
    Scaleform::Render::MeshCacheItem::MeshType Type;   // 0x1C
    char pad20[0x10];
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
