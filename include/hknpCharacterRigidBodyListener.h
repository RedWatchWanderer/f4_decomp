// hknpCharacterRigidBodyListener
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hknpCharacterRigidBody;

class hknpCharacterRigidBodyListener : public hkReferencedObject
{
public:
    // unsigned int filterContactPoint(hknpCharacterRigidBody *, hknpCharacterRigidBody::ContactPointInfo &)
    virtual void slot4();   // slot 4
    // void onPostCollide(hknpCharacterRigidBody *, hknpSolverData &, hkArray<hknpCharacterRigidBody::ContactPointInfo,hkContainerHeapAllocator> &)
    virtual void slot5();   // slot 5
    virtual void onPostSolve(hknpCharacterRigidBody* characterRB);   // slot 6
};
