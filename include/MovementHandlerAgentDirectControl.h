// MovementHandlerAgentDirectControl
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"
#include "MovementHandlerAgent.h"
#include "NiPoint3.h"

class BSFixedString;
class IMovementControllerRegisterInterface;

class MovementHandlerAgentDirectControl : public MovementHandlerAgent
{
public:
    virtual const BSFixedString& GetAgentType() const;   // slot 1
    virtual unsigned char GetAgentSaveType() const;   // slot 2
    virtual void RegisterWithController(IMovementControllerRegisterInterface& arRegisterInterface);   // slot 4
    virtual void UnregisterWithController();   // slot 10

    static unsigned char QClassAgentSaveType();

private:
    char pad20[0x28];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x48
    BSReadWriteLock Lock;   // 0x50
    NiPoint3 TargetMovementDirectionEuler;   // 0x58
    float fTargetMovementSpeedMult;   // 0x64
    NiPoint3 TargetMovementRotationSpeedMult;   // 0x68
    char pad74[0x4];
};
