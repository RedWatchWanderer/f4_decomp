// MovementPathManagerAgentStaticAvoider
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "MovementErrorTracker.h"
#include "MovementPathManagerAgent.h"

class BSFixedString;
class IMovementControllerRegisterInterface;

class MovementPathManagerAgentStaticAvoider : public MovementPathManagerAgent
{
public:
    virtual const BSFixedString& GetAgentType() const;   // slot 1
    virtual unsigned char GetAgentSaveType() const;   // slot 2

    static unsigned char QClassAgentSaveType();

private:
    char pad20[0x10];
    unsigned int MyID;   // 0x30
    char pad34[0x4];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x38
    MovementErrorTracker ErrorTracker;   // 0x40
    char pad78[0x40];
    float fErrorDistanceThreshold;   // 0xB8
    float fErrorTimeThreshold;   // 0xBC
    char padC0[0x8];
};
