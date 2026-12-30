// bhkCharRigidBodyControllerCinfo
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "bhkCharacterControllerCinfo.h"

class hkQuaternionf;
class hkVector4f;

class bhkCharRigidBodyControllerCinfo : public bhkCharacterControllerCinfo
{
private:
    virtual void SetPositionImpl(const hkVector4f&);   // slot 1
    virtual void SetOrientationImpl(const hkQuaternionf&);   // slot 2
    virtual float GetKeepDistanceImpl() const;   // slot 3
    virtual float GetContactAngleSensitivityImpl() const;   // slot 4
    virtual void SetContactAngleSensitivityImpl(float);   // slot 5
    virtual float GetStepHeightMultiplier() const;   // slot 6

    char padA0[0xa0];
};
