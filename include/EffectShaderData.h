// EffectShaderData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSSoundDescriptorForm;
enum _D3DBLEND : int;
enum _D3DBLENDOP : int;
enum _D3DCMPFUNC : int;

struct EffectShaderData
{
    _D3DBLEND eTextureBlendModeSource;   // 0x0
    _D3DBLENDOP eTextureBlendOperation;   // 0x4
    _D3DCMPFUNC eTextureZTestFunction;   // 0x8
    unsigned int uiFillColor1;   // 0xC
    float fFillAlphaFadeInTime;   // 0x10
    float fFillAlphaFullTime;   // 0x14
    float fFillAlphaFadeOutTime;   // 0x18
    float fFillAlphaPersistentPercent;   // 0x1C
    float fFillAlphaPulseAmplitude;   // 0x20
    float fFillAlphaPulseFrequency;   // 0x24
    float fFillTextureUAnimSpeed;   // 0x28
    float fFillTextureVAnimSpeed;   // 0x2C
    float fEdgeExponentValue;   // 0x30
    unsigned int uiEdgeColor;   // 0x34
    float fEdgeAlphaFadeInTime;   // 0x38
    float fEdgeAlphaFullTime;   // 0x3C
    float fEdgeAlphaFadeOutTime;   // 0x40
    float fEdgeAlphaPersistentPercent;   // 0x44
    float fEdgeAlphaPulseAmplitude;   // 0x48
    float fEdgeAlphaPulseFrequency;   // 0x4C
    float fFillAlphaFullPercent;   // 0x50
    float fEdgeAlphaFullPercent;   // 0x54
    _D3DBLEND eTextureBlendModeDest;   // 0x58
    float fAlphaTestStartTime;   // 0x5C
    float fAlphaTestEndTime;   // 0x60
    float fAlphaTestStartValue;   // 0x64
    float fAlphaTestEndValue;   // 0x68
    char pad6C[0x4];
    BGSSoundDescriptorForm* pAmbientSound;   // 0x70
    unsigned int uiFillColor2;   // 0x78
    unsigned int uiFillColor3;   // 0x7C
    float fFillColorScaleA[3];   // 0x80
    float fFillColorTimeA[3];   // 0x8C
    unsigned int uiFlags;   // 0x98
    float fFillTextureUScale;   // 0x9C
    float fFillTextureVScale;   // 0xA0
    unsigned char ucBoneDepth;   // 0xA4
    char padA5[0x3];
};
