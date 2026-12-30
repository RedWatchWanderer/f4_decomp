// MovementAgentActorAvoider
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "MovementAgent.h"

class BSFixedString;
class IMovementControllerRegisterInterface;
struct IPipelineStageInterface;

class MovementAgentActorAvoider : public MovementAgent
{
public:
    enum STATE : int;

    virtual const BSFixedString& GetAgentType() const;   // slot 1
    virtual unsigned char GetAgentSaveType() const;   // slot 2
    virtual IPipelineStageInterface* GetPipelineStageInterface(const BSFixedString&);   // slot 3

    static unsigned char QClassAgentSaveType();

private:
    char pad18[0x18];
    unsigned int MyID;   // 0x30
    char pad34[0x4];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x38
    char pad40[0x28];
    MovementAgentActorAvoider::STATE eState;   // 0x68
    char pad6C[0x4];
};
