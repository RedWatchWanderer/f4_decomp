// BGSProcedureTreeConditionalItem
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "IProcedureTreeItem.h"
#include "TESCondition.h"

class IProcedureTreeExecState;
class TESFile;
class TESForm;

class BGSProcedureTreeConditionalItem : public IProcedureTreeItem
{
public:
    virtual void Copy(const IProcedureTreeItem*, TESForm*);   // slot 1
    virtual void InitItem(TESForm*);   // slot 2
    virtual void Load(TESFile*);   // slot 3
    virtual IProcedureTreeExecState* CreateExecState() const;   // slot 7
    virtual bool ValidateExecState(const IProcedureTreeExecState&) const;   // slot 17

private:
    TESCondition Condition;   // 0x8
};
