// hknpMxContactSolver
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"
#include "hknpCollisionTypes.h"
#include "hknpContactConstraintSolver.h"

template <typename T>
class hkArrayBase;
class hknpCsContactJacGrid;
class hknpCsContactJacRange;
class hknpCsContactJacWriter;
class hknpSimulationThreadContext;

namespace hkBlockStreamBase {
class Range;
}

class hknpMxContactSolver : public hknpContactConstraintSolver
{
public:
    virtual hknpContactSolverType::Enum getContactSolverType();   // slot 6
    // void createInjectors(int, hknpCsContactJacInjector **)
    virtual void slot7();   // slot 7
    // void destroyInjectors(hknpCsContactJacInjector **, int)
    virtual void slot8();   // slot 8
    // void bindInjectors(hknpCsContactJacInjector **, hknpCsContactJacWriter **, int)
    virtual void slot9();   // slot 9
    // void flushInjectors(hknpCsContactJacInjector **, int)
    virtual void slot10();   // slot 10
    // void initInjector(hknpCsContactJacInjector *, const hknpMotion *, const hknpBody *, const hknpMotion *, const hknpBody *)
    virtual void slot11();   // slot 11
    // void setMergeFriction(hknpCsContactJacInjector *, unsigned int)
    virtual void slot12();   // slot 12
    // void injectJacobian(hknpCsContactJacInjector *, unsigned int, const hknpSimulationThreadContext *, const hknpSolverInfo &, const hknpManifoldCollisionCache *, const hknpManifold *, const hknpCdBodyBase &, const hknpCdBodyBase &)
    virtual void slot13();   // slot 13
    virtual void initConstants(float, float);   // slot 14
    // void hintUsingSameBodies(hknpCsContactJacInjector *)
    virtual void slot15();   // slot 15
    // void resetHintUsingSameBodies(hknpCsContactJacInjector *)
    virtual void slot16();   // slot 16
    virtual void moveCrossGridRanges(hknpSimulationThreadContext*, const hkArrayBase<hknpCsContactJacRange const*>&, hknpCsContactJacWriter*, hknpCsContactJacGrid*, hknpCsContactJacWriter*, hknpCsContactJacGrid*);   // slot 17
    virtual void copyCrossGridJacobians(hknpSimulationThreadContext*, const hkArrayBase<hkBlockStreamBase::Range const*>&, hknpCsContactJacWriter*, hknpCsContactJacGrid*, hknpCsContactJacWriter*, hknpCsContactJacGrid*);   // slot 18
};
