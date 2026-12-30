// Scaleform::Render::TreeCacheShapeLayer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_TreeCacheMeshBase.h"

namespace Scaleform {
namespace Render {
class MeshBase;
}
}

namespace Scaleform {
namespace Render {
class TreeCacheShapeLayer : public Scaleform::Render::TreeCacheMeshBase
{
public:
    // void UpdateTransform(const Scaleform::Render::TreeNode::NodeData *, const Scaleform::Render::TransformArgs &, Scaleform::Render::TransformFlags)
    virtual void slot4();   // slot 4
    virtual void propagateMaskFlag(unsigned int partOfMask);   // slot 5
    virtual void propagate3DFlag(unsigned int parent3D);   // slot 8
    virtual Scaleform::Render::MeshBase* GetMesh();   // slot 14
    virtual void RemoveMesh();   // slot 15

    void updateSortKey();

private:
    char padC0[0x8];
    bool ComplexShape;   // 0xC8
    char padC9[0x3];
    unsigned int Layer;   // 0xCC
};
}
}
