// GameScript::Internal::BroadcastEventManager
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"

namespace GameScript {
namespace Internal {
class BroadcastEventManager
{
public:
    void DropAllRunningData();

private:
    BSSpinLock EventLock;   // 0x0
    char pad08[0x18];
};
}
}
