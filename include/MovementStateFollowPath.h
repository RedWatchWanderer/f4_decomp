// MovementStateFollowPath
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "MovementAgent.h"

class BSFixedString;
class IMovementControllerRegisterInterface;
struct IPipelineStageInterface;

class MovementStateFollowPath : public MovementAgent
{
public:
    virtual const BSFixedString& GetAgentType() const;   // slot 1
    virtual unsigned char GetAgentSaveType() const;   // slot 2
    virtual IPipelineStageInterface* GetPipelineStageInterface(const BSFixedString&);   // slot 3

    static unsigned char QClassAgentSaveType();

private:
    char pad18[0x8];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x20
};
