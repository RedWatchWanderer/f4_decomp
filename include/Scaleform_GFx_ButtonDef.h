// Scaleform::GFx::ButtonDef
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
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
    // Scaleform::GFx::CharacterDef::CharacterDefType GetType(void) const
    virtual void slot4() const;   // slot 4

    void InitEmptyButtonDef();

protected:
    char pad20[0x30];
    Scaleform::GFx::Scale9Grid* pScale9Grid;   // 0x50
    bool Menu;   // 0x58
    char pad59[0x7];
};
}
}
