// CombatBehaviorNode
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "CombatBehavior.h"

class CombatBehaviorTreeNode;

class CombatBehaviorNode : public CombatBehavior
{
public:
    static bool Validate(const CombatBehaviorTreeNode* apNode);
};
