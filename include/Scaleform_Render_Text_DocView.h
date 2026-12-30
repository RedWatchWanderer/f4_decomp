// Scaleform::Render::Text::DocView
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: HighlightDescLoc: base classes.
// Scaleform::Render::Text::DocView derives from Scaleform::RefCountBase<Scaleform::Render::Text::DocView,74>, which is not written as a base here; its virtual functions are listed in the class.
// DocumentListener: derives from Scaleform::RefCountBaseNTS<Scaleform::Render::Text::DocView::DocumentListener,74>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_Text_Highlighter.h"
#include "Scaleform_Render_Text_LineBuffer.h"

namespace Scaleform {
class String;
}

namespace Scaleform {
namespace Render {
namespace Text {
class EditorKitBase;
struct HighlightDesc;
class Paragraph;
}
}
}

namespace Scaleform {
namespace Render {
namespace Text {
class DocView
{
public:
    struct HighlightDescLoc;
    struct ImageSubstitutor;
    struct LineFormatDesc;
    class DocumentListener
    {
    public:
        virtual ~DocumentListener();   // slot 0
        virtual bool View_OnLineFormat(DocView&, DocView::LineFormatDesc&);   // slot 1
        virtual bool View_PrepareBidiText(DocView&, const wchar_t* paraText, unsigned __int64 textLen, wchar_t* newParaText, unsigned int* indexMap, bool* mirroredBits);   // slot 2
        virtual void View_OnHScroll(DocView&, unsigned int newScroll);   // slot 3
        virtual void View_OnVScroll(DocView&, unsigned int newScroll);   // slot 4
        virtual void View_OnMaxScrollChanged(DocView&);   // slot 5
        virtual void View_OnChanged(DocView&);   // slot 6
        virtual unsigned int Editor_OnKey(Scaleform::Render::Text::EditorKitBase&, unsigned int);   // slot 7
        virtual wchar_t Editor_OnCharacter(Scaleform::Render::Text::EditorKitBase&, wchar_t);   // slot 8
        virtual void Editor_OnChanged(EditorKitBase&);   // slot 9
        virtual void Editor_OnCursorMoved(EditorKitBase&);   // slot 10
        virtual void Editor_OnCursorBlink(EditorKitBase&, bool cursorState);   // slot 11
        virtual bool Editor_OnInsertingText(EditorKitBase&, unsigned __int64 pos, unsigned __int64 len, const wchar_t*);   // slot 12
        virtual bool Editor_OnRemovingText(EditorKitBase&, unsigned __int64 pos, unsigned __int64 len);   // slot 13
        virtual Scaleform::String GetCharacterPath();   // slot 14

    protected:
        char pad08[0x8];
        unsigned char HandlersMask;   // 0x10
        char pad11[0x7];
    };

    struct HighlightDescLoc
    {
        Scaleform::Render::Text::Highlighter HighlightManager;   // 0x0
        float HScrollOffset;   // 0x38
        float VScrollOffset;   // 0x3C
        unsigned short FormatCounter;   // 0x40
        char pad42[0x6];
    };

    virtual ~DocView();   // slot 0
    virtual void OnDocumentChanged(unsigned int);   // slot 1
    virtual void OnDocumentParagraphRemoving(const Scaleform::Render::Text::Paragraph&);   // slot 2

    void ClearWordWrap();
    unsigned __int64 GetEndSelection() const;
    float GetOutline() const;
    bool IsAutoSizeX() const;
    bool IsAutoSizeY() const;
    bool IsWordWrap() const;
    void SetAutoSizeX();
    void SetAutoSizeY();
    void UpdateHighlight(const HighlightDesc& desc);
protected:
    bool IsBidirectionalTextRTFlagSet() const;
    bool IsCompleteReformatReq() const;

    char pad08[0x20];
    Scaleform::Render::Text::DocView::HighlightDescLoc* pHighlight;   // 0x28
    Scaleform::Render::Text::DocView::ImageSubstitutor* pImageSubstitutor;   // 0x30
    unsigned __int64 BeginSelection;   // 0x38
    unsigned __int64 EndSelection;   // 0x40
    char pad48[0x8];
    Scaleform::Render::Text::LineBuffer mLineBuffer;   // 0x50
    char padB0[0x10];
    unsigned int TextWidth;   // 0xC0
    unsigned int TextHeight;   // 0xC4
    unsigned int MaxLength;   // 0xC8
    char padCC[0x6c];
    unsigned long BorderColor;   // 0x138
    unsigned long BackgroundColor;   // 0x13C
    unsigned short FormatCounter;   // 0x140
    unsigned short FontScaleFactor;   // 0x142
    float Outline;   // 0x144
    unsigned char Flags;   // 0x148
    unsigned char AlignProps;   // 0x149
    unsigned char FlagsEx;   // 0x14A
    unsigned char RTFlags;   // 0x14B
    char pad14C[0x4];
};
}
}
}
