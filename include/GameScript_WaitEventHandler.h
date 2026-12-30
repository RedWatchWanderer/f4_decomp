// GameScript::WaitEventHandler
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// GameScript::WaitEventHandler derives from BSTEventSink<TESWaitStartEvent>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "GameScript_Internal_BroadcastEventManager.h"

template <class T0>
class BSTEventSource;
struct TESWaitStartEvent;
enum BSEventNotifyControl : int;

namespace GameScript {
class WaitEventHandler
{
public:
    virtual ~WaitEventHandler();   // slot 0
    virtual BSEventNotifyControl ProcessEvent(const TESWaitStartEvent&, BSTEventSource<TESWaitStartEvent>*);   // slot 1

    void DropAllRunningData();

private:
    char pad08[0x18];
    GameScript::Internal::BroadcastEventManager EventManager;   // 0x20
};
}
