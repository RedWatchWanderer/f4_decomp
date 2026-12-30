// Scaleform::Render::TextMeshProvider
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_MatrixPoolImpl_HMatrix.h"
#include "Scaleform_Render_MeshProvider.h"

namespace Scaleform {
namespace Render {
class BundleEntry;
class GlyphCache;
class MeshBase;
class Renderer2DImpl;
class TextPrimitiveBundle;
class VertexOutput;
enum MeshUseStatus : int;
}
}

namespace Scaleform {
namespace Render {
class TextMeshProvider : public Scaleform::Render::MeshProvider
{
public:
    virtual bool GetData(Scaleform::Render::MeshBase*, Scaleform::Render::VertexOutput*, unsigned int);   // slot 3
    virtual unsigned int GetFillCount(unsigned int layer, unsigned int meshGenFlags) const;   // slot 10

    void Clear();
    TextPrimitiveBundle* GetBundle() const;
    MeshUseStatus GetMeshUseStatus() const;
    bool IsInUse() const;
    void OnEvictSlots();
    void Pin();

private:
    char pad08[0x10];
    Scaleform::Render::GlyphCache* pCache;   // 0x18
    unsigned int Flags;   // 0x20
    char pad24[0x64];
    unsigned __int64 PinCount;   // 0x88
    Scaleform::Render::TextPrimitiveBundle* pBundle;   // 0x90
    Scaleform::Render::BundleEntry* pBundleEntry;   // 0x98
    float HeightRatio;   // 0xA0
    char padA4[0x3c];
    Scaleform::Render::Renderer2DImpl* pRenderer;   // 0xE0
    Scaleform::Render::MatrixPoolImpl::HMatrix ClearBounds;   // 0xE8
};
}
}
