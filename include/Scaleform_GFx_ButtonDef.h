// Scaleform::GFx::ButtonDef
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_CharacterDef.h"

namespace Scaleform {
namespace GFx {
struct Scale9Grid;
}
}

namespace Scaleform {
namespace GFx {
class ButtonDef : public Scaleform::GFx::CharacterDef
{
public:
    virtual unsigned int GetResourceTypeCode() const;   // slot 2
    virtual CharacterDef::CharacterDefType GetType() const;   // slot 4

    void InitEmptyButtonDef();

protected:
    char pad20[0x30];
    Scaleform::GFx::Scale9Grid* pScale9Grid;   // 0x50
    bool Menu;   // 0x58
    char pad59[0x7];
};
}
}
