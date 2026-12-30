// GameScript::TeleportEventHandler
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "GameScript_Internal_BroadcastEventManager.h"

namespace GameScript {
class TeleportEventHandler
{
public:
    virtual ~TeleportEventHandler();   // slot 0

    void DropAllRunningData();

private:
    char pad08[0x10];
    GameScript::Internal::BroadcastEventManager EventManager;   // 0x18
};
}
