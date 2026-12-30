// BGSProcedureTreeBranch
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSProcedureTreeConditionalItem.h"

class BGSPackageDataList;
class BGSPackageFlagOverrides;
class BGSProcessContext;
class IProcedureTreeItem;
class IProcedureTreeVisitor;

class BGSProcedureTreeBranch : public BGSProcedureTreeConditionalItem
{
public:
    virtual void AddChild(IProcedureTreeItem*);   // slot 18
    virtual void SetParameterListToPointerMode(const BGSPackageDataList&, bool);   // slot 5
    virtual bool Validate(BGSProcessContext&) const;   // slot 10
    virtual bool GetCanSucceed() const;   // slot 11
    virtual void ReceiveVisitor(IProcedureTreeVisitor&) const;   // slot 13
    virtual const BGSPackageFlagOverrides* GetFlagOverrides() const;   // slot 14
    virtual void SetFlagOverrides(BGSPackageFlagOverrides*);   // slot 15
    virtual bool CanHaveFlagOverrides() const;   // slot 16

protected:
    char pad10[0x18];
    unsigned int uiFlags;   // 0x28
    char pad2C[0x4];
};
