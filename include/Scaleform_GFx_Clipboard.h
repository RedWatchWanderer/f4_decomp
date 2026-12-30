// Scaleform::GFx::Clipboard
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_State.h"

namespace Scaleform {
class WStringBuffer;
}

namespace Scaleform {
namespace Render {
namespace Text {
class StyledText;
}
}
}

namespace Scaleform {
namespace GFx {
class Clipboard : public Scaleform::GFx::State
{
public:
    enum Formats : int;

    virtual unsigned long GetSupportedFormats();   // slot 1
    virtual unsigned long GetAvailableFormats();   // slot 2
    virtual bool HasFormat(Clipboard::Formats format);   // slot 3
    virtual const Scaleform::WStringBuffer& GetText();   // slot 4
    virtual Scaleform::Render::Text::StyledText* GetStyledText();   // slot 5
    virtual bool ContainsRichText() const;   // slot 6
    virtual void OnTextStore(const wchar_t* ptext, unsigned __int64 len);   // slot 7
    virtual void Clear();   // slot 8
    virtual void ClearData(Clipboard::Formats format);   // slot 9

protected:
    char pad18[0x20];
    Scaleform::Render::Text::StyledText* pStyledText;   // 0x38
};
}
}
