// CombatPathBuilderCovered
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "CombatPathBuilder.h"

class CombatNavmeshSearch;

class CombatPathBuilderCovered : public CombatPathBuilder
{
protected:
    virtual void BuildPathStep();   // slot 4
    virtual CombatNavmeshSearch* CreateNavmeshSearch();   // slot 6
};
