// Scaleform::GFx::Translator
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_State.h"

namespace Scaleform {
namespace GFx {
class Translator : public Scaleform::GFx::State
{
public:
    class TranslateInfo;
    struct LineFormatDesc;

    virtual unsigned int GetCaps() const;   // slot 1
    virtual void Translate(Translator::TranslateInfo* ptranslateInfo);   // slot 2
    virtual bool OnWordWrapping(Scaleform::GFx::Translator::LineFormatDesc*);   // slot 3
    virtual bool OnBidirectionalText(const wchar_t*, unsigned __int64, wchar_t*, unsigned int*, bool*);   // slot 4

    unsigned int WWMode;   // 0x18
    char pad1C[0x4];
};
}
}
