// MovementTweenerAgentTargetPosAndVel
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "MovementTweenerAgent.h"
#include "NiPoint3.h"

class BSFixedString;
class IMovementControllerRegisterInterface;

class MovementTweenerAgentTargetPosAndVel : public MovementTweenerAgent
{
public:
    virtual const BSFixedString& GetAgentType() const;   // slot 1
    virtual unsigned char GetAgentSaveType() const;   // slot 2

    static unsigned char QClassAgentSaveType();

private:
    char pad20[0x2c];
    NiPoint3 GoalLocation;   // 0x4C
    NiPoint3 EndVelocity;   // 0x58
    NiPoint3 GoalRotation;   // 0x64
    NiPoint3 EndRotSpeed;   // 0x70
    unsigned int MyID;   // 0x7C
    float fStartTime;   // 0x80
    float fEndTime;   // 0x84
    float fStartTimeRotate;   // 0x88
    float fEndTimeRotate;   // 0x8C
    float fClipTime;   // 0x90
    bool UpdateToFaceTarget;   // 0x94
    char pad95[0x3];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x98
};
