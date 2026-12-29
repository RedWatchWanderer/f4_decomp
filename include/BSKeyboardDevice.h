// BSKeyboardDevice
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSInputDevice.h"

class BSKeyboardDevice : public BSInputDevice
{
public:
    virtual void Initialize() = 0;   // slot 0
    virtual void Poll(float) = 0;   // slot 1
    virtual void Shutdown() = 0;   // slot 2
    virtual void ClearInputState() = 0;   // slot 5
};
