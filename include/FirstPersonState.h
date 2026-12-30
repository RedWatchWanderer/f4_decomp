// FirstPersonState
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"
#include "TESCameraState.h"

class NiAVObject;
class NiNode;

class FirstPersonState : public TESCameraState
{
public:
    void Clear3D();

protected:
    NiPoint3 LastPosition;   // 0x28
    NiPoint3 LastFrameSpringVelocity;   // 0x34
    NiPoint3 DampeningOffset;   // 0x40
    char pad4C[0x4];
    NiAVObject* p1stPersonCameraObj;   // 0x50
    NiNode* p1stPersonFOVControl;   // 0x58
    float fSittingRotation;   // 0x60
    float fSittingPitch;   // 0x64
    float fCurrPitchOffsetMult;   // 0x68
    float fPrevPitchOffsetMult;   // 0x6C
    float fCurrentPitchOffset;   // 0x70
    float fTargetPitchOffset;   // 0x74
    float fIronSightsAnim;   // 0x78
    float DampeningWeight;   // 0x7C
    bool bCameraOverride;   // 0x80
    bool bCameraPitchOverride;   // 0x81
    bool bIsOffsettingPitch;   // 0x82
    bool bTogglePOVPressRegistered;   // 0x83
    bool bPrevInIronSights;   // 0x84
    char pad85[0x3];
};
