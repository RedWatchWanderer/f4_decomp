// HUDCompassMarker
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedStringCS.h"
#include "HUDCompassMarkerBase.h"
#include "HUDMarkerData.h"

enum MARKER_TYPE : int;

class HUDCompassMarker : public HUDCompassMarkerBase
{
private:
    virtual bool CanBeVisible() const;   // slot 2
    virtual float QHeading() const;   // slot 3
    virtual bool CanStickToSides() const;   // slot 4
    virtual bool IsDirectionMarker() const;   // slot 5

    HUDMarkerData CompassMarkerData;   // 0xB8
    BSFixedStringCS MajorFrameLabel;   // 0xF0
    BSFixedStringCS MinorFrameLabel;   // 0xF8
    char pad100[0x10];
    float MarkerDistanceSqr;   // 0x110
    MARKER_TYPE eMapMarkerType;   // 0x114
};
