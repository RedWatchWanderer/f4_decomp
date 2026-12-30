// CombatPathingGoalPolicyFindCover
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatPathingGoalPolicy.h"

class BGSLoadGameBuffer;

class CombatPathingGoalPolicyFindCover : public CombatPathingGoalPolicy
{
public:
    void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);

private:
    char pad08[0x8];
};
