// IMovementParameters
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSPathingStreamRead;
class BSPathingStreamWrite;
class NiPoint3;

class IMovementParameters
{
public:
    virtual ~IMovementParameters();   // slot 0
    virtual float GetMaxSpeed() const = 0;   // slot 1
    virtual float GetAcceleration() const = 0;   // slot 2
    virtual float GetDeceleration() const = 0;   // slot 3
    virtual float GetAngleAcceleration() const = 0;   // slot 4
    virtual void GetRotationSpeedMult(NiPoint3&) const = 0;   // slot 5
    virtual unsigned int GetType() const = 0;   // slot 6
    virtual void Write(BSPathingStreamWrite&) const = 0;   // slot 7
    virtual void Read(BSPathingStreamRead&) = 0;   // slot 8

private:
    char pad08[0x8];
};
