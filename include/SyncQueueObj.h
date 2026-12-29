// SyncQueueObj
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class SyncQueueObj
{
public:
    virtual ~SyncQueueObj();   // slot 0
    // SyncQueueObj::SYNC_STATUS QueuedSync(void) = 0
    virtual void slot1() = 0;   // slot 1

private:
    char pad08[0x8];
};
