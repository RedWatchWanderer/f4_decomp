// Scaleform::Render::GlyphCache
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
struct GlyphSlot;
class TextMeshProvider;
}
}

namespace Scaleform {
namespace Render {
class GlyphCache
{
public:
    void EvictText(TextMeshProvider* tm);
    void OnEndFrame();
    void PinSlot(GlyphSlot* s);
};
}
}
