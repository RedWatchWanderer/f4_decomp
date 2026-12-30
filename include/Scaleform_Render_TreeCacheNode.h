// Scaleform::Render::TreeCacheNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class BundleEntryRange;
class Renderer2DImpl;
class TreeCacheRoot;
class TreeNode;
enum EdgeAAMode : int;
}
}

namespace Scaleform {
namespace Render {
class TreeCacheNode
{
public:
    virtual ~TreeCacheNode();   // slot 0
    virtual void HandleChanges(unsigned int) = 0;   // slot 1
    // void UpdateChildSubtree(const Scaleform::Render::TreeNode::NodeData *, unsigned short)
    virtual void slot2();   // slot 2
    virtual void HandleRemoveNode();   // slot 3
    // void UpdateTransform(const Scaleform::Render::TreeNode::NodeData *, const Scaleform::Render::TransformArgs &, Scaleform::Render::TransformFlags) = 0
    virtual void slot4() = 0;   // slot 4
    virtual void propagateMaskFlag(unsigned int partOfMask);   // slot 5
    virtual void propagateScale9Flag(unsigned int);   // slot 6
    virtual void propagateEdgeAA(Scaleform::Render::EdgeAAMode);   // slot 7
    virtual void propagate3DFlag(unsigned int parent3D);   // slot 8
    virtual void UpdateBundlePattern(unsigned int);   // slot 9
    virtual bool GetPatternChain(Scaleform::Render::BundleEntryRange*, unsigned int);   // slot 10
    virtual bool IsPatternChainValid() const;   // slot 11
    virtual void forceUpdateImages();   // slot 12

    TreeCacheNode* GetMask() const;
    TreeCacheNode* GetParent() const;

    char pad08[0x10];
    Scaleform::Render::TreeCacheRoot* pRoot;   // 0x18
    Scaleform::Render::TreeNode* pNode;   // 0x20
    Scaleform::Render::Renderer2DImpl* pRenderer2D;   // 0x28
    Scaleform::Render::TreeCacheNode* pParent;   // 0x30
    char pad38[0x8];
private:
    Scaleform::Render::TreeCacheNode* pMask;   // 0x40
public:
    unsigned short Depth;   // 0x48
    unsigned short Flags;   // 0x4A, private in the original
    unsigned int UpdateFlags;   // 0x4C
    Scaleform::Render::TreeCacheNode* pNextUpdate;   // 0x50
    char pad58[0x18];
};
}
}
