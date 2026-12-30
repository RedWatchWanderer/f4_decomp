// Scaleform::Render::BlendModeEffect
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_BundleEntry.h"
#include "Scaleform_Render_CacheEffect.h"
#include "Scaleform_Render_MatrixPoolImpl_HMatrix.h"

namespace Scaleform {
namespace Render {
class BundleEntryRange;
class State;
class TreeCacheNode;
enum StateType : int;
}
}

namespace Scaleform {
namespace Render {
class BlendModeEffect : public Scaleform::Render::CacheEffect
{
public:
    virtual StateType GetType() const;   // slot 1
    virtual TreeCacheNode* GetSourceNode() const;   // slot 2
    virtual bool Update(const Scaleform::Render::State*);   // slot 3
    virtual void ChainNext(Scaleform::Render::BundleEntryRange*, Scaleform::Render::BundleEntryRange*);   // slot 4
    virtual void GetRange(Scaleform::Render::BundleEntryRange*);   // slot 5

    Scaleform::Render::BundleEntry StartEntry;   // 0x18
    Scaleform::Render::BundleEntry EndEntry;   // 0x58
    Scaleform::Render::MatrixPoolImpl::HMatrix BoundsMatrix;   // 0x98
};
}
}
