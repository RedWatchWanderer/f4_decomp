// hknpCharacterState
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hknpCharacterContext;
struct hknpCharacterInput;
struct hknpCharacterOutput;

class hknpCharacterState : public hkReferencedObject
{
public:
    enum hknpCharacterStateType : int
    {
        HK_CHARACTER_ON_GROUND,
        HK_CHARACTER_JUMPING,
        HK_CHARACTER_IN_AIR,
        HK_CHARACTER_CLIMBING,
        HK_CHARACTER_FLYING,
        HK_CHARACTER_USER_STATE_0,
        HK_CHARACTER_USER_STATE_1,
        HK_CHARACTER_USER_STATE_2,
        HK_CHARACTER_USER_STATE_3,
        HK_CHARACTER_USER_STATE_4,
        HK_CHARACTER_USER_STATE_5,
        HK_CHARACTER_MAX_STATE_ID,
    };

    virtual hknpCharacterState::hknpCharacterStateType getType() const = 0;   // slot 4
    virtual void update(hknpCharacterContext&, const hknpCharacterInput&, hknpCharacterOutput&) = 0;   // slot 5
    virtual void change(hknpCharacterContext&, const hknpCharacterInput&, hknpCharacterOutput&) = 0;   // slot 6
    virtual void enterState(hknpCharacterContext& context, hknpCharacterState::hknpCharacterStateType prevState, const hknpCharacterInput& input, hknpCharacterOutput& output);   // slot 7
    virtual void leaveState(hknpCharacterContext& context, hknpCharacterState::hknpCharacterStateType nextState, const hknpCharacterInput& input, hknpCharacterOutput& output);   // slot 8
};
