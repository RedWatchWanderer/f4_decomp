// Scaleform::Render::GlyphCache
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// Scaleform::Render::GlyphCache derives from Scaleform::RefCountBase<Scaleform::Render::GlyphCache,2>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_GlyphCacheParams.h"
#include "Scaleform_Render_GlyphEvictNotifier.h"
#include "Scaleform_Render_GlyphFitter.h"
#include "Scaleform_Render_GlyphQueue.h"
#include "Scaleform_Render_Rasterizer.h"
#include "Scaleform_Render_Stroker.h"
#include "Scaleform_Render_VertexPath.h"

namespace Scaleform {
class Log;
class MemoryHeap;
}

namespace Scaleform {
namespace Render {
struct GlyphSlot;
class HAL;
class PrimitiveFillManager;
class RQCacheInterface;
class TextMeshProvider;
class TextureManager;
}
}

namespace Scaleform {
namespace Render {
class GlyphCache
{
public:
    enum RasResult : int;
    enum TextureUpdateMethod : int;
    class EvictNotifier : public Scaleform::Render::GlyphEvictNotifier
    {
    public:
        virtual void Evict(TextMeshProvider* p);   // slot 1
        virtual void ApplyInUseList();   // slot 2
        virtual bool UpdatePinList();   // slot 3

        Scaleform::Render::GlyphCache* pCache;   // 0x8
    };

    virtual ~GlyphCache();   // slot 0

    void EvictText(TextMeshProvider* tm);
    Scaleform::MemoryHeap* GetHeap();
    unsigned int GetMaxGlyphHeight() const;
    float GetMaxRasterScale() const;
    void MergeCacheSlots();
    void OnEndFrame();
    void PinSlot(GlyphSlot* s);
    void PrintMemStats();
    void TextureLost(unsigned int textureId, unsigned int reason);

private:
    char pad08[0x18];
    Scaleform::Render::GlyphCacheParams Param;   // 0x20
    Scaleform::MemoryHeap* pHeap;   // 0x58
    Scaleform::Render::HAL* pRenderer;   // 0x60
    Scaleform::Render::PrimitiveFillManager* pFillMan;   // 0x68
    Scaleform::Render::TextureManager* pTexMan;   // 0x70
    unsigned int TextureWidth;   // 0x78
    unsigned int TextureHeight;   // 0x7C
    unsigned int MaxNumTextures;   // 0x80
    unsigned int MaxSlotHeight;   // 0x84
    unsigned int SlotPadding;   // 0x88
    float ScaleU;   // 0x8C
    float ScaleV;   // 0x90
    float ShadowQuality;   // 0x94
    char pad98[0x1000];
    Scaleform::Render::GlyphQueue Queue;   // 0x1098
    Scaleform::Render::GlyphCache::TextureUpdateMethod Method;   // 0x11E0
    char pad11E4[0x7c];
    Scaleform::Render::GlyphCache::EvictNotifier Notifier;   // 0x1260
    char pad1270[0x8];
    Scaleform::Render::RQCacheInterface* pRQCaches;   // 0x1278
    Scaleform::Log* pLog;   // 0x1280
    char pad1288[0x28];
    unsigned char FontSizeMap[256];   // 0x12B0
    Scaleform::Render::GlyphCache::RasResult Result;   // 0x13B0
    char pad13B4[0x4];
    Scaleform::Render::GlyphFitter Fitter;   // 0x13B8
    Scaleform::Render::Rasterizer Ras;   // 0x14D8
    char pad17A8[0x348];
    unsigned int RasterPitch;   // 0x1AF0
    char pad1AF4[0x84];
    Scaleform::Render::Stroker mStroker;   // 0x1B78
    Scaleform::Render::VertexPath TmpPath1;   // 0x1BD0
    Scaleform::Render::VertexPath TmpPath2;   // 0x1C30
    unsigned int RasterizationCount;   // 0x1C90
    bool RasterCacheWarning;   // 0x1C94
    bool RasterTooBigWarning;   // 0x1C95
    char pad1C96[0x2];
};
}
}
