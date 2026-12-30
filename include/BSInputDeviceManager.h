// BSInputDeviceManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSInputDevice;

class BSInputDeviceManager
{
public:
    void ProcessGamepadEnabledChange();

protected:
    char pad00[0x8];
    BSInputDevice* pDevicesA[5];   // 0x8
    bool bDeviceLightStatesA[3];   // 0x30
    bool bQueuedGamepadEnableValue;   // 0x33
    bool bValueQueued;   // 0x34
    bool bPollingEnabled;   // 0x35
    char pad36[0x2];
};
