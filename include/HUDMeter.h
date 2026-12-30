// HUDMeter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "HUDMeterBase.h"

enum HUDMeterType : int;

class HUDMeter : public HUDMeterBase
{
public:
    virtual void SetPercent(bool);   // slot 9
    virtual void SetForceVisible(bool abForceVisible);   // slot 10
    virtual float CalculatePercent();   // slot 11
protected:
    virtual void UpdateDisplayObject();   // slot 4

    float fOldPercent;   // 0x320
    unsigned int uiDisplayTime;   // 0x324
    HUDMeterType eHUDMeterType;   // 0x328
    bool bForceVisible;   // 0x32C
    char pad32D[0x3];
};
