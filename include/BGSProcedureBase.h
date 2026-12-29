// BGSProcedureBase
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "IProcedure.h"

class BGSListForm;
class BGSPackageDataList;
class BGSPackageFlagOverrides;
class BGSProcessContext;
class BGSVisitProceduresInitActorLocation;
class IProcedureTreeExecState;
class TESForm;

class BGSProcedureBase : public IProcedure
{
public:
    virtual bool GetMentalOnly() const;   // slot 32
    virtual bool CanHaveFlagOverrides() const;   // slot 33
    virtual void SetSuccessCompletesPackage(bool);   // slot 34
    virtual void InitItem(TESForm*);   // slot 5
    virtual bool Validate(BGSProcessContext&) const;   // slot 6
    virtual bool ValidateExecState(const IProcedureTreeExecState&) const;   // slot 7
    virtual IProcedureTreeExecState* CreateExecState() const;   // slot 8
    virtual void InitActorLocation(BGSProcessContext&, BGSVisitProceduresInitActorLocation&) const;   // slot 10
    virtual void InitActorAnimPose(BGSProcessContext&) const;   // slot 11
    virtual void Process(BGSProcessContext&) const = 0;   // slot 12
    // BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> > GetFollowTarget(BGSProcessContext &) const
    virtual void slot13() const;   // slot 13
    // const BSTArray<BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,BSTArrayHeapAllocator> * GetEscortTargets(BGSProcessContext &) const
    virtual void slot14() const;   // slot 14
    virtual bool CheckGuardWarnTargets(BGSProcessContext&, BGSListForm&) const;   // slot 15
    virtual bool GetWarningToLeave(BGSProcessContext&) const;   // slot 16
    virtual bool GetCanSucceed() const;   // slot 21
    virtual bool GetSuccessCompletesPackage() const;   // slot 22
    virtual bool GetContinueWhenDone() const;   // slot 23
    virtual bool GetSandbox() const;   // slot 24
    virtual bool GetCombatProcedure() const;   // slot 25
    virtual bool IsForceGreet() const;   // slot 26
    virtual bool GetAllowPreferredSpeed() const;   // slot 27
    virtual const BGSPackageFlagOverrides* GetFlagOverrides() const;   // slot 28
    virtual void SetFlagOverrides(BGSPackageFlagOverrides*);   // slot 29
    virtual void SetParameterListToPointerMode(const BGSPackageDataList&, bool);   // slot 30

protected:
    char pad08[0x20];
    unsigned int uiFlags;   // 0x28
    char pad2C[0x4];
    BGSPackageFlagOverrides* pFlagOverrides;   // 0x30
};
