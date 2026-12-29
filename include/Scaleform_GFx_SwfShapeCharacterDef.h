// Scaleform::GFx::SwfShapeCharacterDef
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_ShapeBaseCharacterDef.h"

namespace Scaleform {
namespace Render {
class ShapeDataInterface;
}
}

namespace Scaleform {
namespace GFx {
class SwfShapeCharacterDef : public Scaleform::GFx::ShapeBaseCharacterDef
{
public:
    // void SetRectBoundsLocal(const Scaleform::Render::Rect<float> &)
    virtual void slot15();   // slot 15
    // Scaleform::Render::Rect<float> GetBoundsLocal(float) const
    virtual void slot7() const;   // slot 7
    // Scaleform::Render::Rect<float> GetRectBoundsLocal(float) const
    virtual void slot8() const;   // slot 8
    virtual unsigned long ComputeGeometryHash() const;   // slot 10
    virtual bool IsEqualGeometry(const ShapeBaseCharacterDef& cmpWith) const;   // slot 11
    virtual Scaleform::Render::ShapeDataInterface* GetShape();   // slot 12

private:
    char pad28[0x8];
};
}
}
