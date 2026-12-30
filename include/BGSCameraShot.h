// BGSCameraShot
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "TESCondition.h"
#include "TESForm.h"

class BGSCameraShot : public TESForm
{
public:
    enum CAM_ACTION : int;
    enum CAM_OBJECT : int;
    struct CAMERA_SHOT_DATA
    {
        BGSCameraShot::CAM_ACTION eCameraAction;   // 0x0
        BGSCameraShot::CAM_OBJECT eLocation;   // 0x4
        BGSCameraShot::CAM_OBJECT eTarget;   // 0x8
        unsigned int iFlags;   // 0xC
        float fPlayerTimeMult;   // 0x10
        float fTargetTimeMult;   // 0x14
        float fGlobalTimeMult;   // 0x18
        float fMaxTime;   // 0x1C
        float fMinTime;   // 0x20
        float fTargetPercentBetweenActors;   // 0x24
        float fNearTargetDistance;   // 0x28
        float fLocationSpring;   // 0x2C
        float fTargetSpring;   // 0x30
        float fRotationOffsetX;   // 0x34
        float fRotationOffsetY;   // 0x38
        float fRotationOffsetZ;   // 0x3C
    };

    virtual void ClearData();   // slot 8

    float GetPlayerTimeMult() const;
    BGSCameraShot::CAM_OBJECT GetTargetObject() const;

protected:
    char pad20[0x40];
    BGSCameraShot::CAMERA_SHOT_DATA Data;   // 0x60
    TESCondition Conditions;   // 0xA0
};
