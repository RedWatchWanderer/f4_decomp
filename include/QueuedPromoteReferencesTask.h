// QueuedPromoteReferencesTask
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "IOTask.h"

class TESForm;

class QueuedPromoteReferencesTask : public IOTask
{
public:
    virtual void Finish();   // slot 3

protected:
    char pad40[0x30];
    TESForm* pOwner;   // 0x70
};
