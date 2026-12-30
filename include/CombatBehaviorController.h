// CombatBehaviorController
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class CombatBehaviorThread;
class CombatController;

class CombatBehaviorController
{
public:
    void Abort();
    CombatController* QCombatController() const;

protected:
    char pad00[0x60];
    CombatBehaviorThread* pDefaultThread;   // 0x60
    CombatController* pCombatController;   // 0x68
    unsigned int uiNextThreadID;   // 0x70
    char pad74[0x4];
};
