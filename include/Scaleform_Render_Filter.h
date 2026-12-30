// Scaleform::Render::Filter
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::Filter derives from Scaleform::RefCountBase<Scaleform::Render::Filter,2>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class MemoryHeap;
}

namespace Scaleform {
namespace Render {
enum FilterType : int;
}
}

namespace Scaleform {
namespace Render {
class Filter
{
public:
    virtual ~Filter();   // slot 0
    virtual Scaleform::Render::Filter* Clone(Scaleform::MemoryHeap*) const = 0;   // slot 1
    virtual bool IsContributing() const = 0;   // slot 2
    virtual bool CanCacheAcrossTransform(bool, bool, bool) const = 0;   // slot 3

protected:
    char pad08[0x8];
    Scaleform::Render::FilterType Type;   // 0x10
    bool Frozen;   // 0x14
    char pad15[0x3];
};
}
}
