// ISmoothingRayValidator
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

struct BSFastNavmeshEdgeLocation;
struct BSPathSmootherPOV;

struct ISmoothingRayValidator
{
    virtual ~ISmoothingRayValidator();   // slot 0
    virtual bool ValidateZDelta(const BSPathSmootherPOV&, const BSPathSmootherPOV&) = 0;   // slot 1
    virtual bool ValidateCastResult(const BSPathSmootherPOV&, const BSFastNavmeshEdgeLocation&) = 0;   // slot 2
};
