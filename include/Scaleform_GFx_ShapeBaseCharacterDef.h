// Scaleform::GFx::ShapeBaseCharacterDef
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_CharacterDef.h"

namespace Scaleform {
namespace Render {
class ShapeDataInterface;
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
    // Scaleform::Ptr<Scaleform::Render::ShapeMeshProvider> BindResourcesInStyles(const Scaleform::GFx::ResourceBinding &) const
    virtual void slot13() const;   // slot 13
    virtual bool NeedsResolving() const;   // slot 14
    virtual unsigned int GetResourceTypeCode() const;   // slot 2
    // Scaleform::GFx::CharacterDef::CharacterDefType GetType(void) const
    virtual void slot4() const;   // slot 4

private:
    char pad20[0x8];
};
}
}
