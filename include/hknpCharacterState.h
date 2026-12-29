// hknpCharacterState
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hknpCharacterContext;
struct hknpCharacterInput;
struct hknpCharacterOutput;

class hknpCharacterState : public hkReferencedObject
{
public:
    // hknpCharacterState::hknpCharacterStateType getType(void) const = 0
    virtual void slot4() const = 0;   // slot 4
    virtual void update(hknpCharacterContext&, const hknpCharacterInput&, hknpCharacterOutput&) = 0;   // slot 5
    virtual void change(hknpCharacterContext&, const hknpCharacterInput&, hknpCharacterOutput&) = 0;   // slot 6
    // void enterState(hknpCharacterContext &, hknpCharacterState::hknpCharacterStateType, const hknpCharacterInput &, hknpCharacterOutput &)
    virtual void slot7();   // slot 7
    // void leaveState(hknpCharacterContext &, hknpCharacterState::hknpCharacterStateType, const hknpCharacterInput &, hknpCharacterOutput &)
    virtual void slot8();   // slot 8
};
