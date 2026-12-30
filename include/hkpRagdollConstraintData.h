// hkpRagdollConstraintData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkpBallSocketConstraintAtom.h"
#include "hkpConstraintData.h"
#include "hkpSetupStabilizationAtom.h"

class hkBool;
class hkpConstraintMotor;

class hkpRagdollConstraintData : public hkpConstraintData
{
public:
    enum MotorIndex : int
    {
        MOTOR_TWIST,
        MOTOR_PLANE,
        MOTOR_CONE,
    };
    struct Atoms
    {
        char pad00[0x90];
        hkpSetupStabilizationAtom m_setupStabilization;   // 0x90
        char padA0[0xd0];
        hkpBallSocketConstraintAtom m_ballSocket;   // 0x170
    };

    virtual int getType() const;   // slot 4
    virtual void getConstraintInfo(hkpConstraintData::ConstraintInfo&) const;   // slot 5
    virtual hkBool isValid() const;   // slot 6
    virtual float getBreachImpulse() const;   // slot 12
    virtual void setBodyToNotify(int bodyIdx);   // slot 13
    virtual unsigned char getNotifiedBodyIndex() const;   // slot 14
    virtual void getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const;   // slot 18

    void setConeMotor(hkpConstraintMotor* motor);
    void setMotor(hkpRagdollConstraintData::MotorIndex index, hkpConstraintMotor* newMotor);
    void setPlaneMotor(hkpConstraintMotor* motor);
    void setTwistMotor(hkpConstraintMotor* motor);

    char pad18[0x8];
    hkpRagdollConstraintData::Atoms m_atoms;   // 0x20
};
