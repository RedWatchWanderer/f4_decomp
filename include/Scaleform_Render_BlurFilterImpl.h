// Scaleform::Render::BlurFilterImpl
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_Filter.h"

namespace Scaleform {
namespace Render {
class BlurFilterImpl : public Scaleform::Render::Filter
{
public:
    virtual bool CanCacheAcrossTransform(bool deltaTrans, bool deltaRot, bool deltaScale) const;   // slot 3

    float GetDistance() const;

protected:
    char pad18[0x24];
    float Distance;   // 0x3C
    float Angle;   // 0x40
    char pad44[0x4];
};
}
}
