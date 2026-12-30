// CombatPathingGoalPolicyInvestigateLocation
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatPathingGoalPolicyFindCover.h"

class BGSLoadGameBuffer;

class CombatPathingGoalPolicyInvestigateLocation : public CombatPathingGoalPolicyFindCover
{
public:
    void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);

protected:
    char pad10[0x28];
    float fLOSDistance;   // 0x38
    char pad3C[0x4];
};
