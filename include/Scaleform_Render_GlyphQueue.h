// Scaleform::Render::GlyphQueue
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class GlyphEvictNotifier;
struct GlyphSlot;
}
}

namespace Scaleform {
namespace Render {
class GlyphQueue
{
public:
    unsigned int GetMaxSlotHeight() const;
    static void PinSlot(GlyphSlot* slot);
    void PrintMemStats();

private:
    unsigned int MinSlotSpace;   // 0x0
    unsigned int FirstTexture;   // 0x4
    unsigned int NumTextures;   // 0x8
    unsigned int TextureWidth;   // 0xC
    unsigned int TextureHeight;   // 0x10
    unsigned int MaxSlotHeight;   // 0x14
    unsigned int NumBandsInTexture;   // 0x18
    bool FenceWaitOnFullCache;   // 0x1C
    char pad1D[0x3b];
    unsigned int SlotQueueSize;   // 0x58
    char pad5C[0xb4];
    unsigned int NumUsedBands;   // 0x110
    char pad114[0x2c];
    Scaleform::Render::GlyphEvictNotifier* pEvictNotifier;   // 0x140
};
}
}
