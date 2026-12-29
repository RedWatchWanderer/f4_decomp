// Scaleform::GFx::StaticTextDef
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_CharacterDef.h"

namespace Scaleform {
namespace GFx {
class StaticTextDef : public Scaleform::GFx::CharacterDef
{
public:
    virtual unsigned int GetResourceTypeCode() const;   // slot 2
    // Scaleform::GFx::CharacterDef::CharacterDefType GetType(void) const
    virtual void slot4() const;   // slot 4

    char pad20[0x48];
    unsigned char Flags;   // 0x68
    char pad69[0x7];
};
}
}
