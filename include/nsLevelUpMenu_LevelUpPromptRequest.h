// nsLevelUpMenu::LevelUpPromptRequest
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "IPromptMenuRequest.h"

namespace nsLevelUpMenu {
class LevelUpPromptRequest : public IPromptMenuRequest
{
public:
    virtual void onPromptPressed();   // slot 1

private:
    char pad28[0x8];
};
}
