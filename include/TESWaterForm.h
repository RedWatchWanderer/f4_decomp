// TESWaterForm
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiColorA.h"
#include "NiPoint3.h"
#include "TESForm.h"
#include "TESTexture.h"

class BGSMaterialType;
class BGSSoundDescriptorForm;
class BSWaterShaderMaterial;
class SpellItem;
class TESImageSpace;
class TESObjectACTI;

class TESWaterForm : public TESForm
{
public:
    BGSSoundDescriptorForm* QWaterSound() const;

    char pad20[0x10];
    bool bNeedUpdate;   // 0x30
    char pad31[0x3];
    NiColorA fTexScroll0;   // 0x34
    NiColorA fTexScroll1;   // 0x44
    NiColorA fTexScroll2;   // 0x54
    char pad64[0x4];
protected:
    TESTexture NoiseTexture0;   // 0x68
    TESTexture NoiseTexture1;   // 0x78
    TESTexture NoiseTexture2;   // 0x88
    unsigned char cAlpha;   // 0x98
    unsigned char cFlags;   // 0x99
    char pad9A[0x6];
    BGSMaterialType* pMaterialType;   // 0xA0
    BGSSoundDescriptorForm* pWaterSound;   // 0xA8
    char padB0[0xd0];
    TESWaterForm* pWaterWeatherControl[3];   // 0x180
    int iCurrentTextureSelect01;   // 0x198
    int iCurrentTextureSelect02;   // 0x19C
    unsigned int fFrequencyX;   // 0x1A0
    unsigned int fFrequencyY;   // 0x1A4
    int iOctaves;   // 0x1A8
    float fAmplitude;   // 0x1AC
    float fLacunarity;   // 0x1B0
    float fBias;   // 0x1B4
    float fGain;   // 0x1B8
    char pad1BC[0x4];
    SpellItem* pConsumeSpell;   // 0x1C0
    SpellItem* pContactSpell;   // 0x1C8
    char pad1D0[0x18];
    TESObjectACTI* pPlaceableAutoWater;   // 0x1E8
    TESObjectACTI* pPlaceableLODWater;   // 0x1F0
    BSWaterShaderMaterial* pWaterShaderMaterial;   // 0x1F8
    bool bResetNoiseTextures;   // 0x200
    char pad201[0x7];
    TESImageSpace* pImageSpace;   // 0x208
    NiPoint3 kLinearVelocity;   // 0x210
    NiPoint3 kAngularVelocity;   // 0x21C
};
