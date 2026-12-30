// BGSStoryManagerBranchNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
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
