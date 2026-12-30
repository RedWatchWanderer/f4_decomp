// FindClosestPerchFunctor
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class TESObjectREFR;

class FindClosestPerchFunctor
{
public:
    TESObjectREFR* QClosestPerch() const;

protected:
    NiPoint3 StartLocation;   // 0x0
    float fClosestPerchDistanceSquared;   // 0xC
    TESObjectREFR* pClosestPerch;   // 0x10
};
