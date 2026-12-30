// hkaNURBS
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: Point: data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class hkVector4f;

class hkaNURBS
{
public:
    class Point
    {
    public:
        static float Dot(const hkaNURBS::Point& P, const hkaNURBS::Point& Q);
        float mag2() const;
    };

    static void ApproximateCurve(
        int numSamples, const float* sampleTimes, const hkVector4f* sampleData, int degree, float tolerance, int* numKnotsOut,
        float* knotsOut, int* numPointsOut, hkVector4f* pointsOut);
};
