// Scaleform::Render::Text::LineBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_Text_HighlightInfo.h"
#include "Scaleform_Render_Text_LineBufferGeometry.h"

namespace Scaleform {
namespace Render {
namespace Text {
class LineBuffer
{
public:
    class GlyphEntry;
    union FormatDataEntry;
    class GlyphInserter
    {
    public:
        bool IsFinished() const;

    private:
        Scaleform::Render::Text::LineBuffer::GlyphEntry* pGlyphs;   // 0x0
        Scaleform::Render::Text::LineBuffer::FormatDataEntry* pNextFormatData;   // 0x8
        unsigned int GlyphIndex;   // 0x10
        unsigned int GlyphsCount;   // 0x14
        unsigned int FormatDataIndex;   // 0x18
        char pad1C[0x4];
    };

    class GlyphIterator
    {
    public:
        HighlightInfo::UnderlineStyle GetUnderlineStyle() const;
        bool IsFinished() const;

    private:
        Scaleform::Render::Text::LineBuffer::GlyphEntry* pGlyphs;   // 0x0
        Scaleform::Render::Text::LineBuffer::GlyphEntry* pEndGlyphs;   // 0x8
        Scaleform::Render::Text::LineBuffer::FormatDataEntry* pNextFormatData;   // 0x10
        char pad18[0x58];
        unsigned long ColorV;   // 0x70
        unsigned long OrigColor;   // 0x74
        unsigned long UnderlineColor;   // 0x78
        unsigned long SelectionColor;   // 0x7C
        char pad80[0x10];
        Scaleform::Render::Text::HighlightInfo::UnderlineStyle UnderlineStyle;   // 0x90
        unsigned int Delta;   // 0x94
    };

    struct LineData32
    {
        float GetBaseLineOffset() const;
        void SetBaseLineOffset(float baseLine);

        unsigned long GlyphsCount;   // 0x0
        unsigned long TextPos;   // 0x4
        long OffsetX;   // 0x8
        long OffsetY;   // 0xC
        unsigned long Width;   // 0x10
        unsigned long Height;   // 0x14
        unsigned long ParagraphId;   // 0x18
        unsigned long TextLength;   // 0x1C
        unsigned short ParagraphModId;   // 0x20
        unsigned short BaseLineOffset;   // 0x22
        short Leading;   // 0x24
        char pad26[0x2];
    };

    struct LineData8
    {
        float GetBaseLineOffset() const;
        unsigned int GetNumGlyphs() const;
        int GetOffsetX() const;
        int GetOffsetY() const;

        unsigned long ParagraphId;   // 0x0
        unsigned long TextPosAndLength;   // 0x4
        long OffsetX;   // 0x8
        long OffsetY;   // 0xC
        unsigned short Width;   // 0x10
        unsigned short Height;   // 0x12
        unsigned short ParagraphModId;   // 0x14
        unsigned short BaseLineOffset;   // 0x16
        unsigned char GlyphsCount;   // 0x18
        char Leading;   // 0x19
        char pad1A[0x2];
    };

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
