// hkaAnimatedReferenceFrame
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkQsTransformf;

class hkaAnimatedReferenceFrame : public hkReferencedObject
{
public:
    virtual void getReferenceFrame(float, hkQsTransformf&) const = 0;   // slot 4
    virtual void getDeltaReferenceFrame(float, float, int, hkQsTransformf&, float, float) const = 0;   // slot 5
    virtual float getDuration() const = 0;   // slot 6

private:
    char pad10[0x8];
};
