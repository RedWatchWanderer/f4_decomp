// MainMenu
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSScaleformExternalTexture.h"
#include "StartMenuBase.h"

class MainMenu : public StartMenuBase
{
public:
    enum MAIN_MENU_EXIT_CONDITION : int;

protected:
    virtual void DoLoadGame(int);   // slot 20
    virtual void InitMainList();   // slot 21
    virtual bool GetIsMenuReady() const;   // slot 22
    virtual void SaveSettings_Derived();   // slot 23

public:
    static void SetNewGameSelected(bool abFlag);

private:
    char pad228[0x8];
    MainMenu::MAIN_MENU_EXIT_CONDITION eMainMenuExitCondition;   // 0x230
    char pad234[0x34];
    unsigned __int64 CreationTime;   // 0x268
    int iQueuedLoadIndex;   // 0x270
    bool bChoseContinue;   // 0x274
    bool bQueueStartNewGame;   // 0x275
    bool bQueueContinueGame;   // 0x276
    bool bCreditScreen;   // 0x277
    bool UserEngaged;   // 0x278
    bool bMainBinkShown;   // 0x279
    bool bAllowSkip;   // 0x27A
    bool DebounceMainListPress;   // 0x27B
    bool NativeConsolePanelIsOpen;   // 0x27C
    bool ShouldDebounceMainListPress;   // 0x27D
    char pad27E[0x2];
    BSScaleformExternalTexture GamerIconTexture;   // 0x280
    BSScaleformExternalTexture DLCImageTextures[14];   // 0x298
};
