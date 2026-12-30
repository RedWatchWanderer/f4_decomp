// CombatManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AITimeStamp.h"
#include "AITimer.h"
#include "BSReadWriteLock.h"

class Actor;
class CombatBlackboard;
class CombatGroup;

class CombatManager
{
public:
    void AddLocalActor(Actor* apActor);
    void NotifyCombatGroupAddedMember(CombatGroup*, Actor* apMember);
    void NotifyCombatGroupAddedTarget(CombatGroup* apGroup, Actor* apTarget);
    void NotifyCombatGroupRemovedMember(CombatGroup*, Actor*);
    void NotifyCombatGroupRemovedTarget(CombatGroup* apGroup, Actor* apTarget);
    void TargetLocalActor(Actor* apActor, CombatGroup* apGroup);
    void UntargetLocalActor(Actor* apActor, CombatGroup* apGroup);

protected:
    char pad00[0x28];
    CombatBlackboard* pCombatBlackboard;   // 0x28
    BSReadWriteLock CombatGroupLock;   // 0x30
    BSReadWriteLock LocalActorLock;   // 0x38
    AITimeStamp fCombatMusicStartedTimeStamp;   // 0x40
    AITimer CombatMusicStopTimer;   // 0x44
    AITimer CombatMusicUpdateTimer;   // 0x4C
    unsigned int uiCombatantCount;   // 0x54
    unsigned int uiNextGroupID;   // 0x58
    char pad5C[0x4];
};
