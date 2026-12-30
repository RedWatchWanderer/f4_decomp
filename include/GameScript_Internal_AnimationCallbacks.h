// GameScript::Internal::AnimationCallbacks
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// GameScript::Internal::AnimationCallbacks derives from BSTEventSink<BSAnimationGraphEvent>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct BSAnimationGraphEvent;
template <class T0>
class BSTEventSource;
enum BSEventNotifyControl : int;

namespace GameScript {
namespace Internal {
class AnimationCallbacks
{
public:
    virtual ~AnimationCallbacks();   // slot 0
    virtual BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent&, BSTEventSource<BSAnimationGraphEvent>*);   // slot 1

    unsigned int QFormID() const;

private:
    char pad08[0x4];
    unsigned int uiFormID;   // 0xC
    char pad10[0x30];
};
}
}
