// ImageSpaceEffectNoise
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ImageSpaceEffect.h"
#include "ImageSpaceTexture.h"

class ImageSpaceEffectParam;

class ImageSpaceEffectNoise : public ImageSpaceEffect
{
public:
    virtual bool IsActive() const;   // slot 8
    virtual bool UpdateParams(ImageSpaceEffectParam*);   // slot 9

    void InitializeUtilityBuffers();
private:
    float Bias(float a, float b);

public:
    ImageSpaceTexture pNoiseMap;   // 0xB0
    ImageSpaceTexture pTexBuffer;   // 0xD8
    ImageSpaceTexture pPermutedTex2D;   // 0x100
    ImageSpaceTexture pPermutedGradientTex;   // 0x128
private:
    unsigned char p[512];   // 0x150
    float fTexRatio0[4];   // 0x350
    float fTexRatio1[4];   // 0x360
    bool bIsLoaded;   // 0x370
    char pad371[0x7];
};
