// MovementTweenerAgentFixedDelta
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "MovementTweenerAgent.h"
#include "NiPoint3.h"

class BSFixedString;
class IMovementControllerRegisterInterface;

class MovementTweenerAgentFixedDelta : public MovementTweenerAgent
{
public:
    virtual const BSFixedString& GetAgentType() const;   // slot 1
    virtual unsigned char GetAgentSaveType() const;   // slot 2

    static unsigned char QClassAgentSaveType();

private:
    char pad20[0x14];
    unsigned int MyID;   // 0x34
    NiPoint3 NormalizedTranslation;   // 0x38
    NiPoint3 StartVelocity;   // 0x44
    NiPoint3 EndVelocity;   // 0x50
    NiPoint3 NormalizedRotation;   // 0x5C
    NiPoint3 StartRotSpeed;   // 0x68
    NiPoint3 EndRotSpeed;   // 0x74
    float fStartTime;   // 0x80
    float fEndTime;   // 0x84
    float fStartRotateTime;   // 0x88
    float fEndRotateTime;   // 0x8C
    float fClipTime;   // 0x90
    char pad94[0x4];
    IMovementControllerRegisterInterface* pRegisterInterface;   // 0x98
};
