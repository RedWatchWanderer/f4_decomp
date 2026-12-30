// Scaleform::GFx::PlaceObject3Tag
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_GFxPlaceObjectBase.h"

namespace Scaleform {
namespace GFx {
struct CharPosInfoFlags;
class DisplayObjContainer;
struct StreamContext;
}
}

namespace Scaleform {
namespace GFx {
class PlaceObject3Tag : public Scaleform::GFx::GFxPlaceObjectBase
{
protected:
    virtual void ProcessEventHandlers(GFxPlaceObjectBase::UnpackedData& data, StreamContext& sc, const unsigned char* prawdata);   // slot 11
public:
    virtual void Execute(Scaleform::GFx::DisplayObjContainer*);   // slot 1
    virtual void Trace(const char* str);   // slot 7
    virtual void Unpack(Scaleform::GFx::GFxPlaceObjectBase::UnpackedData&);   // slot 8
    virtual Scaleform::GFx::CharPosInfoFlags GetFlags() const;   // slot 10

    unsigned char pData[1];   // 0x8
    char pad09[0x7];
};
}
}
