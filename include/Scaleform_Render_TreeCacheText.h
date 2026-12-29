// Scaleform::Render::TreeCacheText
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_TextMeshProvider.h"
#include "Scaleform_Render_TreeCacheMeshBase.h"

namespace Scaleform {
namespace Render {
class MeshBase;
}
}

namespace Scaleform {
namespace Render {
class TreeCacheText : public Scaleform::Render::TreeCacheMeshBase
{
public:
    virtual void UpdateDistanceFieldUniforms();   // slot 16
    // void UpdateTransform(const Scaleform::Render::TreeNode::NodeData *, const Scaleform::Render::TransformArgs &, Scaleform::Render::TransformFlags)
    virtual void slot4();   // slot 4
    virtual MeshBase* GetMesh();   // slot 14
    virtual void RemoveMesh();   // slot 15

protected:
    Scaleform::Render::TextMeshProvider TMProvider;   // 0xC0
};
}
}
