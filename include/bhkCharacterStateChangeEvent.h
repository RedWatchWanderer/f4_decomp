// bhkCharacterStateChangeEvent
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hknpCharacterState.h"

class bhkCharacterStateChangeEvent
{
public:
    hknpCharacterState::hknpCharacterStateType QTo() const;

private:
    hknpCharacterState::hknpCharacterStateType eFromState;   // 0x0
    hknpCharacterState::hknpCharacterStateType eToState;   // 0x4
};
