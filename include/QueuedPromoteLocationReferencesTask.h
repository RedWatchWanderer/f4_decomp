// QueuedPromoteLocationReferencesTask
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "QueuedPromoteReferencesTask.h"

class BGSLocation;

class QueuedPromoteLocationReferencesTask : public QueuedPromoteReferencesTask
{
public:
    virtual void Finish();   // slot 3

protected:
    BGSLocation* pLocation;   // 0x78
};
