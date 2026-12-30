// IPromptMenuRequest
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSFixedStringCS.h"

class IPromptMenuRequest
{
public:
    virtual ~IPromptMenuRequest();   // slot 0
    virtual void onPromptPressed() = 0;   // slot 1
    virtual bool Continue();   // slot 2

    char pad08[0x8];
    BSFixedString strPromptInput;   // 0x10
    BSFixedStringCS strPromptMessage;   // 0x18
    float MessageDurationSecs;   // 0x20
    bool bUseHeldInput;   // 0x24
    char pad25[0x3];
};
