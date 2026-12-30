// hknpCharacterRigidBodyListener
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hknpCharacterRigidBody.h"

template <typename T, typename A>
class hkArray;
struct hkContainerHeapAllocator;
class hknpSolverData;

class hknpCharacterRigidBodyListener : public hkReferencedObject
{
public:
    virtual unsigned int filterContactPoint(hknpCharacterRigidBody* characterRB, hknpCharacterRigidBody::ContactPointInfo& contactInOut);   // slot 4
    virtual void onPostCollide(hknpCharacterRigidBody* characterRB, hknpSolverData& solverData, hkArray<hknpCharacterRigidBody::ContactPointInfo,hkContainerHeapAllocator>& newContactPoints);   // slot 5
    virtual void onPostSolve(hknpCharacterRigidBody* characterRB);   // slot 6
};
