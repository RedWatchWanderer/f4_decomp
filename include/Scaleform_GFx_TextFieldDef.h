// Scaleform::GFx::TextFieldDef
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_CharacterDef.h"

namespace Scaleform {
namespace GFx {
struct TextFieldDef : public Scaleform::GFx::CharacterDef
{
    enum alignment : int;

    virtual unsigned int GetResourceTypeCode() const;   // slot 2
    virtual CharacterDef::CharacterDefType GetType() const;   // slot 4

    bool IsHtml() const;
    bool IsMultiline() const;
    bool IsPassword() const;
    bool IsReadOnly() const;
    bool IsSelectable() const;

    char pad20[0x30];
    float TextHeight;   // 0x50
    char pad54[0x4];
    int MaxLength;   // 0x58
    float LeftMargin;   // 0x5C
    float RightMargin;   // 0x60
    float Indent;   // 0x64
    float Leading;   // 0x68
    char pad6C[0x14];
    unsigned short Flags;   // 0x80
    char pad82[0x2];
    Scaleform::GFx::TextFieldDef::alignment Alignment;   // 0x84
    char pad88[0x8];
};
}
}
