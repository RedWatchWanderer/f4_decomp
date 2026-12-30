// TESRegionPoint
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiPoint2.h"

class TESRegionPoint
{
public:
    float GetDistanceSquared(const TESRegionPoint* apOther) const;
    void SetY(float afY);
    static float XIntercept(const TESRegionPoint* apVertex1, const TESRegionPoint* apVertex2, float afTestY);

    NiPoint2 Point;   // 0x0, private in the original
};
