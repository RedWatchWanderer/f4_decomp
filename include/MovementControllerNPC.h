// MovementControllerNPC
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"
#include "MovementControllerAI.h"

class Actor;

class MovementControllerNPC : public MovementControllerAI
{
public:
    enum MOVEMENT_TYPE : int;
    enum QUEUED_MOVEMENT_TYPE_CHANGE : int;

    bool GetControlsDriven() const;

private:
    char pad120[0x30];
    BSSpinLock MessageLock;   // 0x150
    char pad158[0x38];
    Actor* pActor;   // 0x190
    MovementControllerNPC::MOVEMENT_TYPE eMovementType;   // 0x198
    MovementControllerNPC::QUEUED_MOVEMENT_TYPE_CHANGE eQueuedChange;   // 0x19C
    bool bFlying;   // 0x1A0
    bool bControlsDriven;   // 0x1A1
    bool bDirectControl;   // 0x1A2
    bool bPlannerDirectControl;   // 0x1A3
    bool bSetLoaded;   // 0x1A4
    bool bFullSetLoaded;   // 0x1A5
    bool bStaticPath;   // 0x1A6
    bool bCurrentlyInSmallDeltaUpdate;   // 0x1A7
};
