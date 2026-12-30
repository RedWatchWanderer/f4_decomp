// Scaleform::Render::GlyphEvictNotifier
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class TextMeshProvider;
}
}

namespace Scaleform {
namespace Render {
class GlyphEvictNotifier
{
public:
    virtual ~GlyphEvictNotifier();   // slot 0
    virtual void Evict(Scaleform::Render::TextMeshProvider*) = 0;   // slot 1
    virtual void ApplyInUseList() = 0;   // slot 2
    virtual bool UpdatePinList() = 0;   // slot 3
};
}
}
