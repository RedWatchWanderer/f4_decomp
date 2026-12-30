// CreationClubMenu
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "GameMenuBase.h"

enum HUDColorTypes : int;

class CreationClubMenu : public GameMenuBase
{
public:
    virtual void PreDisplay();   // slot 5

    void UpdateCreationClub_RenderLock();
private:
    HUDColorTypes GetColorType() const;

    char padE0[0x30];
};
