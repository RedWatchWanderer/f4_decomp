// CombatPathMovementMessage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "MovementMessage.h"

class Actor;
class BSPathingStreamRead;
class BSPathingStreamWrite;

class CombatPathMovementMessage : public MovementMessage
{
public:
    virtual void ProcessMessage(Actor*) const = 0;   // slot 7
    virtual unsigned int GetType() const;   // slot 2
    virtual void Write(BSPathingStreamWrite&) const;   // slot 3
    virtual void Read(BSPathingStreamRead&);   // slot 4
};
