// Scaleform::GFx::GFxPlaceObjectBase
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_ExecuteTag.h"

namespace Scaleform {
namespace GFx {
struct CharPosInfoFlags;
class DisplayObjContainer;
}
}

namespace Scaleform {
namespace GFx {
class GFxPlaceObjectBase : public Scaleform::GFx::ExecuteTag
{
public:
    struct UnpackedData;

    virtual void Unpack(Scaleform::GFx::GFxPlaceObjectBase::UnpackedData&) = 0;   // slot 8
    // Scaleform::ArrayLH<Scaleform::GFx::SwfEvent *,260,Scaleform::ArrayDefaultPolicy> * UnpackEventHandlers(void)
    virtual void slot9();   // slot 9
    virtual Scaleform::GFx::CharPosInfoFlags GetFlags() const = 0;   // slot 10
    virtual void Execute(Scaleform::GFx::DisplayObjContainer*) = 0;   // slot 1
    virtual void Trace(const char*) = 0;   // slot 7
};
}
}
