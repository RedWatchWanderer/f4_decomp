// MovementPostUpdateArbiter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "MovementArbiter.h"
#include "NiPoint3.h"

class BSFixedString;
class IMovementControllerRegisterInterface;
struct MovementUpdateDataLargeDelta;
struct MovementUpdateDataSmallDelta;

class MovementPostUpdateArbiter : public MovementArbiter
{
public:
    virtual const BSFixedString& GetPipelineStage() const;   // slot 1
    virtual const BSFixedString& GetArbiterType() const;   // slot 2
    virtual unsigned char GetArbiterSaveType() const;   // slot 3
    virtual void UpdateSmallDelta(MovementUpdateDataSmallDelta&);   // slot 8
    virtual void UpdateLargeDelta(MovementUpdateDataLargeDelta&);   // slot 9

    static unsigned char QClassArbiterSaveType();

private:
    char pad18[0x78];
    NiPoint3 LastDeltaRequested;   // 0x90
    bool bLastDeltaRequestedStored;   // 0x9C
    char pad9D[0x3];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0xA0
    char padA8[0x8];
};
