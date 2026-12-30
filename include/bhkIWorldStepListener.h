// bhkIWorldStepListener
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
template <class T>
class NiPointer;
class bhkNPCollisionObject;
struct hkTaskGraph;
class hknpSolverData;

class bhkIWorldStepListener
{
public:
    virtual ~bhkIWorldStepListener();   // slot 0
private:
    virtual void BeforeWholePhysicsUpdate_GenerateGraphImpl(int, hkTaskGraph*);   // slot 1
    virtual void BeforeWholePhysicsUpdate_FinishImpl();   // slot 2
    virtual void BeforeAnyPhysicsStep_GenerateGraphImpl(int, hkTaskGraph*, float, float);   // slot 3
    virtual void BeforeAnyPhysicsStep_FinishImpl(float, float);   // slot 4
    virtual void BetweenPhysicsCollideAndSolve_GenerateGraphImpl(int, hkTaskGraph*, hknpSolverData*, float, float);   // slot 5
    virtual void BetweenPhysicsCollideAndSolve_FinishImpl(hknpSolverData*, float, float);   // slot 6
    virtual void AfterAnyPhysicsStep_GenerateGraphImpl(int, hkTaskGraph*, float, float);   // slot 7
    virtual void AfterAnyPhysicsStep_FinishImpl(float, float);   // slot 8
    virtual void AfterWholePhysicsUpdate_GenerateGraphImpl(int, hkTaskGraph*);   // slot 9
    virtual void AfterWholePhysicsUpdate_FinishImpl();   // slot 10

protected:
    BSTArray<BSTArray<NiPointer<bhkNPCollisionObject>,BSTArrayHeapAllocator>,BSTArrayHeapAllocator>* pDeferredReleaseColObjs;   // 0x8
};
