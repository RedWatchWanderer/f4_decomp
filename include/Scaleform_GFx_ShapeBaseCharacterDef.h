// Scaleform::GFx::ShapeBaseCharacterDef
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_CharacterDef.h"

namespace Scaleform {
template <class T>
class Ptr;
}

namespace Scaleform {
namespace GFx {
class ResourceBinding;
}
}

namespace Scaleform {
namespace Render {
template <class T>
class Rect;
class ShapeDataInterface;
class ShapeMeshProvider;
}
}

namespace Scaleform {
namespace GFx {
class ShapeBaseCharacterDef : public Scaleform::GFx::CharacterDef
{
public:
    virtual unsigned long ComputeGeometryHash() const = 0;   // slot 10
    virtual bool IsEqualGeometry(const Scaleform::GFx::ShapeBaseCharacterDef&) const = 0;   // slot 11
    virtual Scaleform::Render::ShapeDataInterface* GetShape() = 0;   // slot 12
    virtual Scaleform::Ptr<Scaleform::Render::ShapeMeshProvider> BindResourcesInStyles(const Scaleform::GFx::ResourceBinding&) const;   // slot 13
    virtual bool NeedsResolving() const;   // slot 14
    virtual unsigned int GetResourceTypeCode() const;   // slot 2
    virtual CharacterDef::CharacterDefType GetType() const;   // slot 4
    virtual Scaleform::Render::Rect<float> GetBoundsLocal(float) const = 0;   // slot 7
    virtual Scaleform::Render::Rect<float> GetRectBoundsLocal(float) const = 0;   // slot 8

private:
    char pad20[0x8];
};
}
}
