// Scaleform::GFx::GFxPlaceObjectBase
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_ExecuteTag.h"

namespace Scaleform {
namespace GFx {
struct CharPosInfoFlags;
}
}

namespace Scaleform {
namespace GFx {
class GFxPlaceObjectBase : public Scaleform::GFx::ExecuteTag
{
public:
    // void Unpack(Scaleform::GFx::GFxPlaceObjectBase::UnpackedData &) = 0
    virtual void slot8() = 0;   // slot 8
    // Scaleform::ArrayLH<Scaleform::GFx::SwfEvent *,260,Scaleform::ArrayDefaultPolicy> * UnpackEventHandlers(void)
    virtual void slot9();   // slot 9
    virtual Scaleform::GFx::CharPosInfoFlags GetFlags() const = 0;   // slot 10
};
}
}
