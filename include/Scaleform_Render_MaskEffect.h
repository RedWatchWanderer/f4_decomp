// Scaleform::Render::MaskEffect
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_BundleEntry.h"
#include "Scaleform_Render_CacheEffect.h"

namespace Scaleform {
namespace Render {
class BundleEntryRange;
class State;
class TreeCacheNode;
enum MaskEffectState : int;
enum StateType : int;
}
}

namespace Scaleform {
namespace Render {
class MaskEffect : public Scaleform::Render::CacheEffect
{
public:
    virtual Scaleform::Render::StateType GetType() const;   // slot 1
    virtual TreeCacheNode* GetSourceNode() const;   // slot 2
    virtual bool Update(const Scaleform::Render::State*);   // slot 3
    virtual void ChainNext(Scaleform::Render::BundleEntryRange*, Scaleform::Render::BundleEntryRange*);   // slot 4
    virtual void GetRange(Scaleform::Render::BundleEntryRange*);   // slot 5

    Scaleform::Render::BundleEntry StartEntry;   // 0x18
    Scaleform::Render::BundleEntry EndEntry;   // 0x58
    Scaleform::Render::BundleEntry PopEntry;   // 0x98
    Scaleform::Render::MaskEffectState MES;   // 0xD8
    char padDC[0xc];
};
}
}
