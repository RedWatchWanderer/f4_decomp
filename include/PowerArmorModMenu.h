// PowerArmorModMenu
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ExamineMenu.h"

class PowerArmorModMenu : public ExamineMenu
{
protected:
    virtual bool GetWorkbenchHasInventory() const;   // slot 24

private:
    char pad810[0x38];
    bool bQueuedPreviewedPieceAttach;   // 0x848
    char pad849[0x7];
};
