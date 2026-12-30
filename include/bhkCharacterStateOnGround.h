// bhkCharacterStateOnGround
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "bhkCharacterState.h"
#include "hknpCharacterState.h"

class bhkCharacterController;

class bhkCharacterStateOnGround : public bhkCharacterState
{
public:
    virtual hknpCharacterState::hknpCharacterStateType getType() const;   // slot 4
    virtual void Update(bhkCharacterController&);   // slot 9

protected:
    bool bKillVelocityOnLaunch;   // 0x10
    char pad11[0x7];
};
