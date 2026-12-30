// CombatBehaviorTreeRootNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "CombatBehaviorTreeNode.h"

class BGSSaveFormBuffer;
class BSFixedString;
class CombatBehaviorThread;

class CombatBehaviorTreeRootNode : public CombatBehaviorTreeNode
{
public:
    virtual void SaveGame(CombatBehaviorThread* apThread, BGSSaveFormBuffer* apSaveGameBuffer) const;   // slot 6
    virtual const BSFixedString& GetType() const;   // slot 9
};
