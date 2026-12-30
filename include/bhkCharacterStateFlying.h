// bhkCharacterStateFlying
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "bhkCharacterState.h"
#include "hknpCharacterState.h"

class bhkCharacterController;

class bhkCharacterStateFlying : public bhkCharacterState
{
public:
    virtual hknpCharacterState::hknpCharacterStateType getType() const;   // slot 4
    virtual void Update(bhkCharacterController& arInput);   // slot 9
};
