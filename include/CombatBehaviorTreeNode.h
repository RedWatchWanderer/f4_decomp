// CombatBehaviorTreeNode
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class CombatBehaviorThread;

class CombatBehaviorTreeNode
{
public:
    virtual ~CombatBehaviorTreeNode();   // slot 0
    virtual const BSFixedString& GetName() const;   // slot 1
    virtual void Enter(CombatBehaviorThread*) const;   // slot 2
    virtual void Exit(CombatBehaviorThread*) const;   // slot 3
    virtual void Update(CombatBehaviorThread*) const;   // slot 4
    virtual void Abort(CombatBehaviorThread* apThread) const;   // slot 5
    virtual void SaveGame(CombatBehaviorThread*, BGSSaveFormBuffer*) const;   // slot 6
    virtual void LoadGame(CombatBehaviorThread*, BGSLoadFormBuffer*) const;   // slot 7
    virtual bool Validate(const CombatBehaviorTreeNode*) const;   // slot 8
    virtual const BSFixedString& GetType() const = 0;   // slot 9

    unsigned int QChildCount() const;
protected:
    void SetParent(CombatBehaviorTreeNode* apParent);

    BSFixedString Name;   // 0x8
    CombatBehaviorTreeNode* pParent;   // 0x10
    CombatBehaviorTreeNode** pChildArray;   // 0x18
public:
    unsigned int uiChildCount;   // 0x20, protected in the original
    char pad24[0x4];
};
