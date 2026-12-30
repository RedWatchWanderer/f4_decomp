// Scaleform::Render::Text::Paragraph
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
struct ArrayDefaultPolicy;
template <class T, int U, class V>
class ArrayLH;
template <class T>
class Ptr;
template <class T>
class RangeData;
template <class T, class U>
class RangeDataArray;
}

namespace Scaleform {
namespace Render {
namespace Text {
class TextFormat;
}
}
}

namespace Scaleform {
namespace Render {
namespace Text {
class Paragraph
{
public:
    class TextBuffer;
    class CharactersIterator
    {
    public:
        const wchar_t* GetRemainingTextPtr(unsigned __int64* plen) const;

    private:
        char pad00[0x18];
        const Scaleform::RangeDataArray<Scaleform::Ptr<Scaleform::Render::Text::TextFormat>,Scaleform::ArrayLH<Scaleform::RangeData<Scaleform::Ptr<Scaleform::Render::Text::TextFormat> >,2,Scaleform::ArrayDefaultPolicy> >* pFormatInfo;   // 0x18
        char pad20[0x10];
        const Scaleform::Render::Text::Paragraph::TextBuffer* pText;   // 0x30
        unsigned __int64 CurTextIndex;   // 0x38
    };

    class TextBuffer
    {
    public:
        wchar_t* pText;   // 0x0, private in the original
        unsigned __int64 Size;   // 0x8, private in the original
    private:
        unsigned __int64 Allocated;   // 0x10
    };

    unsigned __int64 GetStartIndex() const;
    void MarkToReformat();

    Scaleform::Render::Text::Paragraph::TextBuffer Text;   // 0x0, private in the original
    char pad18[0x20];
private:
    unsigned __int64 StartIndex;   // 0x38
    unsigned long UniqueId;   // 0x40
    unsigned short ModCounter;   // 0x44
    char pad46[0x2];
};
}
}
}
