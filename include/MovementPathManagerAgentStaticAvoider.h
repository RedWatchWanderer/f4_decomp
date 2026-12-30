// MovementPathManagerAgentStaticAvoider
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "MovementErrorTracker.h"
#include "MovementPathManagerAgent.h"

class BSFixedString;
class IMovementControllerRegisterInterface;

class MovementPathManagerAgentStaticAvoider : public MovementPathManagerAgent
{
public:
    enum STATE : int;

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
    MovementPathManagerAgentStaticAvoider::STATE eState;   // 0xC0
    char padC4[0x4];
};
