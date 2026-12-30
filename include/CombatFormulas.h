// CombatFormulas
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "TESObjectWEAP.h"

class TESAmmo;
class TESForm;

class CombatFormulas
{
public:
    static float CalcWeaponDamage(
        const TESForm* apActorForm, const TESObjectWEAP::InstanceData* apWeapon, float afCondition, float afDamageMultiplier);
    static float CalcWeaponDamage(const TESForm*, const TESObjectWEAP::InstanceData*, const TESAmmo*, float, float);
    static float CalcWeaponReach(float afReachMultiplier);
    static float GetRandomBetween(float afMin, float afMax);
};
