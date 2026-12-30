// UIMessage
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

class IUIMessageData;
enum UI_MESSAGE_TYPE : int;

class UIMessage
{
public:
    virtual ~UIMessage();   // slot 0
    virtual IUIMessageData* QData();   // slot 2
    virtual const IUIMessageData* QData() const;   // slot 1

private:
    BSFixedString Menu;   // 0x8
    UI_MESSAGE_TYPE eType;   // 0x10
    char pad14[0x4];
};
