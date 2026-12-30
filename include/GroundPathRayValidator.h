// GroundPathRayValidator
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ISmoothingRayValidator.h"

struct BSFastNavmeshEdgeLocation;
struct BSPathSmootherPOV;

struct GroundPathRayValidator : public ISmoothingRayValidator
{
    virtual bool ValidateZDelta(const BSPathSmootherPOV&, const BSPathSmootherPOV&);   // slot 1
    virtual bool ValidateCastResult(const BSPathSmootherPOV& arDestinationPOV, const BSFastNavmeshEdgeLocation& arCastEndLocation);   // slot 2

private:
    float fGoalZDelta;   // 0x8
    char pad0C[0x4];
};
