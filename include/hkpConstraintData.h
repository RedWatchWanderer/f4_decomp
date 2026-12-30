// hkpConstraintData
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkBool;
class hkClass;
struct hkResult;
class hkpConstraintQueryIn;
class hkpConstraintQueryOut;

class hkpConstraintData : public hkReferencedObject
{
public:
    struct ConstraintInfo;
    struct RuntimeInfo;

    virtual int getType() const = 0;   // slot 4
    virtual void getConstraintInfo(hkpConstraintData::ConstraintInfo&) const = 0;   // slot 5
    virtual hkBool isValid() const = 0;   // slot 6
    virtual void setMaximumLinearImpulse(float);   // slot 7
    virtual void setMaximumAngularImpulse(float);   // slot 8
    virtual void setBreachImpulse(float);   // slot 9
    virtual float getMaximumLinearImpulse() const;   // slot 10
    virtual float getMaximumAngularImpulse() const;   // slot 11
    virtual float getBreachImpulse() const;   // slot 12
    virtual void setBodyToNotify(int);   // slot 13
    virtual unsigned char getNotifiedBodyIndex() const;   // slot 14
    // void setSolvingMethod(hkpConstraintAtom::SolvingMethod)
    virtual void slot15();   // slot 15
    virtual hkResult setInertiaStabilizationFactor(const float);   // slot 16
    virtual hkResult getInertiaStabilizationFactor(float&) const;   // slot 17
    virtual void getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const = 0;   // slot 18
    // hkpSolverResults * getSolverResults(hkpConstraintRuntime *) const
    virtual void slot19() const;   // slot 19
    // void addInstance(hkpConstraintRuntime *, int) const
    virtual void slot20() const;   // slot 20
    virtual void buildJacobian(const hkpConstraintQueryIn&, hkpConstraintQueryOut&);   // slot 21
    virtual hkBool isBuildJacobianCallbackRequired() const;   // slot 22
    virtual void buildJacobianCallback(const hkpConstraintQueryIn&, const hkpConstraintQueryOut&);   // slot 23

    static const hkClass& staticClass();

    unsigned __int64 m_userData;   // 0x10
};
