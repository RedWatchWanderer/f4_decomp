// BGSProcedureSandboxExecState
// Generated from PC_PDB_2019 for the functions of this class.
// BGSProcedureSandboxExecState derives from BGSTypedItem<BGSProcedureSandboxExecState,IProcedureTreeExecState>, which is not written as a base here; its virtual functions are listed in the class.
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
class IProcedureTreeExecState;
class PackageTarget;

namespace BGSSandbox {
enum ACTIVITY : int;
enum PROCEDURE : int;
enum STATE : int;
}

class BGSProcedureSandboxExecState
{
public:
    virtual ~BGSProcedureSandboxExecState();   // slot 0
    virtual void CleanUp(BGSProcedureCleanUpContext&);   // slot 1
    virtual void RecycleChildren();   // slot 2
    virtual const BGSTopicSubtypeUnion* GetDialogueTopicSelection() const;   // slot 3
    virtual const IAIWorldLocation* GetHoldPositionLocation() const;   // slot 4
    virtual const BSFixedString& QType() const;   // slot 5
protected:
    virtual void SaveGame(BGSSaveFormBuffer*, CustomActorPackageData*);   // slot 6
    virtual void LoadGame(BGSLoadFormBuffer*, CustomActorPackageData*);   // slot 7
    virtual void InitLoadGame(BGSLoadFormBuffer*);   // slot 8

    BGSSandbox::PROCEDURE GetSandboxProcedure() const;

    BGSSandbox::STATE eState;   // 0x8
    char pad0C[0x34];
private:
    const IAIWorldLocation* pLocation;   // 0x40
    const PackageTarget* pAllowedTargets;   // 0x48
    char pad50[0x10];
    int iNumPendingPathRequests;   // 0x60
    unsigned int uiBitFlag;   // 0x64
    BGSSandbox::PROCEDURE eProcedure;   // 0x68
    char pad6C[0x4];
    IProcedureTreeExecState* pProcedureExecState;   // 0x70
    char pad78[0x20];
    float fProcedureDuration;   // 0x98
    float fLastTimeChanged;   // 0x9C
    AITimeStamp NextTimeToChangeLocations;   // 0xA0
    AITimeStamp NextTimeToScanWorld;   // 0xA4
    AITimeStamp AtLocationLongEnough;   // 0xA8
    int iIdleMarkers;   // 0xAC
    float HeightUp;   // 0xB0
    float HeightDown;   // 0xB4
    char padB8[0x4];
    unsigned char cCurrentTargetMarker;   // 0xBC
    char padBD[0x7];
    unsigned int iActivityStartDay;   // 0xC4
    float fActivityStartHour;   // 0xC8
    float fActivityDuration;   // 0xCC
    float fEnergy;   // 0xD0
    float fMinWanderDist;   // 0xD4
    BGSSandbox::ACTIVITY eActivity;   // 0xD8
    unsigned char ucProcedureWeight[7];   // 0xDC
    bool bStarted;   // 0xE3
    bool bShouldPickNewProcedure;   // 0xE4
    bool bChair;   // 0xE5
    bool bBed;   // 0xE6
    bool bWanderPreferred;   // 0xE7
    bool bMightHaveNextLocation;   // 0xE8
    bool bReservationWasStolen;   // 0xE9
    bool bUseOwnedOnly;   // 0xEA
    bool bSceneFiller;   // 0xEB
    char padEC[0x4];
};
