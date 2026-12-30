// MovementMessage
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSPathingNumericIDVisitor;
class BSPathingStreamRead;
class BSPathingStreamWrite;
struct IPathFollowerAction;

class MovementMessage
{
public:
    virtual ~MovementMessage();   // slot 0
    virtual unsigned int GetMessageType() const;   // slot 1
    virtual unsigned int GetType() const = 0;   // slot 2
    virtual void Write(BSPathingStreamWrite&) const = 0;   // slot 3
    virtual void Read(BSPathingStreamRead&) = 0;   // slot 4
    virtual void FixupNumericID(BSPathingNumericIDVisitor&);   // slot 5
    virtual IPathFollowerAction* GetPathFollowerActionInterface();   // slot 6

private:
    char pad08[0x8];
};
