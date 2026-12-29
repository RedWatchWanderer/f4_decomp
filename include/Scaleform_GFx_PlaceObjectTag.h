// Scaleform::GFx::PlaceObjectTag
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_GFxPlaceObjectBase.h"

namespace Scaleform {
namespace GFx {
struct CharPosInfoFlags;
class DisplayObjContainer;
}
}

namespace Scaleform {
namespace GFx {
class PlaceObjectTag : public Scaleform::GFx::GFxPlaceObjectBase
{
public:
    virtual void Execute(Scaleform::GFx::DisplayObjContainer*);   // slot 1
    virtual void Trace(const char* str);   // slot 7
    // void Unpack(Scaleform::GFx::GFxPlaceObjectBase::UnpackedData &)
    virtual void slot8();   // slot 8
    virtual Scaleform::GFx::CharPosInfoFlags GetFlags() const;   // slot 10

    bool HasCxForm;   // 0x8
    unsigned char pData[1];   // 0x9
    char pad0A[0x6];
};
}
}
