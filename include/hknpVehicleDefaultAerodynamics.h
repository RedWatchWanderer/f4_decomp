// hknpVehicleDefaultAerodynamics
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hknpVehicleAerodynamics.h"

class hknpVehicleInstance;

class hknpVehicleDefaultAerodynamics : public hknpVehicleAerodynamics
{
public:
    virtual float calcAerodynamicDrag(float) const;   // slot 5
    virtual float calcAerodynamicLift(float forwardVelocity) const;   // slot 6
    virtual void calcAerodynamics(const float, const hknpVehicleInstance*, hknpVehicleAerodynamics::AerodynamicsDragOutput&);   // slot 4

    float m_airDensity;   // 0x10
    float m_frontalArea;   // 0x14
    float m_dragCoefficient;   // 0x18
    float m_liftCoefficient;   // 0x1C
    hkVector4f m_extraGravityws;   // 0x20
};
