// BGSQueuedTerrainUpgrade
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSQueuedTerrainUpdate.h"

namespace BGSTerrainUpdateType {
enum Type : int;
}

class BGSQueuedTerrainUpgrade : public BGSQueuedTerrainUpdate
{
public:
    virtual bool QReady();   // slot 1
    virtual void Perform();   // slot 2
    virtual bool CheckValid();   // slot 3
    virtual void Cancel();   // slot 4
    virtual BGSTerrainUpdateType::Type QUpdateType();   // slot 5

private:
    char pad18[0x20];
};
