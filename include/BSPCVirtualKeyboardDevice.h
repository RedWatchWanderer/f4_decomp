// BSPCVirtualKeyboardDevice
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSVirtualKeyboardDevice.h"

class BSPCVirtualKeyboardDevice : public BSVirtualKeyboardDevice
{
public:
    virtual void Initialize();   // slot 0
    virtual void Poll(float);   // slot 1
    virtual void Shutdown();   // slot 2
    virtual void ClearInputState();   // slot 5
    // void Start(const BSVirtualKeyboardDevice::kbInfo *)
    virtual void slot6();   // slot 6
protected:
    virtual void Stop();   // slot 7
    virtual void UserCancelled();   // slot 8
};
