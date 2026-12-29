// BSVirtualKeyboardDevice
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSKeyboardDevice.h"

class BSVirtualKeyboardDevice : public BSKeyboardDevice
{
public:
    // void Start(const BSVirtualKeyboardDevice::kbInfo *) = 0
    virtual void slot6() = 0;   // slot 6
protected:
    virtual void Stop() = 0;   // slot 7
    virtual void UserCancelled() = 0;   // slot 8
public:
    virtual void Initialize() = 0;   // slot 0
    virtual void Poll(float) = 0;   // slot 1
    virtual void Shutdown() = 0;   // slot 2
    virtual void ClearInputState() = 0;   // slot 5
};
