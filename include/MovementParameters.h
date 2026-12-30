// MovementParameters
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "IMovementParameters.h"
#include "NiPoint3.h"

class BSPathingStreamRead;
class BSPathingStreamWrite;

class MovementParameters : public IMovementParameters
{
public:
    virtual float GetMaxSpeed() const;   // slot 1
    virtual float GetAcceleration() const;   // slot 2
    virtual float GetDeceleration() const;   // slot 3
    virtual float GetAngleAcceleration() const;   // slot 4
    virtual void GetRotationSpeedMult(NiPoint3&) const;   // slot 5
    virtual unsigned int GetType() const;   // slot 6
    virtual void Write(BSPathingStreamWrite&) const;   // slot 7
    virtual void Read(BSPathingStreamRead&);   // slot 8

    static unsigned int GetClassType();

    NiPoint3 MaxRotationSpeedMult;   // 0x10
    float fMaxSpeed;   // 0x1C
    float fAcceleration;   // 0x20
    float fDeceleration;   // 0x24
    float fAngleAcceleration;   // 0x28
    char pad2C[0x4];
};
