// PipboyMenu
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "GameMenuBase.h"
#include "Scaleform_GFx_Value.h"

class PipboyMenu : public GameMenuBase
{
public:
    virtual bool CanAdvanceMovie(bool abPauseMenuShowing) const;   // slot 13

private:
    char padE0[0x10];
    Scaleform::GFx::Value DataObj;   // 0xF0
    char pad110[0x148];
    unsigned char DisableInputCounter;   // 0x258
    bool PipboyCursorEnabled;   // 0x259
    bool ShowingModalMessage;   // 0x25A
    bool bPipboyHiddenByAnotherMenu;   // 0x25B
    bool PerformFastTravelCheck;   // 0x25C
    char pad25D[0x3];
};
