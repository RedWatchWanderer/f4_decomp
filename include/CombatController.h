// CombatController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AITimer.h"

class CombatAimController;
class CombatArea;
class CombatBehaviorController;
class CombatBlackboard;
class CombatGroup;
class CombatInventory;
class CombatState;
class CombatTargetSelector;
class CombatViewController;
class TESCombatStyle;
enum COMBAT_STANCE : int;

class CombatController
{
public:
    void AddAimController(CombatAimController* apAimController);
    bool IsSearching() const;
    void PauseCombat();
    CombatBehaviorController* QCombatBehaviorController() const;
    CombatBlackboard* QCombatBlackboard() const;
    CombatInventory* QCombatInventory() const;
    float QLowMovementDelta() const;
    void RemoveAimController(CombatAimController* apAimController);
    void ShutdownCombat();
    static bool ToggleCombatAI();
    void UnPauseCombat();
    bool UpdateStance();
protected:
    void StartBehaviorController();

    char pad00[0x40];
    CombatGroup* pCombatGroup;   // 0x40
    CombatState* pCombatState;   // 0x48
    CombatInventory* pCombatInventory;   // 0x50
    CombatBlackboard* pCombatBlackboard;   // 0x58
    CombatBehaviorController* pBehaviorController;   // 0x60
    char pad68[0xc];
    COMBAT_STANCE eCurrentStance;   // 0x74
    COMBAT_STANCE eDesiredStance;   // 0x78
    char pad7C[0x4];
    TESCombatStyle* pCurrentCombatStyle;   // 0x80
    AITimer UpdateTimer;   // 0x88
    float fLowMovementDelta;   // 0x90
    char pad94[0x1c];
    CombatAimController* pActiveAimController;   // 0xB0
    CombatAimController* pCurrentAimController;   // 0xB8
    char padC0[0x18];
    CombatViewController* pActiveViewController;   // 0xD8
    char padE0[0x18];
    CombatArea* pActiveCombatArea;   // 0xF8
    char pad100[0x20];
    CombatTargetSelector* pActiveTargetSelector;   // 0x120
    char pad128[0x48];
    unsigned int uiCacheCount;   // 0x170
    char pad174[0x14];
    bool bFirstUpdate;   // 0x188
    bool bStopCombat;   // 0x189
    bool bStoppingCombat;   // 0x18A
    bool bPaused;   // 0x18B
    bool bInactive;   // 0x18C
    char pad18D[0x3];
};
