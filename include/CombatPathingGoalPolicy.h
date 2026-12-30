// CombatPathingGoalPolicy
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class CombatNavmeshSearch;
class CombatNavmeshSearchNode;
class NiPoint3;

class CombatPathingGoalPolicy
{
public:
    bool GetGoalLocation(NiPoint3&) const;
    float GetHeuristic(const CombatNavmeshSearchNode&) const;
protected:
    static unsigned int GenerateClassType(const char* apString);

    CombatNavmeshSearch* pSearch;   // 0x0
};
