// CombatPathingGoalPolicyFindFlankCover
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatPathingGoalPolicyFindCover.h"

class BGSLoadGameBuffer;

class CombatPathingGoalPolicyFindFlankCover : public CombatPathingGoalPolicyFindCover
{
public:
    void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);

protected:
    float fThreatHeading;   // 0x10
    char pad14[0x4];
};
