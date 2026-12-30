// MovementControllerNullDataTracker
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "IMovementControllerDataTracker.h"

struct MovementUpdateDataSmallDelta;

class MovementControllerNullDataTracker : public IMovementControllerDataTracker
{
public:
    virtual void TrackData(const MovementUpdateDataSmallDelta&);   // slot 1
};
