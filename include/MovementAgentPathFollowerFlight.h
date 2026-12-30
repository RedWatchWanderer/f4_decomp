// MovementAgentPathFollowerFlight
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"
#include "MovementAgent.h"

class BSFixedString;
class IMovementControllerRegisterInterface;
struct IPipelineStageInterface;

class MovementAgentPathFollowerFlight : public MovementAgent
{
public:
    virtual const BSFixedString& GetAgentType() const;   // slot 1
    virtual unsigned char GetAgentSaveType() const;   // slot 2
    virtual IPipelineStageInterface* GetPipelineStageInterface(const BSFixedString&);   // slot 3

    static unsigned char QClassAgentSaveType();

private:
    char pad18[0x50];
    float fApproximateSolutionDistance;   // 0x68
    float fSolutionDistanceTraveled;   // 0x6C
    unsigned int uiCurPathNodeIndex;   // 0x70
    unsigned int uiLastPathNodeIndex;   // 0x74
    char pad78[0x30];
    unsigned int MyID;   // 0xA8
    char padAC[0x4];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0xB0
    BSReadWriteLock Lock;   // 0xB8
    char padC0[0x20];
};
