// AutoVanityState
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESCameraState.h"

class AutoVanityState : public TESCameraState
{
public:
    virtual void End();   // slot 10

protected:
    float fAutoVanityRot;   // 0x28
    char pad2C[0x4];
};
