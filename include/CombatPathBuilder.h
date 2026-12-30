// CombatPathBuilder
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSPathingLocation.h"
#include "IPathBuilder.h"

class CombatNavmeshSearch;

class CombatPathBuilder : public IPathBuilder
{
public:
    enum STATE : int;

    virtual float GetGoalRadius() const;   // slot 3
protected:
    virtual void BuildPathStep() = 0;   // slot 4
    virtual void FinishPath();   // slot 5
    virtual CombatNavmeshSearch* CreateNavmeshSearch() = 0;   // slot 6
public:
    virtual bool BuildPath();   // slot 1
protected:
    virtual bool CheckSearchFinished() const;   // slot 2

    float GetTargetRadius() const;

    char pad08[0x10];
    BSPathingLocation StartLocation;   // 0x18
    CombatPathBuilder::STATE eState;   // 0x48
    unsigned int uiStage;   // 0x4C
    char pad50[0x28];
    unsigned int uiRetryCount;   // 0x78
    char pad7C[0x4];
};
