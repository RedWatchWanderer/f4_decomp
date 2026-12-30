// BGSStoryManagerEventNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BGSStoryManagerBranchNode.h"

class BGSRegisteredStoryEvent;

class BGSStoryManagerEventNode : public BGSStoryManagerBranchNode
{
public:
    virtual void ClearData();   // slot 8

    const BGSRegisteredStoryEvent* QEvent() const;

protected:
    const BGSRegisteredStoryEvent* pEvent;   // 0x60
};
