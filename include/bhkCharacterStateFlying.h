// bhkCharacterStateFlying
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "bhkCharacterState.h"

class bhkCharacterController;

class bhkCharacterStateFlying : public bhkCharacterState
{
public:
    // hknpCharacterState::hknpCharacterStateType getType(void) const
    virtual void slot4() const;   // slot 4
    virtual void Update(bhkCharacterController& arInput);   // slot 9
};
