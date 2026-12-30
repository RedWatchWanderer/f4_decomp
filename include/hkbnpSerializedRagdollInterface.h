// hkbnpSerializedRagdollInterface
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "hkbRagdollInterface.h"

class hkQsTransformf;
class hkReferencedObject;
struct hkResult;
class hkaSkeleton;
class hkbPhysicsInterface;
class hknpRagdollData;

class hkbnpSerializedRagdollInterface : public hkbRagdollInterface
{
public:
    virtual bool isInWorld() const;   // slot 4
    virtual hkbRagdollInterface* clone() const;   // slot 5
    virtual void scaleBy(float);   // slot 6
    virtual hkReferencedObject* getRigidBodyOfBone(int) const;   // slot 7
    virtual hkReferencedObject* getConstraintOfBone(int) const;   // slot 8
    virtual void updateConstraints();   // slot 9
    virtual const hkaSkeleton* getSkeleton() const;   // slot 10
    virtual void setSkeleton(hkaSkeleton*);   // slot 11
    virtual void getPoseWorldSpace(hkQsTransformf*) const;   // slot 12
    virtual void setPoseWorldSpace(const hkQsTransformf*);   // slot 13
    virtual void addToWorld(hkbPhysicsInterface*) const;   // slot 14
    virtual void removeFromWorld() const;   // slot 15
    virtual void setRigidBodyDisabled(hkReferencedObject*, bool);   // slot 16
    virtual bool isRigidBodyDisabled(hkReferencedObject*) const;   // slot 17
    virtual bool isAnyRigidBodyDisabled() const;   // slot 18
    virtual bool isBoneDisabled(int) const;   // slot 19
    virtual hkResult addRagdollToWorld(hkbPhysicsInterface*);   // slot 20
    virtual void setDisabledRigidBodiesSize(short);   // slot 21
    virtual int getDisabledRigidBodySize() const;   // slot 22

private:
    hknpRagdollData* pRagdollData;   // 0x10
};
