// BGSStoryManagerBranchNode
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BGSStoryManagerNodeBase.h"

class BGSStoryManagerBranchNode : public BGSStoryManagerNodeBase
{
public:
    virtual void ClearData();   // slot 8
    // BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor &)
    virtual void slot77();   // slot 77
    virtual unsigned int GetQuestsStarted() const;   // slot 78

private:
    char pad48[0x18];
};
