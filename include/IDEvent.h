// IDEvent
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "InputEvent.h"

class IDEvent : public InputEvent
{
protected:
    BSFixedString strUserEvent;   // 0x28
    int iIDCode;   // 0x30
    bool bDisabled;   // 0x34
    char pad35[0x3];
};
