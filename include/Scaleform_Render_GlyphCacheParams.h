// Scaleform::Render::GlyphCacheParams
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
struct GlyphCacheParams
{
    unsigned int TextureWidth;   // 0x0
    unsigned int TextureHeight;   // 0x4
    unsigned int NumTextures;   // 0x8
    unsigned int MaxSlotHeight;   // 0xC
    unsigned int SlotPadding;   // 0x10
    unsigned int TexUpdWidth;   // 0x14
    unsigned int TexUpdHeight;   // 0x18
    float MaxRasterScale;   // 0x1C
    unsigned int MaxVectorCacheSize;   // 0x20
    float FauxItalicAngle;   // 0x24
    float FauxBoldRatio;   // 0x28
    float OutlineRatio;   // 0x2C
    float ShadowQuality;   // 0x30
    bool UseAutoFit;   // 0x34
    bool UseVectorOnFullCache;   // 0x35
    bool FenceWaitOnFullCache;   // 0x36
    char pad37[0x1];
};
}
}
