// BGSStoryManagerNodeBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BGSStoryManagerTreeForm.h"
#include "TESCondition.h"

class BGSStoryManagerBranchNode;

class BGSStoryManagerNodeBase : public BGSStoryManagerTreeForm
{
public:
    virtual unsigned int GetQuestsStarted() const = 0;   // slot 78
    virtual void ClearData();   // slot 8
    virtual TESCondition* QConditions();   // slot 76

    BGSStoryManagerBranchNode* QParent() const;

protected:
    BGSStoryManagerBranchNode* pParent;   // 0x28
    BGSStoryManagerNodeBase* pPrevSibling;   // 0x30
    unsigned int iMaxQuests;   // 0x38
    unsigned int iFlags;   // 0x3C
    TESCondition Conditions;   // 0x40
};
