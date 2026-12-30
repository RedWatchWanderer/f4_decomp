// ImageSpaceEffectWaterDisplacement
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ImageSpaceEffect.h"

class ImageSpaceEffectWaterDisplacement : public ImageSpaceEffect
{
public:
    virtual bool IsActive() const;   // slot 8

private:
    char padB0[0x8];
    float fTime;   // 0xB8
    float fLastTime;   // 0xBC
    float fTimeBetweenRipples;   // 0xC0
    float fTimeFromLastRipple;   // 0xC4
    float fTimeBetweenSimulations;   // 0xC8
    float fTimeFromLastSimulation;   // 0xCC
};
