// PathingTaskData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"

class IPathBuilder;

class PathingTaskData
{
public:
    bool QAttachFailed() const;

    char pad00[0x18];
    IPathBuilder* pPathBuilder;   // 0x18
    PathingTaskData* pNext;   // 0x20
    BSSpinLock RayCastLock;   // 0x28
    char pad30[0x38];
    bool bWaitingForRayCasts;   // 0x68
    bool bWaitingForHavokPath;   // 0x69
    bool bRunning;   // 0x6A
    bool bYielding;   // 0x6B
    bool bAttachFailed;   // 0x6C
    bool bFirstOfJobBatch;   // 0x6D
    char pad6E[0x2];
};
