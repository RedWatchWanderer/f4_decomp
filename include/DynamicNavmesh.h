// DynamicNavmesh
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"

class DynamicNavmesh
{
public:
    void ForceUpdate();
    void Update();

private:
    char pad00[0x80];
    BSSpinLock kUpdatePrecutLock;   // 0x80
    BSSpinLock kUpdateOperationsLock;   // 0x88
    char pad90[0x8];
    float LastModificationTime;   // 0x98
    bool bNeedsBuild;   // 0x9C
    bool bWaitingForPathManager;   // 0x9D
    char pad9E[0x2];
};
