// BGSProcedureHeadtrackExecState
// Generated from PC_PDB_2019 for the functions of this class.
// BGSProcedureHeadtrackExecState derives from BGSTypedItem<BGSProcedureHeadtrackExecState,IProcedureTreeExecState>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AITimeStamp.h"

class BGSLoadFormBuffer;
class BGSProcedureCleanUpContext;
class BGSSaveFormBuffer;
class BGSTopicSubtypeUnion;
class BSFixedString;
class CustomActorPackageData;
class IAIWorldLocation;

class BGSProcedureHeadtrackExecState
{
public:
    virtual ~BGSProcedureHeadtrackExecState();   // slot 0
    virtual void CleanUp(BGSProcedureCleanUpContext&);   // slot 1
    virtual void RecycleChildren();   // slot 2
    virtual const BGSTopicSubtypeUnion* GetDialogueTopicSelection() const;   // slot 3
    virtual const IAIWorldLocation* GetHoldPositionLocation() const;   // slot 4
    virtual const BSFixedString& QType() const;   // slot 5
    virtual void SaveGame(BGSSaveFormBuffer*, CustomActorPackageData*);   // slot 6
    virtual void LoadGame(BGSLoadFormBuffer*, CustomActorPackageData*);   // slot 7
    virtual void InitLoadGame(BGSLoadFormBuffer*);   // slot 8

private:
    AITimeStamp TimeToPickNewTarget;   // 0x8
    bool bInitialized;   // 0xC
    char pad0D[0x3];
};
