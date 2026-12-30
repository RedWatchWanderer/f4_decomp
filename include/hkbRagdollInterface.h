// hkbRagdollInterface
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkClass;
class hkQsTransformf;
struct hkResult;
class hkaSkeleton;
class hkbPhysicsInterface;

class hkbRagdollInterface : public hkReferencedObject
{
public:
    virtual bool isInWorld() const = 0;   // slot 4
    virtual hkbRagdollInterface* clone() const = 0;   // slot 5
    virtual void scaleBy(float) = 0;   // slot 6
    virtual hkReferencedObject* getRigidBodyOfBone(int) const = 0;   // slot 7
    virtual hkReferencedObject* getConstraintOfBone(int) const = 0;   // slot 8
    virtual void updateConstraints() = 0;   // slot 9
    virtual const hkaSkeleton* getSkeleton() const = 0;   // slot 10
    virtual void setSkeleton(hkaSkeleton*) = 0;   // slot 11
    virtual void getPoseWorldSpace(hkQsTransformf*) const = 0;   // slot 12
    virtual void setPoseWorldSpace(const hkQsTransformf*) = 0;   // slot 13
    virtual void addToWorld(hkbPhysicsInterface*) const = 0;   // slot 14
    virtual void removeFromWorld() const = 0;   // slot 15
    virtual void setRigidBodyDisabled(hkReferencedObject*, bool) = 0;   // slot 16
    virtual bool isRigidBodyDisabled(hkReferencedObject*) const = 0;   // slot 17
    virtual bool isAnyRigidBodyDisabled() const = 0;   // slot 18
    virtual bool isBoneDisabled(int) const = 0;   // slot 19
    virtual hkResult addRagdollToWorld(hkbPhysicsInterface*) = 0;   // slot 20
    virtual void setDisabledRigidBodiesSize(short) = 0;   // slot 21
    virtual int getDisabledRigidBodySize() const = 0;   // slot 22

    static const hkClass& staticClass();
};
