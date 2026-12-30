// MovementAgentPathFollowerStandard
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"
#include "MovementAgent.h"
#include "NiPoint3A.h"
#include "PathFollowerStateFollowPathToParameter.h"

class BSFixedString;
class IMovementControllerRegisterInterface;
class IPathFollowerState;
struct IPipelineStageInterface;

class MovementAgentPathFollowerStandard : public MovementAgent
{
public:
    enum CANNED_TURN_STATE : int;
    enum PATH_FOLLOWER_STATE : int;

    virtual const BSFixedString& GetAgentType() const;   // slot 1
    virtual unsigned char GetAgentSaveType() const;   // slot 2
    virtual IPipelineStageInterface* GetPipelineStageInterface(const BSFixedString&);   // slot 3

    static unsigned char QClassAgentSaveType();

private:
    char pad18[0x78];
    PathFollowerStateFollowPathToParameter FollowPathToParameterState;   // 0x90
    char padD0[0xa0];
    NiPoint3A LastMovementEuler;   // 0x170
    NiPoint3A LastPointOnPath;   // 0x180
    float fLastParameter;   // 0x190
    unsigned int MyID;   // 0x194
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x198
    BSReadWriteLock Lock;   // 0x1A0
    MovementAgentPathFollowerStandard::PATH_FOLLOWER_STATE eState;   // 0x1A8
    char pad1AC[0x2c];
    IPathFollowerState* pCurrentState;   // 0x1D8
    float fPointOnRadiusParameter;   // 0x1E0
    float fNextActionParameter;   // 0x1E4
    float fNextActionSpeed;   // 0x1E8
    unsigned int uiNextNodeWithAction;   // 0x1EC
    unsigned int uiPathWaitForUpdateFrameCount;   // 0x1F0
    MovementAgentPathFollowerStandard::CANNED_TURN_STATE eCannedTurnState;   // 0x1F4
    bool bNextActionNormalized;   // 0x1F8
    char pad1F9[0x7];
};
