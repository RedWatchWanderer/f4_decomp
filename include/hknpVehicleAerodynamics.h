// hknpVehicleAerodynamics
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hknpVehicleInstance;

class hknpVehicleAerodynamics : public hkReferencedObject
{
public:
    struct AerodynamicsDragOutput;

    virtual void calcAerodynamics(const float, const hknpVehicleInstance*, hknpVehicleAerodynamics::AerodynamicsDragOutput&) = 0;   // slot 4
};
