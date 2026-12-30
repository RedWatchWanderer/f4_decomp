// MovementPlannerArbiter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "MovementArbiter.h"

class BSFixedString;
class BSPathingStreamRead;
template <class T, class U>
class IMovementAgentDataTracker;
class IMovementControllerRegisterInterface;
struct IMovementPlannerAgent;
class MovementPlannerAgentReturnDataSmallDelta;
struct MovementUpdateDataLargeDelta;
struct MovementUpdateDataSmallDelta;

class MovementPlannerArbiter : public MovementArbiter
{
public:
    struct StateData
    {
        float fTimeSinceLastUnblockedTranslation;   // 0x0
        bool bArbitrateResults;   // 0x4
        char pad05[0x3];
    };

    virtual const BSFixedString& GetPipelineStage() const;   // slot 1
    virtual const BSFixedString& GetArbiterType() const;   // slot 2
    virtual unsigned char GetArbiterSaveType() const;   // slot 3
    virtual void Init(BSPathingStreamRead&);   // slot 7
    virtual void UpdateSmallDelta(MovementUpdateDataSmallDelta&);   // slot 8
    virtual void UpdateLargeDelta(MovementUpdateDataLargeDelta&);   // slot 9

    static unsigned char QClassArbiterSaveType();

private:
    char pad18[0x8];
    MovementPlannerArbiter::StateData State;   // 0x20
    unsigned int MyID;   // 0x28
    char pad2C[0x34];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x60
    IMovementAgentDataTracker<IMovementPlannerAgent,MovementPlannerAgentReturnDataSmallDelta>* pDataTracker;   // 0x68
};
