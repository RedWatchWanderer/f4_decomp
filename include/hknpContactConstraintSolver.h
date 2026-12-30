// hknpContactConstraintSolver
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"
#include "hknpCollisionTypes.h"
#include "hknpConstraintSolver.h"

template <typename T>
class hkArrayBase;
class hknpCsContactJacGrid;
class hknpCsContactJacRange;
class hknpCsContactJacWriter;
class hknpSimulationThreadContext;

namespace hkBlockStreamBase {
class Range;
}

class hknpContactConstraintSolver : public hknpConstraintSolver
{
public:
    virtual hknpContactSolverType::Enum getContactSolverType() = 0;   // slot 6
    // void createInjectors(int, hknpCsContactJacInjector **) = 0
    virtual void slot7() = 0;   // slot 7
    // void destroyInjectors(hknpCsContactJacInjector **, int) = 0
    virtual void slot8() = 0;   // slot 8
    // void bindInjectors(hknpCsContactJacInjector **, hknpCsContactJacWriter **, int) = 0
    virtual void slot9() = 0;   // slot 9
    // void flushInjectors(hknpCsContactJacInjector **, int) = 0
    virtual void slot10() = 0;   // slot 10
    // void initInjector(hknpCsContactJacInjector *, const hknpMotion *, const hknpBody *, const hknpMotion *, const hknpBody *) = 0
    virtual void slot11() = 0;   // slot 11
    // void setMergeFriction(hknpCsContactJacInjector *, unsigned int) = 0
    virtual void slot12() = 0;   // slot 12
    // void injectJacobian(hknpCsContactJacInjector *, unsigned int, const hknpSimulationThreadContext *, const hknpSolverInfo &, const hknpManifoldCollisionCache *, const hknpManifold *, const hknpCdBodyBase &, const hknpCdBodyBase &) = 0
    virtual void slot13() = 0;   // slot 13
    virtual void initConstants(float, float) = 0;   // slot 14
    // void hintUsingSameBodies(hknpCsContactJacInjector *) = 0
    virtual void slot15() = 0;   // slot 15
    // void resetHintUsingSameBodies(hknpCsContactJacInjector *) = 0
    virtual void slot16() = 0;   // slot 16
    virtual void moveCrossGridRanges(hknpSimulationThreadContext*, const hkArrayBase<hknpCsContactJacRange const*>&, hknpCsContactJacWriter*, hknpCsContactJacGrid*, hknpCsContactJacWriter*, hknpCsContactJacGrid*) = 0;   // slot 17
    virtual void copyCrossGridJacobians(hknpSimulationThreadContext*, const hkArrayBase<hkBlockStreamBase::Range const*>&, hknpCsContactJacWriter*, hknpCsContactJacGrid*, hknpCsContactJacWriter*, hknpCsContactJacGrid*) = 0;   // slot 18
};
