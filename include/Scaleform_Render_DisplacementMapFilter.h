// Scaleform::Render::DisplacementMapFilter
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_DrawableImage.h"
#include "Scaleform_Render_Filter.h"

namespace Scaleform {
class MemoryHeap;
}

namespace Scaleform {
namespace Render {
class DisplacementMapFilter : public Scaleform::Render::Filter
{
public:
    enum DisplacementMode : int;

    virtual Scaleform::Render::Filter* Clone(Scaleform::MemoryHeap*) const;   // slot 1
    virtual bool IsContributing() const;   // slot 2
    virtual bool CanCacheAcrossTransform(bool, bool, bool deltaScale) const;   // slot 3

    char pad18[0x10];
    Scaleform::Render::DrawableImage::ChannelBits ComponentX;   // 0x28
    Scaleform::Render::DrawableImage::ChannelBits ComponentY;   // 0x2C
    Scaleform::Render::DisplacementMapFilter::DisplacementMode Mode;   // 0x30
    float ScaleX;   // 0x34
    float ScaleY;   // 0x38
    char pad3C[0x4];
};
}
}
