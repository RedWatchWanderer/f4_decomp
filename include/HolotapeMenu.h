// HolotapeMenu
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "GameMenuBase.h"
#include "Scaleform_GFx_FunctionHandler.h"

class HolotapeMenu : public GameMenuBase
{
public:
    virtual void ProcessCancel() = 0;   // slot 20
    virtual void ProcessChatterImpl(const Scaleform::GFx::FunctionHandler::Params&) const;   // slot 21

protected:
    char padE0[0x20];
    bool bUseOwnCursor;   // 0x100
    bool bIsMinigame;   // 0x101
    char pad102[0x6];
};
