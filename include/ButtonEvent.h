// ButtonEvent
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "IDEvent.h"

class ButtonEvent : public IDEvent
{
public:
    float fValue;   // 0x38, protected in the original
    float fHeldDownSecs;   // 0x3C, protected in the original
};
