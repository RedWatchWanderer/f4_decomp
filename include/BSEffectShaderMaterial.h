// BSEffectShaderMaterial
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSShaderMaterial.h"
#include "NiColorA.h"

class BSEffectShaderMaterial : public BSShaderMaterial
{
public:
    virtual unsigned int GetType() const;   // slot 6

    NiColorA kFalloffData;   // 0x38
    NiColorA kBaseColor;   // 0x48
    char pad58[0x28];
    float fSoftFalloffDepth;   // 0x80
    float fBaseColorScale;   // 0x84
    BSFixedString strTextureFilename;   // 0x88
    BSFixedString strGrayscaleTextureFilename;   // 0x90
    BSFixedString strEnvmapFilename;   // 0x98
    BSFixedString strEnvmapMaskFilename;   // 0xA0
    BSFixedString strNormalFilename;   // 0xA8
    float fEnvmapScale;   // 0xB0
    unsigned char ucTextureClampMode;   // 0xB4
    unsigned char ucLightingInfluence;   // 0xB5
    unsigned char ucEnvmapMinLOD;   // 0xB6
    char padB7[0x1];
};
