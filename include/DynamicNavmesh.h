// DynamicNavmesh
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"

class DynamicNavmesh
{
public:
    class BuildThread;

    void ForceUpdate();
    void Update();

private:
    char pad00[0x80];
    BSSpinLock kUpdatePrecutLock;   // 0x80
    BSSpinLock kUpdateOperationsLock;   // 0x88
    DynamicNavmesh::BuildThread* pBuildThread;   // 0x90
    float LastModificationTime;   // 0x98
    bool bNeedsBuild;   // 0x9C
    bool bWaitingForPathManager;   // 0x9D
    char pad9E[0x2];
};
