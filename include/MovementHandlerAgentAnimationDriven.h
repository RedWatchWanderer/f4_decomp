// MovementHandlerAgentAnimationDriven
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "MovementHandlerAgent.h"

class BSFixedString;
class IMovementControllerRegisterInterface;

class MovementHandlerAgentAnimationDriven : public MovementHandlerAgent
{
public:
    virtual const BSFixedString& GetAgentType() const;   // slot 1
    virtual unsigned char GetAgentSaveType() const;   // slot 2
    virtual void RegisterWithController(IMovementControllerRegisterInterface& arRegisterInterface);   // slot 4
    virtual void UnregisterWithController();   // slot 10

    static unsigned char QClassAgentSaveType();

private:
    char pad20[0x38];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x58
    char pad60[0x8];
};
