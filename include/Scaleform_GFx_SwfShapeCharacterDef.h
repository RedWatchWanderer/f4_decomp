// Scaleform::GFx::SwfShapeCharacterDef
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_ShapeBaseCharacterDef.h"

namespace Scaleform {
namespace Render {
template <class T>
class Rect;
class ShapeDataInterface;
}
}

namespace Scaleform {
namespace GFx {
class SwfShapeCharacterDef : public Scaleform::GFx::ShapeBaseCharacterDef
{
public:
    virtual void SetRectBoundsLocal(const Scaleform::Render::Rect<float>&);   // slot 15
    virtual Scaleform::Render::Rect<float> GetBoundsLocal(float) const;   // slot 7
    virtual Scaleform::Render::Rect<float> GetRectBoundsLocal(float) const;   // slot 8
    virtual unsigned long ComputeGeometryHash() const;   // slot 10
    virtual bool IsEqualGeometry(const ShapeBaseCharacterDef& cmpWith) const;   // slot 11
    virtual Scaleform::Render::ShapeDataInterface* GetShape();   // slot 12

private:
    char pad28[0x8];
};
}
}
