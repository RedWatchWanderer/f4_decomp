// bhkBipedOrientationController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "bhkICharOrientationController.h"

class bhkCharacterController;
class hkContactPoint;
class hkVector4f;

class bhkBipedOrientationController : public bhkICharOrientationController
{
private:
    virtual void SetSizeImpl(bhkCharacterController&, float);   // slot 1
    virtual void UpdateSupportQueryLocationsImpl(bhkCharacterController&);   // slot 2
    virtual void AddToClosestSupportImpl(const hkVector4f&);   // slot 3
    virtual int AdjustCastBasedOnSupportImpl(bhkCharacterController&, const hkVector4f&, hkVector4f&);   // slot 4
    virtual void AdjustMovingBumpedObjectImpl(bhkCharacterController&, const hkVector4f&, float, hkVector4f&);   // slot 5
    virtual void ApplyRotationForBumpedCharacterImpl(bhkCharacterController&, const hkContactPoint&, bhkCharacterController&);   // slot 6
    virtual bool IsContactPointTooHighImpl(bhkCharacterController&, float, float, int, bool&);   // slot 7
    virtual void CalculatePitchAndRollImpl(bhkCharacterController&);   // slot 8
    virtual void ResetSupportImpl();   // slot 9
    virtual bool IsReleasableImpl();   // slot 10

    char pad08[0x8];
};
