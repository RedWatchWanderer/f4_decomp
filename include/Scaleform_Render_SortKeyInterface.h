// Scaleform::Render::SortKeyInterface
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class BundleEntry;
class BundleIterator;
class Renderer2DImpl;
class SortKey;
class TreeCacheRoot;
enum SortKeyTransition : int;
enum SortKeyType : int;
}
}

namespace Scaleform {
namespace Render {
struct SortKeyInterface
{
    virtual ~SortKeyInterface();   // slot 0
    virtual void AddRef(void*);   // slot 1
    virtual void Release(void*);   // slot 2
    virtual Scaleform::Render::SortKeyTransition GetRangeTransition(void*, const Scaleform::Render::SortKey&);   // slot 3
    virtual bool UpdateBundleEntry(void*, BundleEntry*, TreeCacheRoot*, Renderer2DImpl*, const BundleIterator&);   // slot 4
    virtual void DrawBundleEntry(void*, BundleEntry*, Renderer2DImpl*);   // slot 5

    Scaleform::Render::SortKeyType Type;   // 0x8
    unsigned int Flags;   // 0xC
};
}
}
