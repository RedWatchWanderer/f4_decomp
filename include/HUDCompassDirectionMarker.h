// HUDCompassDirectionMarker
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSGFxDisplayObject.h"
#include "HUDCompassMarkerBase.h"

class HUDCompassDirectionMarker : public HUDCompassMarkerBase
{
private:
    virtual bool CanBeVisible() const;   // slot 2
    virtual float QHeading() const;   // slot 3
    virtual bool CanStickToSides() const;   // slot 4
    virtual bool IsDirectionMarker() const;   // slot 5

    BSGFxDisplayObject Direction_tf;   // 0xB8
    float fHeading;   // 0x108
    char pad10C[0x4];
};
