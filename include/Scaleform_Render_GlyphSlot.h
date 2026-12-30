// Scaleform::Render::GlyphSlot
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
struct GlyphBand;
struct GlyphNode;
}
}

namespace Scaleform {
namespace Render {
struct GlyphSlot
{
    char pad00[0x10];
    Scaleform::Render::GlyphNode* pRoot;   // 0x10
    Scaleform::Render::GlyphSlot* pPrevInBand;   // 0x18
    Scaleform::Render::GlyphSlot* pNextInBand;   // 0x20
    Scaleform::Render::GlyphSlot* pPrevActive;   // 0x28
    Scaleform::Render::GlyphSlot* pNextActive;   // 0x30
    Scaleform::Render::GlyphBand* pBand;   // 0x38
    unsigned short TextureId;   // 0x40
    unsigned short x;   // 0x42
    unsigned short w;   // 0x44
    unsigned short Failures;   // 0x46
    unsigned int PinCount;   // 0x48
    char pad4C[0x1c];
};
}
}
