// BGSProcedureFleeExecState
// Generated from PC_PDB_2019 for the functions of this class.
// BGSProcedureFleeExecState derives from BGSTypedItem<BGSProcedureFleeExecState,IProcedureTreeExecState>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class BGSLoadFormBuffer;
class BGSProcedureCleanUpContext;
class BGSProcedureTravelExecState;
class BGSSaveFormBuffer;
class BGSTopicSubtypeUnion;
class BSFixedString;
class CustomActorPackageData;
class IAIWorldLocation;

class BGSProcedureFleeExecState
{
public:
    virtual ~BGSProcedureFleeExecState();   // slot 0
    virtual void CleanUp(BGSProcedureCleanUpContext&);   // slot 1
    virtual void RecycleChildren();   // slot 2
    virtual const BGSTopicSubtypeUnion* GetDialogueTopicSelection() const;   // slot 3
    virtual const IAIWorldLocation* GetHoldPositionLocation() const;   // slot 4
    virtual const BSFixedString& QType() const;   // slot 5
    virtual void SaveGame(BGSSaveFormBuffer*, CustomActorPackageData*);   // slot 6
    virtual void LoadGame(BGSLoadFormBuffer*, CustomActorPackageData*);   // slot 7
    virtual void InitLoadGame(BGSLoadFormBuffer*);   // slot 8

protected:
    bool GetFleeSucceeded();
    void SetFleeSucceeded(bool abflag);

    const IAIWorldLocation* pLocation;   // 0x8
    BGSProcedureTravelExecState* pTravelExecState;   // 0x10
    char pad18[0x8];
    NiPoint3 pFleePoint;   // 0x20
    float fFleeDist;   // 0x2C
    float fFleeDestinationRadius;   // 0x30
    float fAvoidNodeRadius;   // 0x34
    float fDialogueTimer;   // 0x38
    float fMaxDistRemaining;   // 0x3C
    char pad40[0x20];
    bool bFleeSucceeded;   // 0x60
    bool bUseDynamicGoalLocation;   // 0x61
    bool bForgetDeadThreats;   // 0x62
    bool bQuiet;   // 0x63
    bool bFaceFleeTarget;   // 0x64
    char pad65[0x3];
};
