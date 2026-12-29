// TESRegionNoiseFunction
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and data members.
#pragma once
#include "f4_common.h"

class TESRegionPoint;

class TESRegionNoiseFunction
{
public:
    float GetValue(TESRegionPoint* apCheck, bool abInterp, bool abSmooth);
    float GetValue(float afVal1, float afVal2, bool abInterp, bool abSmooth);
};
