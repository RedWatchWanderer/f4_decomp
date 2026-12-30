// Scaleform::Render::CacheEffect
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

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
class CacheEffect
{
public:
    virtual ~CacheEffect();   // slot 0
    virtual Scaleform::Render::StateType GetType() const = 0;   // slot 1
    virtual Scaleform::Render::TreeCacheNode* GetSourceNode() const = 0;   // slot 2
    virtual bool Update(const Scaleform::Render::State*) = 0;   // slot 3
    virtual void ChainNext(Scaleform::Render::BundleEntryRange*, Scaleform::Render::BundleEntryRange*) = 0;   // slot 4
    virtual void GetRange(Scaleform::Render::BundleEntryRange*) = 0;   // slot 5

protected:
    Scaleform::Render::CacheEffect* pNext;   // 0x8
    unsigned long Length;   // 0x10
    char pad14[0x4];
};
}
}
