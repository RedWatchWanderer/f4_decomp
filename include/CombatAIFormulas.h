// CombatAIFormulas
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class Actor;

class CombatAIFormulas
{
public:
    static float CalcBlockTime(Actor* apActor);
    static float CalcDefensiveMult(Actor* apActor);
    static float CalcDefensiveMultOffset(Actor* apActor);
    static float CalcDesiredRangeScoreMult(Actor* apActor);
    static float CalcFindAttackLocationSearchDistance(Actor* apActor);
    static float CalcOffensiveMultOffset(Actor* apActor);
    static float Interpolate(float afValue, float afOutputRangeMin, float afOutputRangeMid, float afOutputRangeMax);
};
