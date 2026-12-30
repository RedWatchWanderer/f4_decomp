// Scaleform::Render::ColorMatrixFilter
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_Filter.h"

namespace Scaleform {
class MemoryHeap;
}

namespace Scaleform {
namespace Render {
class ColorMatrixFilter : public Scaleform::Render::Filter
{
public:
    virtual Scaleform::Render::Filter* Clone(Scaleform::MemoryHeap*) const;   // slot 1
    virtual bool IsContributing() const;   // slot 2
    virtual bool CanCacheAcrossTransform(bool, bool, bool deltaScale) const;   // slot 3

protected:
    float MatrixData[20];   // 0x18
};
}
}
