// HUDActorValueMeterBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSGFxShaderFXTarget.h"
#include "HUDMeter.h"

class ActorValueInfo;

class HUDActorValueMeterBase : public HUDMeter
{
protected:
    virtual void OnBeginFlashingMeter();   // slot 12
    virtual void OnFinishedFlashingMeter();   // slot 13
    virtual const ActorValueInfo* GetValueInfo() const;   // slot 14
    virtual bool CanPlaySoundEffects() const;   // slot 15

    BSGFxShaderFXTarget MeterBarInternal_mc;   // 0x330
    BSFixedString BarFlashStartSound;   // 0x3E0
    BSFixedString BarFlashedBrightSound;   // 0x3E8
    BSFixedString BarFlashedDarkSound;   // 0x3F0
    const ActorValueInfo* pActorValue;   // 0x3F8
    bool MeterBarFlashing;   // 0x400
    char pad401[0x7];
};
