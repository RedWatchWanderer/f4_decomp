// Main
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class Main
{
public:
    static void EnableTextureUpdate();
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
    void RequestQuitGame();
    void UpdateNonRenderSafeAITasks();
    static void UpdateTextures(float afTime);
};
