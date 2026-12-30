// BSLightingShaderMaterialLandscape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSLightingShaderMaterialBase.h"
#include "NiColorA.h"

class BSShaderMaterial;

class BSLightingShaderMaterialLandscape : public BSLightingShaderMaterialBase
{
public:
    virtual BSShaderMaterial* Create() const;   // slot 1
    virtual unsigned int GetFeature() const;   // slot 5

    bool bLandscape_WetnessControl_UseScreenSpaceReflections[3];   // 0xC0
    char padC3[0x1];
    float fLandscape_WetnessControl_SpecScale[3];   // 0xC4
    float fLandscape_WetnessControl_SpecPowerScale[3];   // 0xD0
    float fLandscape_WetnessControl_SpecMin[3];   // 0xDC
    float fLandscape_WetnessControl_EnvMapScale[3];   // 0xE8
    float fLandscape_WetnessControl_FresnelPower[3];   // 0xF4
    float fLandscape_WetnessControl_Metalness[3];   // 0x100
    unsigned int uiNumLandscapeTextures;   // 0x10C
    char pad110[0x60];
    NiColorA kLandBlendParams;   // 0x170
    float fTerrainTexOffsetX;   // 0x180
    float fTerrainTexOffsetY;   // 0x184
    float fTerrainTexFade;   // 0x188
    char pad18C[0x4];
};
