// BGSProcedureStayAwayExecState
// Generated from PC_PDB_2019 for the functions of this class.
// BGSProcedureStayAwayExecState derives from BGSTypedItem<BGSProcedureStayAwayExecState,IProcedureTreeExecState>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSLoadFormBuffer;
class BGSProcedureCleanUpContext;
class BGSSaveFormBuffer;
class BGSTopicSubtypeUnion;
class BSFixedString;
class CustomActorPackageData;
class IAIWorldLocation;

class BGSProcedureStayAwayExecState
{
public:
    virtual ~BGSProcedureStayAwayExecState();   // slot 0
    virtual void CleanUp(BGSProcedureCleanUpContext&);   // slot 1
    virtual void RecycleChildren();   // slot 2
    virtual const BGSTopicSubtypeUnion* GetDialogueTopicSelection() const;   // slot 3
    virtual const IAIWorldLocation* GetHoldPositionLocation() const;   // slot 4
    virtual const BSFixedString& QType() const;   // slot 5
    virtual void SaveGame(BGSSaveFormBuffer*, CustomActorPackageData*);   // slot 6
    virtual void LoadGame(BGSLoadFormBuffer*, CustomActorPackageData*);   // slot 7
    virtual void InitLoadGame(BGSLoadFormBuffer*);   // slot 8

protected:
    char pad08[0x8];
    float fStayAwayDist;   // 0x10
    float fDestinationRadius;   // 0x14
    float fAvoidNodeRadius;   // 0x18
    char pad1C[0x1c];
    bool bQuiet;   // 0x38
    bool bFaceTarget;   // 0x39
    char pad3A[0x6];
};
