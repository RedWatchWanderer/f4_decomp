// Scaleform::GFx::PlaceObject2Tag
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
class PlaceObject2Tag : public Scaleform::GFx::GFxPlaceObjectBase
{
protected:
    virtual void ProcessEventHandlers(GFxPlaceObjectBase::UnpackedData& data, StreamContext& sc, const unsigned char* prawdata, unsigned char version);   // slot 11
public:
    virtual void Execute(DisplayObjContainer* m);   // slot 1
    virtual void Trace(const char* str);   // slot 7
    virtual void Unpack(GFxPlaceObjectBase::UnpackedData& data);   // slot 8
    virtual Scaleform::GFx::CharPosInfoFlags GetFlags() const;   // slot 10

protected:
    void ExecuteBase(DisplayObjContainer* m, unsigned char version);
    void TraceBase(const char* str, unsigned char version);
    void UnpackBase(GFxPlaceObjectBase::UnpackedData& data, unsigned char version);

public:
    unsigned char pData[1];   // 0x8
    char pad09[0x7];
};
}
}
