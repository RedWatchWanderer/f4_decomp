// Scaleform::Render::Text::StyledText
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::Text::StyledText derives from Scaleform::RefCountBaseNTS<Scaleform::Render::Text::StyledText,74>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
namespace Text {
class Paragraph;
class ParagraphFormat;
class TextFormat;
}
}
}

namespace Scaleform {
namespace Render {
namespace Text {
class StyledText
{
public:
    enum NewLinePolicy : int
    {
        NLP_CompressCRLF,
        NLP_ReplaceCRLF,
        NLP_IgnoreCRLF,
    };

    virtual ~StyledText();   // slot 0
protected:
    virtual void OnTextInserting(unsigned __int64 startPos, unsigned __int64 length, const wchar_t* ptxt);   // slot 2
    virtual void OnTextInserting(unsigned __int64 startPos, unsigned __int64 length, const char* ptxt);   // slot 1
    virtual void OnTextRemoving(unsigned __int64 startPos, unsigned __int64 length);   // slot 3
    virtual void OnTextInserted(unsigned __int64 startPos, unsigned __int64 length, const wchar_t* ptxt);   // slot 4
    virtual void OnParagraphRemoving(const Paragraph& para);   // slot 5
    virtual void OnDocumentChanged();   // slot 6

public:
    unsigned __int64 AppendString(
        const char* putf8String, unsigned __int64 stringSize, StyledText::NewLinePolicy newLinePolicy,
        const TextFormat* pdefTextFmt, const ParagraphFormat* pdefParaFmt);
    unsigned __int64 AppendString(
        const char* putf8String, unsigned __int64 stringSize, const TextFormat* pdefTextFmt,
        const ParagraphFormat* pdefParaFmt);
    unsigned __int64 AppendString(
        const wchar_t* pstr, unsigned __int64 length, StyledText::NewLinePolicy newLinePolicy, const TextFormat* pdefTextFmt,
        const ParagraphFormat* pdefParaFmt);
    unsigned __int64 AppendString(
        const wchar_t* pstr, unsigned __int64 length, const TextFormat* pdefTextFmt, const ParagraphFormat* pdefParaFmt);
    bool IsNewLine0D() const;
    unsigned char NewLineChar() const;

protected:
    char pad08[0x38];
    unsigned char RTFlags;   // 0x40
    char pad41[0x7];
};
}
}
}
