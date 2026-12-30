// QueuedModel
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESModelDB_TESQueuedHandles.h"

class QueuedModel : public TESModelDB::TESQueuedHandles
{
protected:
    virtual void QueueModels() = 0;   // slot 22
private:
    virtual void DoAttach() = 0;   // slot 23

protected:
    unsigned int uiBaseModelIndex;   // 0xD0
    char padD4[0x4];
};
