// Scaleform::GFx::TextField
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_InteractiveObject.h"
#include "Scaleform_GFx_TextFieldDef.h"

namespace Scaleform {
namespace GFx {
class CharacterDef;
class ResourceBinding;
}
}

namespace Scaleform {
namespace GFx {
class TextField : public Scaleform::GFx::InteractiveObject
{
public:
    struct ShadowParams;
    enum LinkEvent : int;

    virtual Scaleform::GFx::CharacterDef* GetCharacterDef() const;   // slot 65

    bool IsAutoSize() const;
    bool IsHandCursor() const;
    bool IsHtml() const;
    bool IsIMEDisabledFlag() const;
    bool IsMouseWheelEnabled() const;
    bool IsNoAutoSelection() const;
    bool IsNoTranslate() const;
    bool IsOriginalHtml() const;
    bool IsPassword() const;
    void SetHtml(bool v);

protected:
    char padD8[0x10];
    Scaleform::GFx::ResourceBinding* pBinding;   // 0xE8
    char padF0[0x8];
    Scaleform::GFx::TextFieldDef::alignment Alignment;   // 0xF8
    unsigned long Flags;   // 0xFC
    char pad100[0x18];
private:
    Scaleform::GFx::TextField::ShadowParams* pShadow;   // 0x118
    char pad120[0x8];
    unsigned int FocusedControllerIdx;   // 0x128
    char pad12C[0x1c];
};
}
}
