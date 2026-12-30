// HUDMarkerData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint2.h"
#include "NiPoint3.h"

enum MARKER_TYPE : int;
enum MapMarkerSubCategories : int;
enum MarkerIconTypes : int;
enum RelativeMarkerHeight : int;

class HUDMarkerData
{
public:
    bool QIsHostile() const;
    float QQuestMarkerDisplayDistance() const;

    char pad00[0x4];
    NiPoint3 tMarkerLocation;   // 0x4
    NiPoint2 MovieCoords;   // 0x10
    float fHeading;   // 0x18
    float fDistanceToPlayerSqr;   // 0x1C
    float fMarkerDisplayDistance;   // 0x20
    MarkerIconTypes eMarkerIconType;   // 0x24
    RelativeMarkerHeight eRelativeMarkerHeight;   // 0x28
    MapMarkerSubCategories eMapMarkerSubCategories;   // 0x2C
    MARKER_TYPE eMapMarkerType;   // 0x30
    bool bShowFloatingQuestMarker;   // 0x34
    bool bHostile;   // 0x35
    char pad36[0x2];
};
