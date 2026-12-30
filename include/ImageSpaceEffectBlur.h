// ImageSpaceEffectBlur
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ImageSpaceEffect.h"

class ImageSpaceEffectBlur : public ImageSpaceEffect
{
public:
    virtual void SetRadius(int aiRadius);   // slot 12
    virtual void SetBrightPass(bool abBrightPass);   // slot 13
    virtual void SetHDRPass(bool abHDRPass);   // slot 14
    virtual void SetComputeShader(bool abComputeShader);   // slot 15

protected:
    int iRadius;   // 0xB0
    bool bBrightPass;   // 0xB4
    bool bHDRPass;   // 0xB5
    bool bComputeShader;   // 0xB6
    char padB7[0x1];
};
