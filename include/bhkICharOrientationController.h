// bhkICharOrientationController
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class bhkCharacterController;
class bhkWorld;
class hkContactPoint;
class hkVector4f;

class bhkICharOrientationController
{
public:
    virtual ~bhkICharOrientationController();   // slot 0
private:
    virtual void SetSizeImpl(bhkCharacterController&, float) = 0;   // slot 1
    virtual void UpdateSupportQueryLocationsImpl(bhkCharacterController&) = 0;   // slot 2
    virtual void AddToClosestSupportImpl(const hkVector4f&) = 0;   // slot 3
    virtual int AdjustCastBasedOnSupportImpl(bhkCharacterController&, const hkVector4f&, hkVector4f&) = 0;   // slot 4
    virtual void AdjustMovingBumpedObjectImpl(bhkCharacterController&, const hkVector4f&, float, hkVector4f&) = 0;   // slot 5
    virtual void ApplyRotationForBumpedCharacterImpl(bhkCharacterController&, const hkContactPoint&, bhkCharacterController&) = 0;   // slot 6
    virtual bool IsContactPointTooHighImpl(bhkCharacterController&, float, float, int, bool&) = 0;   // slot 7
    virtual void CalculatePitchAndRollImpl(bhkCharacterController&) = 0;   // slot 8
    virtual void ResetSupportImpl() = 0;   // slot 9
    virtual bool IsReleasableImpl() = 0;   // slot 10
    virtual void UpdateSupportedImpl(bool&);   // slot 11
    virtual void SetWorldImpl(bhkWorld*);   // slot 12
    virtual void UpdateNoSimImpl();   // slot 13
    virtual void EnableNoSimImpl(bool);   // slot 14
};
