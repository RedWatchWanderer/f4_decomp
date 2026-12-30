// Scaleform::Render::Text::TextFormat
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_StringDH.h"

namespace Scaleform {
class String;
}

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
class TextFormat
{
public:
    void ClearUrl();
    bool IsUrlCleared() const;
    bool IsUrlSet() const;
    void SetFontList(const Scaleform::String& fontList);
    void SetFontName(const Scaleform::String& fontName);
    void SetFontSizeInFixp(unsigned int fontSize);
    void SetKerning(bool kerning);
    void SetLetterSpacingInFixp(int letterSpacing);
    void SetUnderline(bool underline);

private:
    Scaleform::Render::Text::Allocator* pAllocator;   // 0x0
    unsigned int RefCount;   // 0x8
    char pad0C[0x4];
protected:
    Scaleform::StringDH FontList;   // 0x10
    Scaleform::StringDH Url;   // 0x20
    char pad30[0x10];
    unsigned long ColorV;   // 0x40
    short LetterSpacing;   // 0x44
    unsigned short FontSize;   // 0x46
    unsigned char FormatFlags;   // 0x48
    char pad49[0x1];
    unsigned short PresentMask;   // 0x4A
    char pad4C[0x4];
};
}
}
}
