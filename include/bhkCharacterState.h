// bhkCharacterState
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hknpCharacterState.h"

class bhkCharacterController;
class hknpCharacterContext;
struct hknpCharacterInput;
struct hknpCharacterOutput;

class bhkCharacterState : public hknpCharacterState
{
public:
    virtual void Update(bhkCharacterController&) = 0;   // slot 9
    virtual void update(hknpCharacterContext&, const hknpCharacterInput&, hknpCharacterOutput&);   // slot 5
    virtual void change(hknpCharacterContext&, const hknpCharacterInput&, hknpCharacterOutput&);   // slot 6
};
