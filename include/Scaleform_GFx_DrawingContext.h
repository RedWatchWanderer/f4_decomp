// Scaleform::GFx::DrawingContext
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// Scaleform::GFx::DrawingContext derives from Scaleform::RefCountBaseNTS<Scaleform::GFx::DrawingContext,322>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
namespace ContextImpl {
class Context;
}
}
}

namespace Scaleform {
namespace GFx {
class DrawingContext
{
public:
    virtual ~DrawingContext();   // slot 0

    void BeginFill();
    void EndFill();

protected:
    char pad08[0x20];
    Scaleform::Render::ContextImpl::Context& RenContext;   // 0x28
    char pad30[0x48];
    unsigned int StrokeStyle;   // 0x78
    unsigned int FillStyle0;   // 0x7C
    unsigned int FillStyle1;   // 0x80
    char pad84[0x38];
    float Ex;   // 0xBC
    float Ey;   // 0xC0
    float StX;   // 0xC4
    float StY;   // 0xC8
    unsigned char States;   // 0xCC
    char padCD[0x3];
};
}
}
