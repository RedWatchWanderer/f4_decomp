// IProcedureTreeItem
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BGSPackageDataList;
class BGSPackageFlagOverrides;
class BGSProcessContext;
class BSFixedString;
class IProcedureTreeExecState;
class IProcedureTreeVisitor;
class TESFile;
class TESForm;

class IProcedureTreeItem
{
public:
    virtual ~IProcedureTreeItem();   // slot 0
    virtual void Copy(const IProcedureTreeItem*, TESForm*) = 0;   // slot 1
    virtual void InitItem(TESForm*) = 0;   // slot 2
    virtual void Load(TESFile*) = 0;   // slot 3
    virtual void Process(BGSProcessContext&) const = 0;   // slot 4
    virtual void SetParameterListToPointerMode(const BGSPackageDataList&, bool) = 0;   // slot 5
    virtual const BSFixedString& QType() const = 0;   // slot 6
    virtual IProcedureTreeExecState* CreateExecState() const = 0;   // slot 7
    virtual bool GetSuccessCompletesPackage() const;   // slot 8
    virtual bool GetCombatProcedure() const;   // slot 9
    virtual bool Validate(BGSProcessContext&) const = 0;   // slot 10
    virtual bool GetCanSucceed() const = 0;   // slot 11
    virtual bool GetAllowPreferredSpeed() const;   // slot 12
    virtual void ReceiveVisitor(IProcedureTreeVisitor&) const = 0;   // slot 13
    virtual const BGSPackageFlagOverrides* GetFlagOverrides() const = 0;   // slot 14
    virtual void SetFlagOverrides(BGSPackageFlagOverrides*) = 0;   // slot 15
    virtual bool CanHaveFlagOverrides() const = 0;   // slot 16
    virtual bool ValidateExecState(const IProcedureTreeExecState&) const = 0;   // slot 17
};
