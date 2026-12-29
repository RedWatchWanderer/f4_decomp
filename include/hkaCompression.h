// hkaCompression
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class hkVector4f;

class hkaCompression
{
public:
    static void approximateNURBSCurve(
        int numSamples, const float* sampleTimes, const hkVector4f* sampleData, int degree, float tolerance, int* numKnotsOut,
        float* knotsOut, int* numPointsOut, hkVector4f* pointsOut);
};
