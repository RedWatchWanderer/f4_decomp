// Scaleform::Render::TreeCacheMeshBase
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_BundleEntry.h"
#include "Scaleform_Render_TreeCacheNode.h"

namespace Scaleform {
namespace Render {
class MeshBase;
struct TransformArgs;
enum TransformFlags : int;
}
}

namespace Scaleform {
namespace Render {
class TreeCacheMeshBase : public Scaleform::Render::TreeCacheNode
{
protected:
    virtual void ComputeFinalMatrix(const Scaleform::Render::TransformArgs&, Scaleform::Render::TransformFlags);   // slot 13
public:
    virtual Scaleform::Render::MeshBase* GetMesh() = 0;   // slot 14
    virtual void RemoveMesh() = 0;   // slot 15
    virtual void HandleChanges(unsigned int changeBits);   // slot 1
    virtual void HandleRemoveNode();   // slot 3

    Scaleform::Render::BundleEntry SorterShapeNode;   // 0x70
    char padB0[0x10];
};
}
}
