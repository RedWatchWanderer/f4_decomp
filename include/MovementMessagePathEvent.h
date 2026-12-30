// MovementMessagePathEvent
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "MovementMessage.h"

class BSPathingNumericIDVisitor;
class BSPathingStreamRead;
class BSPathingStreamWrite;

class MovementMessagePathEvent : public MovementMessage
{
public:
    virtual void Write(BSPathingStreamWrite&) const;   // slot 3
    virtual void Read(BSPathingStreamRead&);   // slot 4
    virtual void FixupNumericID(BSPathingNumericIDVisitor&);   // slot 5

private:
    char pad10[0x8];
};
