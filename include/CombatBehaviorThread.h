// CombatBehaviorThread
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class CombatBehaviorController;
class CombatBehaviorTreeNode;

class CombatBehaviorThread
{
public:
    void Ascend();
    bool CheckParent(const CombatBehaviorThread* apThread) const;
    bool QCompleted() const;
    const CombatBehaviorTreeNode* QPreviousNode() const;

protected:
    char pad00[0x120];
    unsigned int uiStackPosition;   // 0x120
    char pad124[0x14];
    const CombatBehaviorTreeNode* pCurrentNode;   // 0x138
    const CombatBehaviorTreeNode* pPreviousNode;   // 0x140
    char pad148[0xc];
    unsigned int uiThreadID;   // 0x154
    CombatBehaviorController* pController;   // 0x158
    CombatBehaviorThread* pParentThread;   // 0x160
    char pad168[0x30];
};
