// HUDCriticalMeter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSGFxShaderFXTarget.h"
#include "HUDMeter.h"

class HUDCriticalMeter : public HUDMeter
{
public:
    virtual void SetForceVisible(bool abForceVisible);   // slot 10

private:
    BSGFxShaderFXTarget CritMeterStars_mc;   // 0x330
};
