// BGSQueuedTerrainUpdate
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSTerrainNode.h"

namespace BGSTerrainUpdateType {
enum Type : int;
}

class BGSQueuedTerrainUpdate
{
public:
    virtual ~BGSQueuedTerrainUpdate();   // slot 0
    virtual bool QReady() = 0;   // slot 1
    virtual void Perform() = 0;   // slot 2
    virtual bool CheckValid() = 0;   // slot 3
    virtual void Cancel() = 0;   // slot 4
    virtual BGSTerrainUpdateType::Type QUpdateType() = 0;   // slot 5

private:
    BGSTerrainNode* pNode;   // 0x8
    BGSTerrainNode::CONTENT_TYPE eContentType;   // 0x10
    bool bCancelled;   // 0x14
    char pad15[0x3];
};
