// INTERIOR_DATA
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BGSDirectionalAmbientLightingColors.h"

struct INTERIOR_DATA
{
    unsigned int iAmbient;   // 0x0
    unsigned int iDirectional;   // 0x4
    unsigned int iFogColorNear;   // 0x8
    float fFogNear;   // 0xC
    float fFogFar;   // 0x10
    unsigned int iDirectionalXY;   // 0x14
    unsigned int iDirectionalZ;   // 0x18
    float fDirectionalFade;   // 0x1C
    float fClipDist;   // 0x20
    float fFogPower;   // 0x24
    BGSDirectionalAmbientLightingColors DirectionalAmbientLightingColors;   // 0x28
    unsigned int iFogColorFar;   // 0x48
    float fFogClamp;   // 0x4C
    float fLightFadeStart;   // 0x50
    float fLightFadeEnd;   // 0x54
    unsigned int uiLightingTemplateInheritanceFlags;   // 0x58
    float fFogHeightMid;   // 0x5C
    float fFogHeightRange;   // 0x60
    unsigned int iFogColorHighNear;   // 0x64
    unsigned int iFogColorHighFar;   // 0x68
    float fFogHighDensityScale;   // 0x6C
    float fFogNearColorScale;   // 0x70
    float fFogFarColorScale;   // 0x74
    float fFogHighNearColorScale;   // 0x78
    float fFogHighFarColorScale;   // 0x7C
    float fFogFarHeightMid;   // 0x80
    float fFogFarHeightRange;   // 0x84
    unsigned int iInteriorOffset;   // 0x88
};
