// HorseCameraState
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ThirdPersonState.h"

class HorseCameraState : public ThirdPersonState
{
public:
    virtual void SetFreeRotationMode(bool, bool);   // slot 19

protected:
    char pad138[0x4];
    float fLastHorseHeading;   // 0x13C
    bool bAtMaxHorseAngle;   // 0x140
    char pad141[0x7];
};
