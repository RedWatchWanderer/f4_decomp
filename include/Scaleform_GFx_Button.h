// Scaleform::GFx::Button
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_ButtonRecord.h"
#include "Scaleform_GFx_InteractiveObject.h"

namespace Scaleform {
namespace GFx {
class ButtonDef;
class CharacterDef;
}
}

namespace Scaleform {
namespace GFx {
class Button : public Scaleform::GFx::InteractiveObject
{
public:
    enum ButtonState : int
    {
        Up,
        Over,
        Down,
        Hit,
        StatesCount,
    };

    virtual Scaleform::GFx::CharacterDef* GetCharacterDef() const;   // slot 65

    static Button::ButtonState GetButtonState(ButtonRecord::MouseState mouseState);
    Button::ButtonState GetCurrentState() const;

protected:
    Scaleform::GFx::ButtonDef* pDef;   // 0xD8
    char padE0[0x80];
    int LastMouseFlags;   // 0x160
    int mMouseFlags;   // 0x164
    Scaleform::GFx::ButtonRecord::MouseState MouseState;   // 0x168
    char pad16C[0x4];
};
}
}
