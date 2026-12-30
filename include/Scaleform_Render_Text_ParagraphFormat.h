// Scaleform::Render::Text::ParagraphFormat
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
namespace Text {
class Allocator;
}
}
}

namespace Scaleform {
namespace Render {
namespace Text {
class ParagraphFormat
{
public:
    const unsigned int* GetTabStops() const;
    void SetLeading(int value);
    void SetRightMargin(unsigned int value);

private:
    Scaleform::Render::Text::Allocator* pAllocator;   // 0x0
    unsigned int RefCount;   // 0x8
    char pad0C[0x4];
protected:
    unsigned int* pTabStops;   // 0x10
    unsigned short BlockIndent;   // 0x18
    short Indent;   // 0x1A
    short Leading;   // 0x1C
    unsigned short LeftMargin;   // 0x1E
    unsigned short RightMargin;   // 0x20
    unsigned short PresentMask;   // 0x22
    char pad24[0x4];
};
}
}
}
