// BSSysInfoSystemUtility
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSSysInfoSystemUtility
{
public:
    virtual ~BSSysInfoSystemUtility();   // slot 0
private:
    virtual void DoInitialize();   // slot 1
    virtual void DoDestroy();   // slot 2

protected:
    char pad08[0x4];
    unsigned int uiGamepadButtonAssignment[16];   // 0xC
    char pad4C[0x4];
};
