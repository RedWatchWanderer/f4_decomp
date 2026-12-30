// ThirdPersonState
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "NiPoint2.h"
#include "NiPoint3.h"
#include "NiQuaternion.h"
#include "TESCameraState.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class NiAVObject;
class NiNode;

class ThirdPersonState : public TESCameraState
{
public:
    virtual void ProcessWeaponDrawnChange(bool);   // slot 17
    virtual bool GetFreeRotationMode() const;   // slot 18
    virtual void SetFreeRotationMode(bool, bool);   // slot 19
protected:
    virtual void UpdateRotation();   // slot 20
    virtual void HandleLookInput(const NiPoint2&);   // slot 21
public:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);   // slot 14
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 15
    virtual void Revert(BGSLoadFormBuffer*);   // slot 16

protected:
    NiQuaternion Rotation;   // 0x28
    NiQuaternion AnimationRotation;   // 0x38
    NiPoint3 Translation;   // 0x48
    NiPoint3 PreCollisionTranslation;   // 0x54
    NiPoint3 TargetShoulderOffset;   // 0x60
    NiPoint3 CurrentShoulderOffset;   // 0x6C
    NiPoint3 AnimationTranslation;   // 0x78
    NiPoint3 LastTranslation;   // 0x84
    NiPoint3 RootOffset;   // 0x90
    NiPoint3 SideOffsetCollisionBlend;   // 0x9C
    NiPoint3 NearestHit;   // 0xA8
    NiPoint3 NearestHitDir;   // 0xB4
    NiPoint2 FreeRotation;   // 0xC0
    BSFixedString AnimatedBoneName;   // 0xC8
    NiAVObject* p3rdPersonCameraObj;   // 0xD0
    NiNode* p3rdPersonFOVControl;   // 0xD8
    char padE0[0x8];
    float fTargetZoomOffset;   // 0xE8
    float fCurrentZoomOffset;   // 0xEC
    float fTargetYaw;   // 0xF0
    float fCurrentYaw;   // 0xF4
    float fCameraHeightAdjust;   // 0xF8
    float fSavedZoomOffset;   // 0xFC
    float fPitchZoomOffset;   // 0x100
    float fZoomChange;   // 0x104
    NiPoint2 _StartTogglePOVFreeRot;   // 0x108
    float fCollisionRecoveryFactor;   // 0x110
    float fSavedCollisionPercent;   // 0x114
    float fAnimationBlend;   // 0x118
    float fAnimationBlendDirection;   // 0x11C
    float fSearchDistanceBlend;   // 0x120
    float fSearchLastCameraYaw;   // 0x124
    bool bFreeRotationEnabled;   // 0x128
    bool bZoomingInto1st;   // 0x129
    bool bShow3rdPersonModel;   // 0x12A
    bool bPreserveRotation;   // 0x12B
    bool bAnimatorMode;   // 0x12C
    bool bApplyOffsets;   // 0x12D
    bool bTogglePOVPressRegistered;   // 0x12E
    bool bWasUsingScreenSpaceLastFrame;   // 0x12F
    bool bIronSights;   // 0x130
    char pad131[0x7];
};
