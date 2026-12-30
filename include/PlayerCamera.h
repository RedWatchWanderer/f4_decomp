// PlayerCamera
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"
#include "TESCamera.h"
#include "hknpCollisionTypes.h"

class TESCameraState;

class PlayerCamera : public TESCamera
{
public:
    float GetAdjusted1stPersonFOV() const;
    bool QIsInFreeCameraMode() const;
    void ReturnToLastTempState();
    void UpdateFreeCamera();
private:
    TESCameraState* PopState();
    bool QCameraEquals(unsigned int auiState) const;

    char pad38[0x110];
    hknpBodyId CameraBodyId;   // 0x148
    char pad14C[0x1c];
    float fWorldFOV;   // 0x168
    float f1stPersonFOV;   // 0x16C
    float fFOVAdjustCurrent;   // 0x170
    float fFOVAdjustTarget;   // 0x174
    float fFOVAdjustPerSec;   // 0x178
    float fFOVAnimatorAdjust;   // 0x17C
    float fCollisionDistPercent;   // 0x180
    float fCurPlayerVisible;   // 0x184
    NiPoint3 bufferedCameraPos;   // 0x188
    float fHeading;   // 0x194
    float fTimeInPitchZero;   // 0x198
    float fOriginalPitchToZero;   // 0x19C
    unsigned int uiFurnitureCollisionGroup;   // 0x1A0
    bool bAllowAutoVanityMode;   // 0x1A4
    bool bBowZoomedIn;   // 0x1A5
    bool bFreeRotationReady;   // 0x1A6
    bool bCameraPosBuffered;   // 0x1A7
    bool bZeroOutPitch;   // 0x1A8
    bool bAdjustFOV;   // 0x1A9
    bool bTrailerCameraMode;   // 0x1AA
    bool bPipboyMode;   // 0x1AB
    bool bSavedFadeOutCloseActors;   // 0x1AC
    char pad1AD[0x3];
};
