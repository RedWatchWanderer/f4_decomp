// ActionInput
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class ActorState;
class BGSAction;
class BGSAnimationSequencer;

class ActionInput
{
public:
    enum ACTIONPRIORITY : int;

    virtual ~ActionInput();   // slot 0
    virtual ActorState* GetActorState() const;   // slot 1
    // ActionQueue * GetActionQueue(void) const
    virtual void slot2() const;   // slot 2
    virtual BGSAnimationSequencer* GetAnimationSequencer() const;   // slot 3

private:
    char pad08[0x10];
    BGSAction* pAction;   // 0x18
    ActionInput::ACTIONPRIORITY ePriority;   // 0x20
    char pad24[0x4];
};
