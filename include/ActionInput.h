// ActionInput
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

class ActorState;
class BGSAction;
class BGSAnimationSequencer;

class ActionInput
{
public:
    virtual ~ActionInput();   // slot 0
    virtual ActorState* GetActorState() const;   // slot 1
    // ActionQueue * GetActionQueue(void) const
    virtual void slot2() const;   // slot 2
    virtual BGSAnimationSequencer* GetAnimationSequencer() const;   // slot 3

private:
    char pad08[0x10];
    BGSAction* pAction;   // 0x18
    char pad20[0x8];
};
