// ImageSpaceEffectBlurCS
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ImageSpaceEffect.h"

class ImageSpaceEffectBlurCS : public ImageSpaceEffect
{
public:
    virtual void SetRadius(int aiRadius);   // slot 12
    virtual void SetBrightPass(bool abBrightPass);   // slot 13
    virtual void SetHDRPass(bool abHDRPass);   // slot 14
    virtual void SetBlurWidth(int aiWidth);   // slot 15
    virtual void SetBlurHeight(int aiHeight);   // slot 16

protected:
    int iRadius;   // 0xB0
    bool bBrightPass;   // 0xB4
    bool bHDRPass;   // 0xB5
    char padB6[0x2];
    int iBlurWidth;   // 0xB8
    int iBlurHeight;   // 0xBC
};
