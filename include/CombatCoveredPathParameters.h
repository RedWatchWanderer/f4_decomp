// CombatCoveredPathParameters
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class CombatCoveredPathParameters
{
public:
    float QStopDistance() const;

protected:
    float fAdvanceDistance;   // 0x0
    float fStopDistance;   // 0x4
    float fActorHeading;   // 0x8
    unsigned int uiCoverKey;   // 0xC
};
