// GuardUtils::FindActorToWarn
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class Actor;
class IAIWorldLocation;
class PackageTarget;
class TESObjectREFR;
class TESQuest;

namespace GuardUtils {
struct FindActorToWarn
{
    Actor* QActorToWarn() const;

private:
    TESObjectREFR* pGuardedRef;   // 0x0
    Actor& rActor;   // 0x8
    TESQuest* pQuest;   // 0x10
    Actor* pActorToWarn;   // 0x18
    Actor* pActorAlreadyBeingWarned;   // 0x20
    PackageTarget* pSuspiciousOf;   // 0x28
    bool bOwned;   // 0x30
    char pad31[0x3];
    float fAlreadyWarningActorRadius2;   // 0x34
    const IAIWorldLocation* pWarnLocation;   // 0x38
    const IAIWorldLocation* pWarnAttackLocation;   // 0x40
    const IAIWorldLocation* pAttackLocation;   // 0x48
};
}
