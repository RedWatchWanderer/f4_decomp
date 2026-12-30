// MovementHandlerAgentPlayerControls
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSReadWriteLock.h"
#include "IMovementSetPlayerControls.h"
#include "MovementHandlerAgent.h"

class BSFixedString;
class IMovementControllerRegisterInterface;

class MovementHandlerAgentPlayerControls : public MovementHandlerAgent
{
public:
    virtual const BSFixedString& GetAgentType() const;   // slot 1
    virtual unsigned char GetAgentSaveType() const;   // slot 2

    static unsigned char QClassAgentSaveType();

private:
    char pad20[0x28];
    float LastSelectedIdleToDirection;   // 0x48
    float CurrentFrameToDirection;   // 0x4C
    float NewIdleSelectionDelay;   // 0x50
    float DisableLargeDeltaTimer;   // 0x54
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x58
    BSReadWriteLock Lock;   // 0x60
    IMovementSetPlayerControls::PLAYER_CONTROLLED_INPUT eInputType;   // 0x68
    float DelayRunToWalkTime;   // 0x6C
    bool DampenOutput;   // 0x70
    char pad71[0x3];
    float DampenAccelerationMultiplier;   // 0x74
    float StartMovementDelayTime;   // 0x78
    float DampenTimeReducedTime;   // 0x7C
    float LastFrozenTime;   // 0x80
    float TimeUntilRun;   // 0x84
    float TimeSinceRun;   // 0x88
    bool WaitingForAnimation;   // 0x8C
    bool LargeDeltaAnimFailed;   // 0x8D
    char pad8E[0x2];
};
