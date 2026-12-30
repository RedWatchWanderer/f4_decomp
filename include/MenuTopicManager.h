// MenuTopicManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// MenuTopicManager derives from BSTEventSink<MenuOpenCloseEvent>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

template <class T0>
class BSTEventSource;
class MenuOpenCloseEvent;
enum BSEventNotifyControl : int;

class MenuTopicManager
{
public:
    virtual ~MenuTopicManager();   // slot 0
    virtual BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent&, BSTEventSource<MenuOpenCloseEvent>*);   // slot 1

    bool QLeaveOpen();
    bool QReady3rdPersonCamera();
    void SetDialogueMenuOpen(bool abflag);
    void SetDialogueMenuSlow(bool abflag);
    void SetForceCameraRotation(bool abFlag);
    void SetOutofDialogueMenuTimer(float afTime);
    void SetReady3rdPersonCamera(bool abReady);
    void StartCamera();
    void StopCamera();

protected:
    char pad08[0x20];
    float fReLookTimer;   // 0x28
    float fNotInMenuTimer;   // 0x2C
    float fRestartMenuOnFocus;   // 0x30
    float fMenuStart;   // 0x34
    float fButtonShowTimer;   // 0x38
    NiPoint3 CenterPoint;   // 0x3C
    unsigned int uiNumRefsInScene;   // 0x48
    bool bMenuOpen;   // 0x4C
    bool bShutMenu;   // 0x4D
    bool bCanSkip;   // 0x4E
    bool bShuttingDown;   // 0x4F
    bool bMenuSlow;   // 0x50
    bool bDoneFOV;   // 0x51
    bool bLeaveMenuOpen;   // 0x52
    bool bShowhelpbutton;   // 0x53
    bool bNeedEnterDialogueAction;   // 0x54
    bool bAllowInput;   // 0x55
    bool b3rdPersonCameraReady;   // 0x56
    bool bSpeechChallengeAlwaysSucceed;   // 0x57
    bool bSpeechChallengeAlwaysFail;   // 0x58
    bool overSceneActor;   // 0x59
    bool bForceCameraRotationonStart;   // 0x5A
    char pad5B[0x5];
};
