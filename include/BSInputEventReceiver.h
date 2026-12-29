// BSInputEventReceiver
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class InputEvent;

class BSInputEventReceiver
{
protected:
    virtual void PerformInputProcessing(const InputEvent*) = 0;   // slot 0

    unsigned int uiCurrInputTimeCount;   // 0x8
    char pad0C[0x4];
};
