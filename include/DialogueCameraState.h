// DialogueCameraState
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"
#include "ThirdPersonState.h"

class BGSCameraPath;
class BGSCameraShot;
template <class T>
class BSSimpleList;
class ImageSpaceModifierInstanceForm;

class DialogueCameraState : public ThirdPersonState
{
public:
    void CheckClearData();
    void SetAllow1stP(bool abAllow1stP);
    void SetCameraRotation(float afXRot, float afYRot, float afZRot);
    void SetEnteredFrom1stP(bool abEnteredFrom1stP);
    void SetPlayOpening(bool abPlayOpening);
protected:
    void ClearData();

    float fCameraTimer;   // 0x138
    float fCameraMinTimer;   // 0x13C
    BSSimpleList<BGSCameraShot*>* pCameraList;   // 0x140
    BGSCameraShot* pCamera;   // 0x148
    BGSCameraShot* pLastCameraA[4];   // 0x150
    ImageSpaceModifierInstanceForm* pImagespaceMod;   // 0x170
    char pad178[0x48];
    float fPlaybackTimer;   // 0x1C0
    float fNextSceneTimer;   // 0x1C4
    BGSCameraPath* pCameraPath;   // 0x1C8
    int eDialogueCameraAction;   // 0x1D0
    int eDialogueNewCameraAction;   // 0x1D4
    float fDialoguePathMaxTime;   // 0x1D8
    char pad1DC[0x4];
    BGSCameraPath* pForceCameraPath;   // 0x1E0
    int eCameraZoom;   // 0x1E8
    unsigned int uiShootActionsAvailable;   // 0x1EC
    unsigned int uiShootActionsPlayed;   // 0x1F0
    NiPoint3 CamRotation;   // 0x1F4
    NiPoint3 CamTranslation;   // 0x200
    NiPoint3 PlayerStartingPos;   // 0x20C
    bool bPlayerControlsReenabled;   // 0x218
    bool bPlayOpening;   // 0x219
    bool bChangedSpeakerAndListener;   // 0x21A
    bool bEnteredFrom1stP;   // 0x21B
    bool bAllow1stP;   // 0x21C
    bool bPlayingEventCam;   // 0x21D
    char pad21E[0x2];
};
