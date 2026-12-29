// BGSStoryManagerTreeForm
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class TESCondition;

class BGSStoryManagerTreeForm : public TESForm
{
public:
    virtual unsigned int QChildCount() const;   // slot 74
    virtual BGSStoryManagerTreeForm* GetChild(unsigned int) const;   // slot 75
    virtual TESCondition* QConditions() = 0;   // slot 76
    // BGSStoryManagerTreeVisitor::VisitControl AcceptVisitor(BGSStoryManagerTreeVisitor &) = 0
    virtual void slot77() = 0;   // slot 77

protected:
    unsigned int iLastVisitorID;   // 0x20
    char pad24[0x4];
};
