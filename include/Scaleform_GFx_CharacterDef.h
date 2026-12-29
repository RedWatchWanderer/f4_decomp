// Scaleform::GFx::CharacterDef
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_Resource.h"

namespace Scaleform {
namespace GFx {
class DisplayContext;
class DisplayObjectBase;
}
}

namespace Scaleform {
namespace GFx {
class CharacterDef : public Scaleform::GFx::Resource
{
public:
    // Scaleform::GFx::CharacterDef::CharacterDefType GetType(void) const = 0
    virtual void slot4() const = 0;   // slot 4
    virtual void Display(DisplayContext&, DisplayObjectBase* pinstanceInfo);   // slot 5
    // bool DefPointTestLocal(const Scaleform::Render::Point<float> &, bool, const Scaleform::GFx::DisplayObjectBase *) const
    virtual void slot6() const;   // slot 6
    // Scaleform::Render::Rect<float> GetBoundsLocal(float) const
    virtual void slot7() const;   // slot 7
    // Scaleform::Render::Rect<float> GetRectBoundsLocal(float) const
    virtual void slot8() const;   // slot 8
    virtual unsigned int GetVersion() const;   // slot 9

private:
    char pad18[0x8];
};
}
}
