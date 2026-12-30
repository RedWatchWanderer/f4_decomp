// MovementPathManagerArbiter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"
#include "MovementArbiter.h"

class BSFixedString;
class IMovementControllerRegisterInterface;
class IMovementPathManagerDataTracker;
struct MovementUpdateDataLargeDelta;
struct MovementUpdateDataSmallDelta;

class MovementPathManagerArbiter : public MovementArbiter
{
public:
    enum PATH_MANAGER_STATE : int;

    virtual const BSFixedString& GetPipelineStage() const;   // slot 1
    virtual const BSFixedString& GetArbiterType() const;   // slot 2
    virtual unsigned char GetArbiterSaveType() const;   // slot 3
    virtual void UpdateSmallDelta(MovementUpdateDataSmallDelta&);   // slot 8
    virtual void UpdateLargeDelta(MovementUpdateDataLargeDelta&);   // slot 9

    static unsigned char QClassArbiterSaveType();

private:
    char pad18[0x28];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x40
    MovementPathManagerArbiter::PATH_MANAGER_STATE eState;   // 0x48
    char pad4C[0x1c];
    BSReadWriteLock Lock;   // 0x68
    unsigned int MyID;   // 0x70
    char pad74[0x4];
    IMovementPathManagerDataTracker* pDataTracker;   // 0x78
};
