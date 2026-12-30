// HUDCompassMarkerBase
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSGFxShaderFXTarget.h"

class HUDCompassMarkerBase : public BSGFxShaderFXTarget
{
private:
    virtual bool CanBeVisible() const = 0;   // slot 2
    virtual float QHeading() const = 0;   // slot 3
    virtual bool CanStickToSides() const = 0;   // slot 4
    virtual bool IsDirectionMarker() const = 0;   // slot 5

public:
    void SetCompassMarkerColor();

protected:
    bool bShowHUDWarningColor;   // 0xB0
    char padB1[0x7];
};
