// GameScript::SleepEventHandler
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// GameScript::SleepEventHandler derives from BSTEventSink<TESSleepStartEvent>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "GameScript_Internal_BroadcastEventManager.h"

template <class T0>
class BSTEventSource;
struct TESSleepStartEvent;
enum BSEventNotifyControl : int;

namespace GameScript {
class SleepEventHandler
{
public:
    virtual ~SleepEventHandler();   // slot 0
    virtual BSEventNotifyControl ProcessEvent(const TESSleepStartEvent&, BSTEventSource<TESSleepStartEvent>*);   // slot 1

    void DropAllRunningData();

private:
    char pad08[0x18];
    GameScript::Internal::BroadcastEventManager EventManager;   // 0x20
};
}
