// Scaleform::Render::Text::Highlighter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
namespace Text {
class Highlighter
{
protected:
    char pad00[0x18];
    unsigned int LastId;   // 0x18
    char pad1C[0x4];
    unsigned __int64 CorrectionPos;   // 0x20
    unsigned __int64 CorrectionLen;   // 0x28
public:
    bool Valid;   // 0x30, protected in the original
    char HasUnderline;   // 0x31, protected in the original
    char pad32[0x6];
};
}
}
}
