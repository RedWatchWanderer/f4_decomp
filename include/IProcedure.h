// IProcedure
// Generated from PC_PDB_2019 for the functions of this class.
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
class IProcedureTreeExecState;
class TESFile;
class TESForm;
class TESObjectREFR;

class IProcedure
{
public:
    virtual ~IProcedure();   // slot 0
    virtual void Copy(IProcedure*);   // slot 1
    virtual bool Compare(IProcedure*);   // slot 2
    virtual void Save();   // slot 3
    virtual void Load(TESFile*);   // slot 4
    virtual void InitItem(TESForm*) = 0;   // slot 5
    virtual bool Validate(BGSProcessContext&) const = 0;   // slot 6
    virtual bool ValidateExecState(const IProcedureTreeExecState&) const = 0;   // slot 7
    virtual IProcedureTreeExecState* CreateExecState() const = 0;   // slot 8
    virtual void InitExecState(BGSProcessContext&) const;   // slot 9
    virtual void InitActorLocation(BGSProcessContext&, BGSVisitProceduresInitActorLocation&) const = 0;   // slot 10
    virtual void InitActorAnimPose(BGSProcessContext&) const = 0;   // slot 11
    virtual void Process(BGSProcessContext&) const = 0;   // slot 12
    virtual BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> > GetFollowTarget(BGSProcessContext&) const = 0;   // slot 13
    virtual const BSTArray<BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,BSTArrayHeapAllocator>* GetEscortTargets(BGSProcessContext&) const = 0;   // slot 14
    virtual bool CheckGuardWarnTargets(BGSProcessContext&, BGSListForm&) const = 0;   // slot 15
    virtual bool GetWarningToLeave(BGSProcessContext&) const = 0;   // slot 16
    virtual unsigned int GetNumParamsExpected() const = 0;   // slot 17
    virtual const IPackageDataTypeCheck& QExpectedParamType(unsigned int) const = 0;   // slot 18
    virtual const char* QExpectedParamName(unsigned int) const = 0;   // slot 19
    virtual bool GetParamRequired(unsigned int) const = 0;   // slot 20
    virtual bool GetCanSucceed() const = 0;   // slot 21
    virtual bool GetSuccessCompletesPackage() const = 0;   // slot 22
    virtual bool GetContinueWhenDone() const = 0;   // slot 23
    virtual bool GetSandbox() const = 0;   // slot 24
    virtual bool GetCombatProcedure() const = 0;   // slot 25
    virtual bool IsForceGreet() const = 0;   // slot 26
    virtual bool GetAllowPreferredSpeed() const = 0;   // slot 27
    virtual const BGSPackageFlagOverrides* GetFlagOverrides() const = 0;   // slot 28
    virtual void SetFlagOverrides(BGSPackageFlagOverrides*) = 0;   // slot 29
    virtual void SetParameterListToPointerMode(const BGSPackageDataList&, bool) = 0;   // slot 30
    virtual const BSFixedString& QType() const = 0;   // slot 31
};
