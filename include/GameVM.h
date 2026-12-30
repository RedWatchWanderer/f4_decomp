// GameVM
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSScript_CompiledScriptLoader.h"
#include "BSScript_IClientVM.h"
#include "BSScript_SimpleAllocMemoryPagePolicy.h"
#include "BSSpinLock.h"
#include "GameScript_HandlePolicy.h"
#include "GameScript_ObjectBindPolicy.h"
#include "GameScript_SavePatcher.h"

namespace BSScript {
class IVMDebugInterface;
class IVMSaveLoadInterface;
}

class GameVM : private BSScript::IClientVM
{
public:
    virtual bool IsVMFrozen() const;   // slot 1
    virtual void PreSave();   // slot 2

    void FinalizeScriptLoad();
    void FreezeAndWait();
    void StartSaveLoad();
private:
    void UnregisterForAllGameEvents();

    char pad08[0xb0];
    BSScript::IVMSaveLoadInterface* pSaveLoadInterface;   // 0xB8
    BSScript::IVMDebugInterface* pDebugInterface;   // 0xC0
    BSScript::SimpleAllocMemoryPagePolicy kMemoryPagePolicy;   // 0xC8
    BSScript::CompiledScriptLoader kScriptLoader;   // 0xF8
    char pad130[0xb0];
    GameScript::HandlePolicy kHandlePolicy;   // 0x1E0
    GameScript::ObjectBindPolicy kObjectBindPolicy;   // 0x288
    char pad360[0x290];
    GameScript::SavePatcher kSavePatcher;   // 0x5F0
    BSSpinLock kFreezeLock;   // 0x5F8
    bool bFrozen;   // 0x600
    char pad601[0x3];
    BSSpinLock kVMTimeLock;   // 0x604
    unsigned int uiCurrentTime;   // 0x60C
    unsigned int uiCurrentMenuModeTime;   // 0x610
    unsigned int uiCurrentGameTime;   // 0x614
    bool bUpdateHasBeenRun;   // 0x618
    bool bSaveLoad;   // 0x619
    char pad61A[0x8106];
    BSSpinLock kRenderSafeQueueLock;   // 0x8720
    char pad8728[0x10];
    BSSpinLock kPostRenderQueueLock;   // 0x8738
    char pad8740[0x10];
    BSSpinLock kUserLogLock;   // 0x8750
    char pad8758[0x30];
    BSSpinLock kStatsWarningLock;   // 0x8788
    unsigned int uiInitialSuspendOverageTime;   // 0x8790
    unsigned int uiInitialRunningOverageTime;   // 0x8794
    unsigned int uiInitialStackMemoryOverageTime;   // 0x8798
    unsigned int uiLastWarningTime;   // 0x879C
    unsigned int uiOverflowFlags;   // 0x87A0
    char pad87A4[0x4];
};
