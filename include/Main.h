// Main
// Generated from PC_PDB_2019 for the functions of this class.
// Main derives from BSTEventSink<PositionPlayerEvent>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ScrapHeap.h"

template <class T0>
class BSTEventSource;
struct HINSTANCE__;
struct HWND__;
struct PositionPlayerEvent;
class TESPageCache;
enum BSEventNotifyControl : int;

class Main
{
public:
    virtual ~Main();   // slot 0
    virtual BSEventNotifyControl ProcessEvent(const PositionPlayerEvent&, BSTEventSource<PositionPlayerEvent>*);   // slot 1

    static void EnableTextureUpdate();
    bool GetFreezeNextFrame();
    static bool GetSceneIsComplex();
    static void OnGameSettingsLoaded();
    void OnIdle_PollControls();
    void OnIdle_PostThreadsProcess();
    void OnIdle_TreeUpdate();
    void OnIdle_UpdateAnimationsAndEffects();
    void OnIdle_UpdateAudio();
    void OnIdle_UpdateIOManager();
    void OnIdle_UpdateMessageBox();
    void OnIdle_UpdatePlayer();
    void OnIdle_UpdateProcessLists();
    void OnIdle_UpdateSky() const;
    void PostSwapProcess();
    void QuitGame();
    void RequestQuitGame();
    void UpdateNonRenderSafeAITasks();
    static void UpdateTextures(float afTime);

protected:
    char pad08[0x18];
    unsigned int uiLocalMapRenderDelay;   // 0x20
    bool bQuitGame;   // 0x24
public:
    bool bResetGame;   // 0x25, protected in the original
    bool bFullReset;   // 0x26, protected in the original
protected:
    bool bGameActive;   // 0x27
    bool bOnIdle;   // 0x28
    bool bReloadContent;   // 0x29
public:
    bool bFreezeTime;   // 0x2A, protected in the original
protected:
    bool bFreezeNextFrame;   // 0x2B
    char pad2C[0x4];
    HWND__* hWnd;   // 0x30
    HINSTANCE__* hInstance;   // 0x38
public:
    unsigned int iThreadID;   // 0x40, protected in the original
    char pad44[0x4];
protected:
    ScrapHeap PackedTaskHeap;   // 0x48
    char padD8[0x30];
    ScrapHeap SecondaryPackedTaskHeap;   // 0x108
    char pad198[0x30];
    TESPageCache* pPageCache;   // 0x1C8
    bool bInMenuMode;   // 0x1D0
    bool bInDialog;   // 0x1D1
    bool bRenderingMenuBG;   // 0x1D2
    bool bSignOutPending;   // 0x1D3
    char pad1D4[0x94];
};
