// BSInputDevice
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

enum INPUT_DEVICE : int;

class BSInputDevice
{
public:
    virtual void Initialize() = 0;   // slot 0
    virtual void Poll(float) = 0;   // slot 1
    virtual void Shutdown() = 0;   // slot 2
    virtual bool IsConnected() const;   // slot 3
    virtual ~BSInputDevice();   // slot 4
    virtual void ClearInputState() = 0;   // slot 5

protected:
    INPUT_DEVICE eDeviceType;   // 0x8
    int _DeviceID;   // 0xC
    char pad10[0x60];
};
