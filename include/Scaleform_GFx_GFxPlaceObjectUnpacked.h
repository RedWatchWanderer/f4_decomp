// Scaleform::GFx::GFxPlaceObjectUnpacked
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_CharPosInfo.h"
#include "Scaleform_GFx_GFxPlaceObjectBase.h"

namespace Scaleform {
namespace GFx {
struct CharPosInfoFlags;
class DisplayObjContainer;
}
}

namespace Scaleform {
namespace GFx {
class GFxPlaceObjectUnpacked : public Scaleform::GFx::GFxPlaceObjectBase
{
public:
    virtual void Execute(Scaleform::GFx::DisplayObjContainer*);   // slot 1
    virtual void Trace(const char* str);   // slot 7
    virtual void Unpack(Scaleform::GFx::GFxPlaceObjectBase::UnpackedData&);   // slot 8
    virtual Scaleform::GFx::CharPosInfoFlags GetFlags() const;   // slot 10

    char pad08[0x8];
    Scaleform::GFx::CharPosInfo Pos;   // 0x10
};
}
}
