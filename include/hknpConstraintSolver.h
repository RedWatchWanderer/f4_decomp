// hknpConstraintSolver
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hknpCsJacRange;
class hknpCsUint8Writer;
struct hknpIdxRange;
class hknpSimulationThreadContext;
struct hknpSolverStep;
class hknpSolverStepInfo;
class hknpSolverVelocity;

class hknpConstraintSolver : public hkReferencedObject
{
public:
    virtual hknpCsJacRange* allocateTemps(hknpCsJacRange*, hknpCsUint8Writer**);   // slot 4
    virtual const hknpCsJacRange* solveJacobians(const hknpSimulationThreadContext&, const hknpSolverStepInfo&, const hknpSolverStep&, const hknpCsJacRange*, hknpSolverVelocity*, hknpSolverVelocity*, const hknpIdxRange&, const hknpIdxRange&);   // slot 5
};
