// BSPCGamepadDeviceDelegate
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSGamepadDevice.h"

class BSPCGamepadDeviceHandler;

class BSPCGamepadDeviceDelegate : public BSGamepadDevice
{
public:
    virtual void Initialize();   // slot 0
    virtual void Poll(float);   // slot 1
    virtual void Shutdown();   // slot 2
    virtual void ClearInputState();   // slot 5
    virtual void SetVibration(float, float);   // slot 6

protected:
    BSPCGamepadDeviceHandler* pGamepadDeviceHandler;   // 0xB0
};
