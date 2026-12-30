// BSVirtualKeyboardDevice
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSKeyboardDevice.h"

class BSVirtualKeyboardDevice : public BSKeyboardDevice
{
public:
    struct kbInfo;

    virtual void Start(const BSVirtualKeyboardDevice::kbInfo*) = 0;   // slot 6
protected:
    virtual void Stop() = 0;   // slot 7
    virtual void UserCancelled() = 0;   // slot 8
};
