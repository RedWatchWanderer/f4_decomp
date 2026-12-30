// BGSProcedureRangeExecState
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// BGSProcedureRangeExecState derives from BGSTypedItem<BGSProcedureRangeExecState,IProcedureTreeExecState>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "AITimeStamp.h"
#include "BSPathingLocation.h"
#include "CompanionWarpUtil.h"
#include "NiPoint3.h"

class BGSLoadFormBuffer;
class BGSProcedureCleanUpContext;
class BGSSaveFormBuffer;
class BGSTopicSubtypeUnion;
class BSFixedString;
class CustomActorPackageData;
class IAIWorldLocation;

class BGSProcedureRangeExecState
{
public:
    enum DESTINATION_MODE : int;
    enum RANGE_STATE : int;

    virtual ~BGSProcedureRangeExecState();   // slot 0
    virtual void CleanUp(BGSProcedureCleanUpContext& arContext);   // slot 1
    virtual void RecycleChildren();   // slot 2
    virtual const BGSTopicSubtypeUnion* GetDialogueTopicSelection() const;   // slot 3
    virtual const IAIWorldLocation* GetHoldPositionLocation() const;   // slot 4
    virtual const BSFixedString& QType() const;   // slot 5
    virtual void SaveGame(BGSSaveFormBuffer*, CustomActorPackageData*);   // slot 6
    virtual void LoadGame(BGSLoadFormBuffer*, CustomActorPackageData*);   // slot 7
    virtual void InitLoadGame(BGSLoadFormBuffer*);   // slot 8

protected:
    char pad08[0x10];
    BSPathingLocation CurrentTargetLocation;   // 0x18
    char pad48[0x44];
    CompanionWarpUtil WarpUtil;   // 0x8C
    float fLastWaypointEvalTime;   // 0x98
    char pad9C[0x24];
    BGSProcedureRangeExecState::RANGE_STATE eState;   // 0xC0
    BGSProcedureRangeExecState::DESTINATION_MODE eDestination;   // 0xC4
    char padC8[0x8];
    int iSpliceStartIndex;   // 0xD0
    int iSpliceEndIndex;   // 0xD4
    AITimeStamp MovementTimer;   // 0xD8
    AITimeStamp GoToLeaderCooldown;   // 0xDC
    AITimeStamp SideSwitchCooldown;   // 0xE0
    NiPoint3 IdleWanderPoint;   // 0xE4
    bool bDoSplice;   // 0xF0
    bool bPreferRightSide;   // 0xF1
    bool RequiresDirectPathFromLeader;   // 0xF2
    bool IsVisible;   // 0xF3
    char padF4[0xc];
};
