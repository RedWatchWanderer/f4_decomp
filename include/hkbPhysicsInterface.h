// hkbPhysicsInterface
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hkBool;
class hkClass;
class hkLocalFrame;
class hkQsTransformf;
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

class hkbPhysicsInterface : public hkReferencedObject
{
public:
    virtual hkbRagdollInterface* createRagdollInterface(const hkbCharacterSetup*, const hkRootLevelContainer&) const = 0;   // slot 4
    virtual hkbCharacterController* createCharacterController(const hkbCharacterControllerSetup&, const hkbCharacterControllerInstanceSetup&) const = 0;   // slot 5
    virtual hkbRagdollController* createRagdollController(const hkbRagdollControllerSetup&, const hkbRagdollControllerInstanceSetup&) const = 0;   // slot 6
    virtual hkBool isRigidBodyInWorld(hkReferencedObject*) const = 0;   // slot 7
    virtual hkBool isCollisionEnabled(unsigned int, unsigned int) const = 0;   // slot 8
    virtual void getGravity(hkVector4f&) const = 0;   // slot 9
    virtual void step(float) = 0;   // slot 10
    virtual void endFrame();   // slot 11
protected:
    virtual void getRigidBodyCenterOfMassImpl(hkReferencedObject*, hkVector4f&) const = 0;   // slot 12
    virtual void setRigidBodyTransformImpl(hkReferencedObject*, const hkQsTransformf&) const = 0;   // slot 13
    virtual void getRigidBodyTransformImpl(hkReferencedObject*, hkQsTransformf&) const = 0;   // slot 14
    virtual void getRigidBodyFutureTransformImpl(hkReferencedObject*, float, hkQsTransformf&) const;   // slot 15
    virtual const hkLocalFrame* getRigidBodyLocalFrameImpl(hkReferencedObject*) const;   // slot 16
    virtual void setRigidBodyLinearVelocityImpl(hkReferencedObject*, const hkVector4f&) const = 0;   // slot 17
    virtual void getRigidBodyLinearVelocityImpl(hkReferencedObject*, hkVector4f&) const = 0;   // slot 18
    virtual void setRigidBodyAngularVelocityImpl(hkReferencedObject*, const hkVector4f&) const = 0;   // slot 19
    virtual void getRigidBodyAngularVelocityImpl(hkReferencedObject*, hkVector4f&) const = 0;   // slot 20
    // hkbRigidBodySetup::Type getRigidBodyTypeImpl(hkReferencedObject *) const = 0
    virtual void slot21() const = 0;   // slot 21
    // void setRigidBodyTypeImpl(hkReferencedObject *, hkbRigidBodySetup::Type, hkbRagdollInterface *) const = 0
    virtual void slot22() const = 0;   // slot 22
    virtual unsigned int getRigidBodyCollisionFilterInfoImpl(hkReferencedObject*) const = 0;   // slot 23
    virtual void setRigidBodyCollisionFilterInfoImpl(hkReferencedObject*, unsigned int) const = 0;   // slot 24
    virtual void disableRigidBodyCollisionImpl(hkReferencedObject*, hkReferencedObject*, int) const = 0;   // slot 25
    virtual hkSimplePropertyValue getRigidBodyPropertyImpl(hkReferencedObject*, unsigned short) const = 0;   // slot 26
    virtual void setRigidBodyPropertyImpl(hkReferencedObject*, unsigned short, hkSimplePropertyValue) const = 0;   // slot 27
    virtual hkReferencedObject* createConstraintImpl(const hkbConstraintSetup&, const hkbConstraintInstanceSetup&) = 0;   // slot 28
    virtual void removeConstraintImpl(hkReferencedObject*) = 0;   // slot 29

public:
    static const hkClass& staticClass();

private:
    char pad10[0x8];
};
