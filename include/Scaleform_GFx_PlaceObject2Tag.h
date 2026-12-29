// Scaleform::GFx::PlaceObject2Tag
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
class PlaceObject2Tag : public Scaleform::GFx::GFxPlaceObjectBase
{
protected:
    // void ProcessEventHandlers(Scaleform::GFx::GFxPlaceObjectBase::UnpackedData &, Scaleform::GFx::StreamContext &, const unsigned char *, unsigned char)
    virtual void slot11();   // slot 11
public:
    virtual void Execute(DisplayObjContainer* m);   // slot 1
    virtual void Trace(const char* str);   // slot 7
    // void Unpack(Scaleform::GFx::GFxPlaceObjectBase::UnpackedData &)
    virtual void slot8();   // slot 8
    virtual Scaleform::GFx::CharPosInfoFlags GetFlags() const;   // slot 10

protected:
    void ExecuteBase(DisplayObjContainer* m, unsigned char version);
    void TraceBase(const char* str, unsigned char version);

public:
    unsigned char pData[1];   // 0x8
    char pad09[0x7];
};
}
}
