// WorkshopMenu
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSReadWriteLock.h"
#include "GameMenuBase.h"
#include "Inventory3DManager.h"

class WorkshopMenu : public GameMenuBase
{
public:
    virtual void PreDisplay();   // slot 5

    static void CloseWorkshop(bool aAllowReentry);
protected:
    bool CanBuildCurrentItem(unsigned short uiCurrentRow, unsigned int uicolumn);

    char padE0[0xc8];
    BSReadWriteLock IconBG_CachedQuadsLock;   // 0x1A8
    Inventory3DManager _3DModelManager;   // 0x1B0
    char pad2F0[0x98];
    BSFixedString DPadInput;   // 0x388
    char pad390[0x90];
    double LastBudget;   // 0x420
    unsigned short uiTopMenuCount;   // 0x428
    bool bInputAdjustMode;   // 0x42A
    bool bVerticalAdjustment;   // 0x42B
    bool bDisableAdjustOnThumbEvent;   // 0x42C
    bool bInitialized;   // 0x42D
    bool bInEditMode;   // 0x42E
    bool bElectricalDevice;   // 0x42F
    bool bUseMovementAsDirectional;   // 0x430
    bool bMotionBlurActive;   // 0x431
    bool bExitDebounce;   // 0x432
    char pad433[0xd];
};
