// Scaleform::Render::Text::Paragraph
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
namespace Text {
class Paragraph
{
public:
    unsigned __int64 GetStartIndex() const;
    void MarkToReformat();

private:
    char pad00[0x38];
    unsigned __int64 StartIndex;   // 0x38
    unsigned long UniqueId;   // 0x40
    unsigned short ModCounter;   // 0x44
    char pad46[0x2];
};
}
}
}
