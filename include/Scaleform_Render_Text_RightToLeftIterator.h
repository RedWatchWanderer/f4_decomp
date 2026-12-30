// Scaleform::Render::Text::RightToLeftIterator
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
namespace Text {
class Paragraph;
}
}
}

namespace Scaleform {
namespace Render {
namespace Text {
class RightToLeftIterator
{
public:
    bool IsFinished() const;

protected:
    const Scaleform::Render::Text::Paragraph* pParagraph;   // 0x0
    const wchar_t* ParaText;   // 0x8
    const unsigned int* IndexMap;   // 0x10
    const bool* MirroredBits;   // 0x18
    unsigned int ParaLen;   // 0x20
    int Index;   // 0x24
    unsigned int VIndex;   // 0x28
    char pad2C[0x1c];
};
}
}
}
