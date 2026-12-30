// CombatGroup
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AITimeStamp.h"
#include "AITimer.h"
#include "BGSWorldLocation.h"
#include "BSReadWriteLock.h"

class CombatBlackboard;
struct CombatSearchDoor;
class TESObjectREFR;

class CombatGroup
{
public:
    CombatSearchDoor* GetCombatSearchDoor(TESObjectREFR* apDoor);
    float GetMemberCombatStrength();
    float GetMemberTotalHealth();
    float GetTargetCombatStrength();
    float GetTargetWeightedDPS();
    CombatBlackboard* QCombatBlackboard() const;
    void ReserveSearchDoor(TESObjectREFR* apDoor);
    void UpdateCombatStrength();

private:
    unsigned int uiGroupID;   // 0x0
    unsigned int uiGroupNum;   // 0x4
    char pad08[0x50];
    AITimer CombatStrengthTimer;   // 0x58
    AITimer UpdateTimer;   // 0x60
    AITimer CombatMusicUpdateTimer;   // 0x68
    AITimer StealthPointUpdateTimer;   // 0x70
    CombatBlackboard* pCombatBlackboard;   // 0x78
    float fMemberTotalHealth;   // 0x80
    float fMemberWeightedDPS;   // 0x84
    float fMemberCombatStrength;   // 0x88
    float fTargetTotalHealth;   // 0x8C
    float fTargetWeightedDPS;   // 0x90
    float fTargetCombatStrength;   // 0x94
    unsigned int uiSearchCount;   // 0x98
    char pad9C[0xc];
    AITimer SearchUpdateTimer;   // 0xA8
    AITimer SearchAreaUpdateTimer;   // 0xB0
    AITimeStamp fSearchStartedTimeStamp;   // 0xB8
    char padBC[0x4];
    BGSWorldLocation SearchCenter;   // 0xC0
    float fSearchRadius;   // 0xD8
    char padDC[0x34];
    unsigned int uiInitializedMemberCount;   // 0x110
    unsigned int uiFleeingMemberCount;   // 0x114
    unsigned int uiNonFleeingMemberCount;   // 0x118
    char cCombatMusicState;   // 0x11C
    char pad11D[0x3];
    BSReadWriteLock Lock;   // 0x120
};
