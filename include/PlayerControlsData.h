// PlayerControlsData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiPoint2.h"

struct PlayerControlsData
{
    NiPoint2 MoveInputVec;   // 0x0
    NiPoint2 LookInputVec;   // 0x8
    NiPoint2 LookInputVecNormalized;   // 0x10
    NiPoint2 PrevMoveVec;   // 0x18
    NiPoint2 PrevLookVec;   // 0x20
    char pad28[0x1c];
    bool bAutoMove;   // 0x44
    bool bRunning;   // 0x45
    bool bTogglePOV;   // 0x46
    bool bVanityModeEnabled;   // 0x47
    bool bCheckHeldStates;   // 0x48
    bool bSetupHeldStatesForRelease;   // 0x49
    char pad4A[0x2];
};
