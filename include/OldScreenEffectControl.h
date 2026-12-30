// OldScreenEffectControl
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint2.h"

class OldScreenEffectControl
{
public:
    const float QBrightness();
    const float QBurstAmount();

private:
    NiPoint2 UVOffset;   // 0x0
    float fBurstAmount;   // 0x8
    float fBrightness;   // 0xC
    float fVScanState;   // 0x10
    float fVScanRate;   // 0x14
    float fPulseIntensity;   // 0x18
    float fPulseRate;   // 0x1C
    float fFlickerMinDelay;   // 0x20
    float fFlickerMaxDelay;   // 0x24
    float fFlickerMinDuration;   // 0x28
    float fFlickerMaxDuration;   // 0x2C
    float fFlickerFrequency;   // 0x30
    float fFlickerBrightness;   // 0x34
    float fVScanDelayMin;   // 0x38
    float fVScanDelayMax;   // 0x3C
    bool bDoScanlines;   // 0x40
    char pad41[0x3];
    float fBurstState;   // 0x44
    float fBurstFadeRate;   // 0x48
    float fShudderState;   // 0x4C
    float fVScanDelay;   // 0x50
    float fFlickerDelay;   // 0x54
    float fVHoldState;   // 0x58
    float fShudderScale;   // 0x5C
    float fShudderLength;   // 0x60
    float fVHoldRate;   // 0x64
    float fTime;   // 0x68
    bool bFlickering;   // 0x6C
    char pad6D[0x3];
};
