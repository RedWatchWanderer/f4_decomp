// MovementMessageWarpToLocation
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSPathingLocation.h"
#include "MovementMessage.h"
#include "NiPoint3.h"

class BSPathingNumericIDVisitor;
class BSPathingStreamRead;
class BSPathingStreamWrite;

class MovementMessageWarpToLocation : public MovementMessage
{
public:
    virtual unsigned int GetType() const;   // slot 2
    virtual void Write(BSPathingStreamWrite&) const;   // slot 3
    virtual void Read(BSPathingStreamRead&);   // slot 4
    virtual void FixupNumericID(BSPathingNumericIDVisitor&);   // slot 5

private:
    BSPathingLocation Location;   // 0x10
    NiPoint3 EulerAngles;   // 0x40
    char pad4C[0x4];
};
