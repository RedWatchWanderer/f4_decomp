// CombatInventory
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "AITimer.h"
#include "BSReadWriteLock.h"

class CombatController;

class CombatInventory
{
public:
    float QEffectiveDistanceMin() const;
    float QRawMaxRange() const;

protected:
    CombatController* pCombatController;   // 0x0
    char pad08[0x1a0];
    AITimer UpdateTimer;   // 0x1A8
    float fMaxRange;   // 0x1B0
    float fOptimalMinRange;   // 0x1B4
    float fOptimalMaxRange;   // 0x1B8
    float fActorExtents;   // 0x1BC
    float fActorCollisionExtents;   // 0x1C0
    float fEffectiveDistanceMin;   // 0x1C4
    float fEffectiveDistanceMax;   // 0x1C8
    float fMaximumOffensiveRange;   // 0x1CC
    float fMaximumOptimalOffensiveRange;   // 0x1D0
    float fMinimumRange;   // 0x1D4
    float fOptimalRangeMult;   // 0x1D8
    float fDetectionRange;   // 0x1DC
    unsigned int uiItemRestrictions;   // 0x1E0
    unsigned short usAvailableEquipSlots;   // 0x1E4
    unsigned short usDefaultEquipmentSlots;   // 0x1E6
    char pad1E8[0x4];
    BSReadWriteLock Lock;   // 0x1EC
    char pad1F4[0x4];
};
