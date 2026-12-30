// AiFormulas
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class ActorValueInfo;
class ActorValueOwner;
enum SOUND_LEVEL : int;

class AiFormulas
{
public:
    static float AVDeriveBowSpeedBonus(const ActorValueOwner* apActor, const ActorValueInfo& arInfo);
    static float AVDeriveVoiceRate(const ActorValueOwner* apActor, const ActorValueInfo& arInfo);
    static float ComputeTimeTillNextWander(int aiEngergyLevel);
    static float GetFollowRadiusStartMoving(float afbasePackRadius);
    static float GetFollowRadiusWalk(float afbasePackRadius);
    static int GetSoundLevelValue(SOUND_LEVEL aeSoundLevel, float afSoundLevelMult);
    static void ModEarnedExperience(float afXPModifier, float& arfXPOut);
};
