// hknpSimulation
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class hknpSimulationContext;
class hknpSolverData;
class hknpWorld;

class hknpSimulation
{
public:
    virtual ~hknpSimulation();   // slot 0
    virtual void collide(hknpSimulationContext&, hknpSolverData*&) = 0;   // slot 1
    virtual void solve(hknpSimulationContext&, hknpSolverData*) = 0;   // slot 2
    virtual void checkConsistency(hknpWorld*, int);   // slot 3
};
