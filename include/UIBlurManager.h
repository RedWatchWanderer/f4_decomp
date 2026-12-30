// UIBlurManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// UIBlurManager derives from BSTEventSink<DefaultObjectsReadyEvent::Event>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

template <class T0>
class BSTEventSource;
class TESImageSpaceModifier;
enum BSEventNotifyControl : int;

namespace DefaultObjectsReadyEvent {
struct Event;
}

class UIBlurManager
{
public:
    virtual ~UIBlurManager();   // slot 0
    virtual BSEventNotifyControl ProcessEvent(const DefaultObjectsReadyEvent::Event&, BSTEventSource<DefaultObjectsReadyEvent::Event>*);   // slot 1

    void EndSaveGame();
protected:
    void IncrementBlurCount();

    char pad08[0x10];
    TESImageSpaceModifier* pBlurEffect;   // 0x18
    unsigned int uiBlurCount;   // 0x20
    char pad24[0x4];
};
