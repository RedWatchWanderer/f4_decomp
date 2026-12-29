// MovementControllerNPC
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and further base classes.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"
#include "MovementControllerAI.h"

class Actor;

class MovementControllerNPC : public MovementControllerAI
{
public:
    bool GetControlsDriven() const;

private:
    char pad120[0x30];
    BSSpinLock MessageLock;   // 0x150
    char pad158[0x38];
    Actor* pActor;   // 0x190
    char pad198[0x8];
    bool bFlying;   // 0x1A0
    bool bControlsDriven;   // 0x1A1
    bool bDirectControl;   // 0x1A2
    bool bPlannerDirectControl;   // 0x1A3
    bool bSetLoaded;   // 0x1A4
    bool bFullSetLoaded;   // 0x1A5
    bool bStaticPath;   // 0x1A6
    bool bCurrentlyInSmallDeltaUpdate;   // 0x1A7
};
