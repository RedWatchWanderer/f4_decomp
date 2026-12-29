// hknpMultithreadedSimulation
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hknpSimulation.h"

class hknpSimulationContext;
class hknpSolverData;
class hknpWorld;

class hknpMultithreadedSimulation : public hknpSimulation
{
public:
    virtual void collide(hknpSimulationContext&, hknpSolverData*&);   // slot 1
    virtual void solve(hknpSimulationContext&, hknpSolverData*);   // slot 2
    virtual void checkConsistency(hknpWorld* world, int checkFlags);   // slot 3

protected:
    static void checkConsistencyOfCollisionCaches(hknpWorld* world, int checkFlags, bool allowNewGridsToBeInvalid);

    char pad08[0x148];
    hknpSolverData* m_solverData;   // 0x150
    char pad158[0x48];
};
