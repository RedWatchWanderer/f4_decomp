// Scaleform::GFx::MouseState
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class MouseState
{
public:
    unsigned int GetCursorType() const;
    unsigned int GetPresetCursorType() const;
    void ResetPrevButtonsState();

protected:
    char pad00[0x30];
    unsigned int CurButtonsState;   // 0x30
    unsigned int PrevButtonsState;   // 0x34
    char pad38[0x8];
    unsigned int mPresetCursorType;   // 0x40
    unsigned int CursorType;   // 0x44
    int WheelDelta;   // 0x48
    char pad4C[0x4];
};
}
}
