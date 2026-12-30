// BGSProcedurePlayIdle
// Generated from PC_PDB_2019 for the functions of this class.
// BGSProcedurePlayIdle derives from BGSProcedureTyped<BGSProcedureBase,&kProcedurePlayIdleParamTypes>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class Actor;
class BGSListForm;
class BGSPackageDataList;
class BGSPackageFlagOverrides;
class BGSProcessContext;
class BGSVisitProceduresInitActorLocation;
class BSFixedString;
template <class T0, class T1>
class BSPointerHandle;
template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
template <int V0, int V1>
class BSUntypedPointerHandle;
class IPackageDataTypeCheck;
class IProcedure;
class IProcedureTreeExecState;
class TESFile;
class TESForm;
class TESObjectREFR;

class BGSProcedurePlayIdle
{
public:
    virtual ~BGSProcedurePlayIdle();   // slot 0
    virtual void Copy(IProcedure*);   // slot 1
    virtual bool Compare(IProcedure*);   // slot 2
    virtual void Save();   // slot 3
    virtual void Load(TESFile*);   // slot 4
    virtual void InitItem(TESForm*);   // slot 5
    virtual bool Validate(BGSProcessContext&) const;   // slot 6
    virtual bool ValidateExecState(const IProcedureTreeExecState&) const;   // slot 7
    virtual IProcedureTreeExecState* CreateExecState() const;   // slot 8
    virtual void InitExecState(BGSProcessContext& arContext) const;   // slot 9
    virtual void InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const;   // slot 10
    virtual void InitActorAnimPose(BGSProcessContext&) const;   // slot 11
    virtual void Process(BGSProcessContext&) const;   // slot 12
    virtual BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> > GetFollowTarget(BGSProcessContext&) const;   // slot 13
    virtual const BSTArray<BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,BSTArrayHeapAllocator>* GetEscortTargets(BGSProcessContext&) const;   // slot 14
    virtual bool CheckGuardWarnTargets(BGSProcessContext&, BGSListForm&) const;   // slot 15
    virtual bool GetWarningToLeave(BGSProcessContext&) const;   // slot 16
    virtual unsigned int GetNumParamsExpected() const;   // slot 17
private:
    virtual const IPackageDataTypeCheck& QExpectedParamType(unsigned int) const;   // slot 18
    virtual const char* QExpectedParamName(unsigned int) const;   // slot 19
    virtual bool GetParamRequired(unsigned int) const;   // slot 20
public:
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
    virtual const BSFixedString& QType() const;   // slot 31
    virtual bool GetMentalOnly() const;   // slot 32
    virtual bool CanHaveFlagOverrides() const;   // slot 33
    virtual void SetSuccessCompletesPackage(bool);   // slot 34
private:
    virtual const BSFixedString& QExpectedParamTypeName(unsigned int) const;   // slot 35

    char pad08[0x30];
};
