// IMovementControllerDataTracker
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

struct MovementUpdateDataSmallDelta;

class IMovementControllerDataTracker
{
public:
    virtual ~IMovementControllerDataTracker();   // slot 0
    virtual void TrackData(const MovementUpdateDataSmallDelta&) = 0;   // slot 1
};
