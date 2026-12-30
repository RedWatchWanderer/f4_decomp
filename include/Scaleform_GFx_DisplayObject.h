// Scaleform::GFx::DisplayObject
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_DisplayObjectBase.h"

namespace Scaleform {
namespace GFx {
class ASString;
class DrawingContext;
}
}

namespace Scaleform {
namespace GFx {
class DisplayObject : public Scaleform::GFx::DisplayObjectBase
{
public:
    struct ScrollRectInfo;

protected:
    virtual Scaleform::GFx::ASString CreateNewInstanceName() const;   // slot 82
public:
    virtual Scaleform::GFx::DrawingContext* GetDrawingContext();   // slot 83
    virtual void DoDisplayCallback();   // slot 84

    bool IsAcceptAnimMovesFlagSet() const;

protected:
    char pad70[0x10];
    Scaleform::GFx::DisplayObject::ScrollRectInfo* pScrollRect;   // 0x80
    unsigned short Flags;   // 0x88
    char pad8A[0x6];
};
}
}
