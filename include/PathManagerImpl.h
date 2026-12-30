// PathManagerImpl
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"
#include "BSSpinLock.h"

class PathManagerImpl
{
public:
    enum PATH_MANAGER_STATE : int
    {
        PATH_MANAGER_STATE_IDLE,
        PATH_MANAGER_STATE_WAITING_FOR_PAUSE,
        PATH_MANAGER_STATE_PAUSED,
        PATH_MANAGER_STATE_WAITING_FOR_RESUME,
    };

private:
    char pad00[0x78];
    BSSpinLock TaskletsCompleteQueueLock;   // 0x78
    char pad80[0x18];
public:
    PathManagerImpl::PATH_MANAGER_STATE eState;   // 0x98, private in the original
private:
    unsigned int iPauseRetryCount;   // 0x9C
    BSSpinLock TaskCountLock;   // 0xA0
    unsigned int iCurrentTaskCount;   // 0xA8
    bool bCancelPaths;   // 0xAC
    char padAD[0x3];
    BSSpinLock UpdateSpinLock;   // 0xB0
    unsigned int uiRequestPauseCount;   // 0xB8
    char padBC[0x5a44];
    BSReadWriteLock RequestDataMapLock;   // 0x5B00
    char pad5B08[0x78];
};
