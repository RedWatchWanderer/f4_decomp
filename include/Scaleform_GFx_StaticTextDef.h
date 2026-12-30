// Scaleform::GFx::StaticTextDef
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_CharacterDef.h"

namespace Scaleform {
namespace GFx {
class StaticTextDef : public Scaleform::GFx::CharacterDef
{
public:
    virtual unsigned int GetResourceTypeCode() const;   // slot 2
    virtual CharacterDef::CharacterDefType GetType() const;   // slot 4

    char pad20[0x48];
    unsigned char Flags;   // 0x68
    char pad69[0x7];
};
}
}
