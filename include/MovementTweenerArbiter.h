// MovementTweenerArbiter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "MovementArbiter.h"
#include "MovementCorrection.h"

class BSFixedString;
template <class T, class U>
class IMovementAgentDataTracker;
class IMovementControllerRegisterInterface;
struct IMovementTweenerAgent;
struct MovementTweenerAgentOutputData;
struct MovementUpdateDataLargeDelta;
struct MovementUpdateDataSmallDelta;

class MovementTweenerArbiter : public MovementArbiter
{
public:
    virtual const BSFixedString& GetPipelineStage() const;   // slot 1
    virtual const BSFixedString& GetArbiterType() const;   // slot 2
    virtual unsigned char GetArbiterSaveType() const;   // slot 3
    virtual void UpdateSmallDelta(MovementUpdateDataSmallDelta&);   // slot 8
    virtual void UpdateLargeDelta(MovementUpdateDataLargeDelta&);   // slot 9

    static unsigned char QClassArbiterSaveType();

private:
    char pad18[0x38];
    MovementCorrection ErrorCorrection;   // 0x50
    unsigned int MyID;   // 0xE0
    char padE4[0x1c];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x100
    IMovementAgentDataTracker<IMovementTweenerAgent,MovementTweenerAgentOutputData>* pDataTracker;   // 0x108
};
