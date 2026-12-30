// CombatState
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AITimeStamp.h"
#include "AITimer.h"
#include "NiPoint3.h"

class Actor;
class BGSWorldLocation;
class CombatController;
class TESObjectREFR;
class TESObjectWEAP;
enum ACTOR_LOS_LOCATION : int;

class CombatState
{
public:
    void AddUnreachableTarget(Actor* apTarget, const BGSWorldLocation& arTargetWorldLoc, float afDistance);
    void ModifyUnreachableTargetDistance(Actor* apTarget, const BGSWorldLocation& arTargetWorldLoc, float afDistance, bool abMax);
    void PreActivateReference(TESObjectREFR* apRef);
    bool QTargetDetected() const;
    bool QTargetLost() const;
    bool QTargetUnknown() const;
    void ReloadingWeapon(TESObjectWEAP*, bool);
    void SetUnreachableTarget(Actor* apTarget, const BGSWorldLocation& arTargetWorldLoc, float afDistance);

private:
    char pad00[0x18];
    CombatController* pCombatController;   // 0x18
    bool bTargetDetected;   // 0x20
    bool bTargetLost;   // 0x21
    bool bTargetKnown;   // 0x22
    bool bTargetSuspected;   // 0x23
    bool bTargetInvestigated;   // 0x24
    bool bTargetConfirmed;   // 0x25
    bool bTargetLOS;   // 0x26
    bool bTarget360LOS;   // 0x27
    bool bTargetObstructed;   // 0x28
    char pad29[0x3];
    ACTOR_LOS_LOCATION eTargetLOSLocation;   // 0x2C
    NiPoint3 TargetLastSeenLocation;   // 0x30
    NiPoint3 TargetLastVisibleLocation;   // 0x3C
    AITimeStamp fTargetLastSeenTimeStamp;   // 0x48
    AITimeStamp fTargetLastDetectedTimeStamp;   // 0x4C
    AITimeStamp fTargetLastObstructedTimeStamp;   // 0x50
    float fTargetVisibility;   // 0x54
    AITimeStamp fLastAttackTimeStamp;   // 0x58
    AITimeStamp fLastAttackedTimeStamp;   // 0x5C
    AITimeStamp fLastDamagedTimeStamp;   // 0x60
    AITimeStamp fLastIncapacitatedTimeStamp;   // 0x64
    AITimeStamp fPathStartedTimeStamp;   // 0x68
    bool bInitializing;   // 0x6C
    bool bFleeing;   // 0x6D
    unsigned char cStartingConfidence;   // 0x6E
    unsigned char cCurrentConfidence;   // 0x6F
    float fThreatRatio;   // 0x70
    float fConfidenceModifier;   // 0x74
    float fContinuousDamageTaken;   // 0x78
    float fThreatScore;   // 0x7C
    char pad80[0x30];
    AITimer ThreatRatioUpdateTimer;   // 0xB0
    AITimer ThreatUpdateTimer;   // 0xB8
};
