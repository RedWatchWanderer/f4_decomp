// MovementHandlerArbiter
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "MovementArbiter.h"

class BSFixedString;
class BSPathingStreamRead;
class BSPathingStreamWrite;
class IMovementControllerRegisterInterface;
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

private:
    char pad18[0x2c];
    unsigned int MyID;   // 0x44
    char pad48[0x18];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x60
    char pad68[0x18];
};
