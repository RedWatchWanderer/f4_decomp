// SyncQueueObj
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class SyncQueueObj
{
public:
    enum SYNC_STATUS : int
    {
        SYNC_OK,
        SYNC_WAIT,
        SYNC_FAIL,
    };

    virtual ~SyncQueueObj();   // slot 0
    virtual SyncQueueObj::SYNC_STATUS QueuedSync() = 0;   // slot 1

private:
    char pad08[0x8];
};
