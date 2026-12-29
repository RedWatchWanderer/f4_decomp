// Scaleform::Render::Text::LineBuffer
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_Text_LineBufferGeometry.h"

namespace Scaleform {
namespace Render {
namespace Text {
class LineBuffer
{
public:
    void CheckIntegrity() const;
    void SetFirstVisibleLine(unsigned int line);
    void SetHScrollOffset(unsigned int offset);

    char pad00[0x20];
    Scaleform::Render::Text::LineBufferGeometry Geom;   // 0x20
    char pad50[0x4];
    unsigned int LastHScrollOffset;   // 0x54
    char pad58[0x8];
};
}
}
}
