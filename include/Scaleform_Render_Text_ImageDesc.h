// Scaleform::Render::Text::ImageDesc
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::Text::ImageDesc derives from Scaleform::RefCountBaseNTS<Scaleform::Render::Text::ImageDesc,74>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
namespace Text {
struct ImageDesc
{
    virtual ~ImageDesc();   // slot 0

    float GetBaseLineX() const;

    char pad08[0x10];
    float BaseLineX;   // 0x18
    float BaseLineY;   // 0x1C
    float ScreenWidth;   // 0x20
    float ScreenHeight;   // 0x24
    char pad28[0x28];
};
}
}
}
