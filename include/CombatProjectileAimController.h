// CombatProjectileAimController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AITimeStamp.h"
#include "BSFixedString.h"
#include "CombatAimController.h"
#include "CombatRange.h"
#include "NiPoint2.h"
#include "NiPoint3.h"

class BGSProjectile;

class CombatProjectileAimController : public CombatAimController
{
public:
    float QImpactTime() const;

protected:
    BGSProjectile* pProjectile;   // 0x40
    float fProjectileSpeed;   // 0x48
    float fProjectileRadius;   // 0x4C
    float fProjectileDelay;   // 0x50
    NiPoint3 AnticipatedLocation;   // 0x54
    NiPoint3 AnticipatedRotation;   // 0x60
    NiPoint2 AnticipatedAimAngles;   // 0x6C
    NiPoint3 AnticipatedFireLocation;   // 0x74
    NiPoint3 TargetLocation;   // 0x80
    NiPoint3 TargetLocationOffset;   // 0x8C
    NiPoint3 AimOffset;   // 0x98
    float fImpactTime;   // 0xA4
    float fFireTime;   // 0xA8
    CombatRange Range;   // 0xAC
    float fAimVariance;   // 0xB4
    char padB8[0x8];
    AITimeStamp fBlockedTimeStamp;   // 0xC0
    char padC4[0x4];
    BSFixedString FireNodeName;   // 0xC8
};
