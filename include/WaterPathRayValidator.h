// WaterPathRayValidator
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "ISmoothingRayValidator.h"

struct BSFastNavmeshEdgeLocation;
struct BSPathSmootherPOV;

struct WaterPathRayValidator : public ISmoothingRayValidator
{
    virtual bool ValidateZDelta(const BSPathSmootherPOV&, const BSPathSmootherPOV&);   // slot 1
    virtual bool ValidateCastResult(const BSPathSmootherPOV&, const BSFastNavmeshEdgeLocation&);   // slot 2
};
