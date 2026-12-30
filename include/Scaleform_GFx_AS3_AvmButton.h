// Scaleform::GFx::AS3::AvmButton
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and base classes.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_Button.h"

namespace Scaleform {
namespace GFx {
class DisplayObject;
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class AvmButton
{
public:
    void SetDownStateObject(Scaleform::GFx::DisplayObject* ch);
    void SetHitStateObject(Scaleform::GFx::DisplayObject* ch);
    void SetOverStateObject(Scaleform::GFx::DisplayObject* ch);
    void SetUpStateObject(Scaleform::GFx::DisplayObject* ch);
private:
    void SetStateObject(Scaleform::GFx::Button::ButtonState state, Scaleform::GFx::DisplayObject* ch);
};
}
}
}
