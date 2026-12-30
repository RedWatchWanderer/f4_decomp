// HUDModes
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

enum POWER_ARMOR_HUD_VISIBILITY_RULE : int;

class HUDModes
{
private:
    char pad00[0x18];
    POWER_ARMOR_HUD_VISIBILITY_RULE ePowerArmorHUDVisibilityRule;   // 0x18
public:
    bool bCanBeVisible;   // 0x1C, private in the original
    char pad1D[0x3];
};
