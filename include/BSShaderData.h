// BSShaderData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "NiColorA.h"
#include "NiPoint2.h"

class BSNiAlphaPropertyTestRefController;

namespace BSGraphics {
enum TextureAddressMode : int;
}

class BSShaderData
{
public:
    enum LightingShaderEnum : int;

    char pad00[0x4];
    BSShaderData::LightingShaderEnum eLightingShader;   // 0x4
    bool bSpecularEnabled;   // 0x8
    char pad09[0xf];
    float fSpecularMult;   // 0x18
    char pad1C[0xc];
    float fEmittanceColorScale;   // 0x28
    float fLightingInfluence;   // 0x2C
    unsigned char ucEnvmapMinLOD;   // 0x30
    char pad31[0x3];
    float fSmoothness;   // 0x34
    float fFresnelPower_ShaderDataEntry;   // 0x38
    float fWetnessControl_SpecScale_ShaderDataEntry;   // 0x3C
    float fWetnessControl_SpecPowerScale_ShaderDataEntry;   // 0x40
    float fWetnessControl_SpecMin_ShaderDataEntry;   // 0x44
    float fWetnessControl_EnvMapScale_ShaderDataEntry;   // 0x48
    float fWetnessControl_FresnelPower_ShaderDataEntry;   // 0x4C
    float fWetnessControl_Metalness_ShaderDataEntry;   // 0x50
    bool bWetnessControl_ScreenSpaceReflections;   // 0x54
    char pad55[0x3];
    BSFixedString rootMaterialPath;   // 0x58
    float fAlpha;   // 0x60
    float fEmittanceMult;   // 0x64
    float fLookupScale;   // 0x68
    bool bEmitEnabled;   // 0x6C
    char pad6D[0x3];
    BSFixedString materialPath;   // 0x70
    bool bAlphaBlend;   // 0x78
    char pad79[0xb];
    bool bAlphaTest;   // 0x84
    char pad85[0x7];
    unsigned char ucAlphaTestRef;   // 0x8C
    bool bEnableEditorAlphaRef;   // 0x8D
    bool bVertexColors;   // 0x8E
    bool bVertexAlpha;   // 0x8F
    bool bModelSpaceNormals;   // 0x90
    bool bDecal;   // 0x91
    bool bExternalEmittance;   // 0x92
    bool bHideSecret;   // 0x93
    bool bNoFade;   // 0x94
    bool bDismemberment;   // 0x95
    bool bFacegen;   // 0x96
    bool SkinTint;   // 0x97
    bool bHair;   // 0x98
    bool bTwoSided;   // 0x99
    bool bTree;   // 0x9A
    bool bBloodEnabled;   // 0x9B
    bool bUniqueAlphaProperty;   // 0x9C
    bool bEffectLightingEnabled;   // 0x9D
    bool bCastShadows;   // 0x9E
    bool bReceiveShadows;   // 0x9F
    bool bDissolveFade;   // 0xA0
    bool bGlowmap;   // 0xA1
    bool bAssumeShadowmask;   // 0xA2
    bool bScreenSpaceReflections;   // 0xA3
    bool bNonOccluder;   // 0xA4
    bool bSkewSpecularAlpha;   // 0xA5
    bool Tessellate;   // 0xA6
    bool bBackLighting;   // 0xA7
    bool bSubSurfaceLighting;   // 0xA8
    bool bRimLighting;   // 0xA9
    char padAA[0x2];
    float fSubSurfaceRolloff;   // 0xAC
    float fRimPower;   // 0xB0
    float fBackLightPower;   // 0xB4
    bool bAnisoLighting;   // 0xB8
    bool bZBufferWrite;   // 0xB9
    bool bZBufferTest;   // 0xBA
    bool bRefraction;   // 0xBB
    float fRefractionPower;   // 0xBC
    bool bRefractionFalloff;   // 0xC0
    char padC1[0x7f];
    BSNiAlphaPropertyTestRefController* pAlphaRefTestController;   // 0x140
    bool bParallax;   // 0x148
    bool bParallaxOcclusion;   // 0x149
    bool bMultiLayerParallax;   // 0x14A
    char pad14B[0x1];
    float fParallaxOcclusionHeightScale;   // 0x14C
    float fParallaxOcclusionMaxPasses;   // 0x150
    float fParallaxLayerThickness;   // 0x154
    float fParallaxRefractionScale;   // 0x158
    float fParallaxInnerLayerUScale;   // 0x15C
    float fParallaxInnerLayerVScale;   // 0x160
    float fDisplacementTextureBias;   // 0x164
    float fDisplacementTextureScale;   // 0x168
    float fTessellationPNScale;   // 0x16C
    float fTessellationFadeDistance;   // 0x170
    float fTessellationBaseFactor;   // 0x174
    bool bTessellationNeedsDominantUVs;   // 0x178
    bool bTessellationNeedsCrackFreeNormals;   // 0x179
    bool bEnvironmentMapping;   // 0x17A
    bool bEnvironmentMappingEye;   // 0x17B
    bool bEnvironmentMappingWindow;   // 0x17C
    char pad17D[0x3];
    float fEnvironmentMappingMaskScale;   // 0x180
    int iSkyTYpe;   // 0x184
    bool bReflectionsEnabled;   // 0x188
    bool bSilhouetteReflectionsEnabled;   // 0x189
    bool bRefractionsEnabled;   // 0x18A
    bool bDepthEnabled;   // 0x18B
    bool bVertexUVEnabled;   // 0x18C
    bool bVertexAlphaDepthEnabled;   // 0x18D
    bool bFoggingEnabled;   // 0x18E
    bool bFalloffEnabled;   // 0x18F
    bool bRGBFalloffEnabled;   // 0x190
    char pad191[0x3];
    NiColorA FalloffData;   // 0x194
    bool bSoftEnabled;   // 0x1A4
    char pad1A5[0x3];
    float fSoftDepth;   // 0x1A8
    NiPoint2 UVoffset;   // 0x1AC
    NiPoint2 UVScale;   // 0x1B4
    bool bGrayscaleToPaletteColor;   // 0x1BC
    bool bGrayscaleToPaletteAlpha;   // 0x1BD
    char pad1BE[0x1a];
    BSGraphics::TextureAddressMode eClampMode;   // 0x1D8
    char pad1DC[0x4];
};
