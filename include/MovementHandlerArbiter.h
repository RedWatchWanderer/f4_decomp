// MovementHandlerArbiter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "MovementArbiter.h"

class BSFixedString;
class BSPathingStreamRead;
class BSPathingStreamWrite;
template <class T, class U>
class IMovementAgentDataTracker;
class IMovementControllerRegisterInterface;
struct IMovementHandlerAgent;
struct MovementHandlerOutputDataSmallDelta;
struct MovementHandlerUpdateDataSmallDelta;
struct MovementUpdateDataLargeDelta;
struct MovementUpdateDataSmallDelta;

class MovementHandlerArbiter : public MovementArbiter
{
public:
    virtual const BSFixedString& GetPipelineStage() const;   // slot 1
    virtual const BSFixedString& GetArbiterType() const;   // slot 2
    virtual unsigned char GetArbiterSaveType() const;   // slot 3
    virtual void RegisterWithController(IMovementControllerRegisterInterface& arRegisterInterface);   // slot 4
    virtual void UpdateSmallDelta(MovementUpdateDataSmallDelta&);   // slot 8
    virtual void UpdateLargeDelta(MovementUpdateDataLargeDelta&);   // slot 9
    virtual void UnregisterWithController();   // slot 12
    virtual void SaveGame(BSPathingStreamWrite&) const;   // slot 13
    virtual void LoadGame(BSPathingStreamRead&);   // slot 14

    static unsigned char QClassArbiterSaveType();
    void SetInDataTracker(IMovementAgentDataTracker<IMovementHandlerAgent,MovementHandlerUpdateDataSmallDelta>& arTracker);
    void SetOutDataTracker(IMovementAgentDataTracker<IMovementHandlerAgent,MovementHandlerOutputDataSmallDelta>& arTracker);

private:
    char pad18[0x2c];
    unsigned int MyID;   // 0x44
    char pad48[0x18];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x60
    char pad68[0x8];
    IMovementAgentDataTracker<IMovementHandlerAgent,MovementHandlerUpdateDataSmallDelta>* pInDataTracker;   // 0x70
    IMovementAgentDataTracker<IMovementHandlerAgent,MovementHandlerOutputDataSmallDelta>* pOutDataTracker;   // 0x78
};
