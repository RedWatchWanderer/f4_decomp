// BGSProcedureTreeSimultaneous
// Generated from PC_PDB_2019 for the functions of this class.
// BGSProcedureTreeSimultaneous derives from BGSTypedItem<BGSProcedureTreeSimultaneous,BGSProcedureTreeBranch>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSPackageDataList;
class BGSPackageFlagOverrides;
class BGSProcessContext;
class BSFixedString;
class IProcedureTreeExecState;
class IProcedureTreeItem;
class IProcedureTreeVisitor;
class TESFile;
class TESForm;

class BGSProcedureTreeSimultaneous
{
public:
    virtual ~BGSProcedureTreeSimultaneous();   // slot 0
    virtual void Copy(const IProcedureTreeItem*, TESForm*);   // slot 1
    virtual void InitItem(TESForm*);   // slot 2
    virtual void Load(TESFile*);   // slot 3
    virtual void Process(BGSProcessContext&) const;   // slot 4
    virtual void SetParameterListToPointerMode(const BGSPackageDataList&, bool);   // slot 5
    virtual const BSFixedString& QType() const;   // slot 6
    virtual IProcedureTreeExecState* CreateExecState() const;   // slot 7
    virtual bool GetSuccessCompletesPackage() const;   // slot 8
    virtual bool GetCombatProcedure() const;   // slot 9
    virtual bool Validate(BGSProcessContext&) const;   // slot 10
    virtual bool GetCanSucceed() const;   // slot 11
    virtual bool GetAllowPreferredSpeed() const;   // slot 12
    virtual void ReceiveVisitor(IProcedureTreeVisitor&) const;   // slot 13
    virtual const BGSPackageFlagOverrides* GetFlagOverrides() const;   // slot 14
    virtual void SetFlagOverrides(BGSPackageFlagOverrides*);   // slot 15
    virtual bool CanHaveFlagOverrides() const;   // slot 16
    virtual bool ValidateExecState(const IProcedureTreeExecState&) const;   // slot 17
    virtual void AddChild(IProcedureTreeItem*);   // slot 18

protected:
    char pad08[0x28];
    BGSPackageFlagOverrides* pFlagOverrides;   // 0x30
    bool bRequireAllChildrenToComplete;   // 0x38
    char pad39[0x7];
};
