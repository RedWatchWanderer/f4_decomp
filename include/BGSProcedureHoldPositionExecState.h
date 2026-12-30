// BGSProcedureHoldPositionExecState
// Generated from PC_PDB_2019 for the functions of this class.
// BGSProcedureHoldPositionExecState derives from BGSTypedItem<BGSProcedureHoldPositionExecState,IProcedureTreeExecState>, which is not written as a base here; its virtual functions are listed in the class.
#pragma once
#include "f4_common.h"

class BGSLoadFormBuffer;
class BGSProcedureCleanUpContext;
class BGSSaveFormBuffer;
class BGSTopicSubtypeUnion;
class BSFixedString;
class CustomActorPackageData;
class IAIWorldLocation;

class BGSProcedureHoldPositionExecState
{
public:
    virtual ~BGSProcedureHoldPositionExecState();   // slot 0
    virtual void CleanUp(BGSProcedureCleanUpContext&);   // slot 1
    virtual void RecycleChildren();   // slot 2
    virtual const BGSTopicSubtypeUnion* GetDialogueTopicSelection() const;   // slot 3
    virtual const IAIWorldLocation* GetHoldPositionLocation() const;   // slot 4
    virtual const BSFixedString& QType() const;   // slot 5
    virtual void SaveGame(BGSSaveFormBuffer*, CustomActorPackageData*);   // slot 6
    virtual void LoadGame(BGSLoadFormBuffer*, CustomActorPackageData*);   // slot 7
    virtual void InitLoadGame(BGSLoadFormBuffer*);   // slot 8

protected:
    const IAIWorldLocation* pHoldLocation;   // 0x8
    const IAIWorldLocation* pHoldPreferredLocation;   // 0x10
    const IAIWorldLocation* pHoldUntilEngagedLocation;   // 0x18
};
