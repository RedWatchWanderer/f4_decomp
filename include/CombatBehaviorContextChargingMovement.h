// CombatBehaviorContextChargingMovement
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AITimeStamp.h"

class CombatBehaviorContextChargingMovement
{
public:
    float CalcFlipVeryNearDynamicObjectChance();
    bool CheckShouldFlipThrow(bool abVeryNear);
    bool QCanSideswipe() const;
    bool QCanStartSideswipe() const;
    void SetTimeUntilChargeRoarAllowed(float afTime);

protected:
    char pad00[0x30];
    AITimeStamp AllowFlipDynamicObject;   // 0x30
    AITimeStamp AllowRecheckNearDynamicObject;   // 0x34
    AITimeStamp AllowAOEAttack;   // 0x38
    AITimeStamp AllowSideswipe;   // 0x3C
    AITimeStamp AllowChargeRoar;   // 0x40
    AITimeStamp AllowDisengage;   // 0x44
    char pad48[0x4];
    float fTimeInCloseProximityToTarget;   // 0x4C
    float fTimeNearTargetWithoutHitting;   // 0x50
    bool bKeepTryingToFlipThrow;   // 0x54
    char pad55[0x1b];
};
