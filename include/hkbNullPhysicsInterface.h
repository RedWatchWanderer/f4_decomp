// hkbNullPhysicsInterface
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "hkbPhysicsInterface.h"

class hkBool;
class hkQsTransformf;
class hkReferencedObject;
class hkRootLevelContainer;
struct hkSimplePropertyValue;
class hkVector4f;
class hkbCharacterController;
struct hkbCharacterControllerInstanceSetup;
struct hkbCharacterControllerSetup;
class hkbCharacterSetup;
struct hkbConstraintInstanceSetup;
struct hkbConstraintSetup;
class hkbRagdollController;
struct hkbRagdollControllerInstanceSetup;
struct hkbRagdollControllerSetup;
class hkbRagdollInterface;

class hkbNullPhysicsInterface : public hkbPhysicsInterface
{
public:
    virtual hkbRagdollInterface* createRagdollInterface(const hkbCharacterSetup*, const hkRootLevelContainer&) const;   // slot 4
    virtual hkbCharacterController* createCharacterController(const hkbCharacterControllerSetup&, const hkbCharacterControllerInstanceSetup&) const;   // slot 5
    virtual hkbRagdollController* createRagdollController(const hkbRagdollControllerSetup&, const hkbRagdollControllerInstanceSetup&) const;   // slot 6
    virtual hkBool isRigidBodyInWorld(hkReferencedObject*) const;   // slot 7
    virtual hkBool isCollisionEnabled(unsigned int, unsigned int) const;   // slot 8
    virtual void getGravity(hkVector4f&) const;   // slot 9
    virtual void step(float);   // slot 10
protected:
    virtual void getRigidBodyCenterOfMassImpl(hkReferencedObject*, hkVector4f&) const;   // slot 12
    virtual void setRigidBodyTransformImpl(hkReferencedObject*, const hkQsTransformf&) const;   // slot 13
    virtual void getRigidBodyTransformImpl(hkReferencedObject*, hkQsTransformf&) const;   // slot 14
    virtual void setRigidBodyLinearVelocityImpl(hkReferencedObject*, const hkVector4f&) const;   // slot 17
    virtual void getRigidBodyLinearVelocityImpl(hkReferencedObject*, hkVector4f&) const;   // slot 18
    virtual void setRigidBodyAngularVelocityImpl(hkReferencedObject*, const hkVector4f&) const;   // slot 19
    virtual void getRigidBodyAngularVelocityImpl(hkReferencedObject*, hkVector4f&) const;   // slot 20
    // hkbRigidBodySetup::Type getRigidBodyTypeImpl(hkReferencedObject *) const
    virtual void slot21() const;   // slot 21
    // void setRigidBodyTypeImpl(hkReferencedObject *, hkbRigidBodySetup::Type, hkbRagdollInterface *) const
    virtual void slot22() const;   // slot 22
    virtual unsigned int getRigidBodyCollisionFilterInfoImpl(hkReferencedObject*) const;   // slot 23
    virtual void setRigidBodyCollisionFilterInfoImpl(hkReferencedObject*, unsigned int) const;   // slot 24
    virtual void disableRigidBodyCollisionImpl(hkReferencedObject*, hkReferencedObject*, int) const;   // slot 25
    virtual hkSimplePropertyValue getRigidBodyPropertyImpl(hkReferencedObject*, unsigned short) const;   // slot 26
    virtual void setRigidBodyPropertyImpl(hkReferencedObject*, unsigned short, hkSimplePropertyValue) const;   // slot 27
    virtual hkReferencedObject* createConstraintImpl(const hkbConstraintSetup&, const hkbConstraintInstanceSetup&);   // slot 28
    virtual void removeConstraintImpl(hkReferencedObject*);   // slot 29
};
