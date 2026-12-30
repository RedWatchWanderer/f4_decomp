// BGSProcedureGuardExecState
// Generated from PC_PDB_2019 for the functions of this class.
// BGSProcedureGuardExecState derives from BGSTypedItem<BGSProcedureGuardExecState,IProcedureTreeExecState>, which is not written as a base here; its virtual functions are listed in the class.
#pragma once
#include "f4_common.h"

class BGSLoadFormBuffer;
class BGSProcedureCleanUpContext;
class BGSSaveFormBuffer;
class BGSTopicSubtypeUnion;
class BSFixedString;
class CustomActorPackageData;
class IAIWorldLocation;
class PackageTarget;

class BGSProcedureGuardExecState
{
public:
    virtual ~BGSProcedureGuardExecState();   // slot 0
    virtual void CleanUp(BGSProcedureCleanUpContext&);   // slot 1
    virtual void RecycleChildren();   // slot 2
    virtual const BGSTopicSubtypeUnion* GetDialogueTopicSelection() const;   // slot 3
    virtual const IAIWorldLocation* GetHoldPositionLocation() const;   // slot 4
    virtual const BSFixedString& QType() const;   // slot 5
    virtual void SaveGame(BGSSaveFormBuffer*, CustomActorPackageData*);   // slot 6
    virtual void LoadGame(BGSLoadFormBuffer*, CustomActorPackageData*);   // slot 7
    virtual void InitLoadGame(BGSLoadFormBuffer*);   // slot 8

    const IAIWorldLocation* QAttackImmediatelyArea() const;
    const IAIWorldLocation* QWarnAndAttackArea() const;
    const IAIWorldLocation* QWarnOnlyArea() const;

protected:
    const IAIWorldLocation* pWarnOnlyArea;   // 0x8
    const IAIWorldLocation* pWarnAndAttackArea;   // 0x10
    const IAIWorldLocation* pAttackImmediatelyArea;   // 0x18
    const IAIWorldLocation* pWarnFromLoc;   // 0x20
    PackageTarget* pSuspiciousOf;   // 0x28
};
