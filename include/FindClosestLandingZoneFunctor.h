// FindClosestLandingZoneFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class TESObjectREFR;

class FindClosestLandingZoneFunctor
{
public:
    TESObjectREFR* QClosestCrashMarker() const;
    float QClosestCrashMarkerDistanceSquared() const;
    TESObjectREFR* QClosestLandMarker() const;
    float QClosestLandMarkerDistanceSquared() const;

protected:
    NiPoint3 StartLocation;   // 0x0
    float fClosestLandMarkerDistanceSquared;   // 0xC
    TESObjectREFR* pClosestLandMarker;   // 0x10
    float fClosestCrashMarkerDistanceSquared;   // 0x18
    char pad1C[0x4];
    TESObjectREFR* pClosestCrashMarker;   // 0x20
};
