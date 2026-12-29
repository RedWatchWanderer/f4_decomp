// MovementPlannerArbiter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "MovementArbiter.h"

class BSFixedString;
class IMovementControllerRegisterInterface;
struct MovementUpdateDataLargeDelta;
struct MovementUpdateDataSmallDelta;

class MovementPlannerArbiter : public MovementArbiter
{
public:
    virtual const BSFixedString& GetPipelineStage() const;   // slot 1
    virtual const BSFixedString& GetArbiterType() const;   // slot 2
    virtual unsigned char GetArbiterSaveType() const;   // slot 3
    virtual void UpdateSmallDelta(MovementUpdateDataSmallDelta&);   // slot 8
    virtual void UpdateLargeDelta(MovementUpdateDataLargeDelta&);   // slot 9

    static unsigned char QClassArbiterSaveType();

private:
    char pad18[0x10];
    unsigned int MyID;   // 0x28
    char pad2C[0x34];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x60
    char pad68[0x8];
};
