// BGSImpactData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "DecalData.h"
#include "TESForm.h"

class BGSExplosion;
class BGSHazard;
class BGSSoundDescriptorForm;
class BGSTextureSet;
enum SOUND_LEVEL : int;

class BGSImpactData : public TESForm
{
public:
    enum ORIENTATION : int;
    struct IMPACT_DATA_DATA
    {
        float fEffectDuration;   // 0x0
        BGSImpactData::ORIENTATION eOrient;   // 0x4
        float fAngleThreshold;   // 0x8
        float fPlacementRadius;   // 0xC
        SOUND_LEVEL eSoundLevel;   // 0x10
        unsigned char cFlags;   // 0x14
        unsigned char cResultOverride;   // 0x15
        char pad16[0x2];
    };

    float GetDecalAngleThreshold() const;
    unsigned int GetDecalColor() const;
    BGSTextureSet* GetDecalTextureSet() const;
    float GetEffectDuration() const;
    BGSImpactData::ORIENTATION GetImpactOrientation() const;
    float GetPlacementRadius() const;
    BGSTextureSet* GetSecondaryDecalTextureSet() const;
    BGSSoundDescriptorForm* GetSound1() const;
    BGSSoundDescriptorForm* GetSound2() const;
    void SetDecalTextureSet(BGSTextureSet* apSet);
    void SetExplosion(BGSExplosion* apExplosion);
    void SetHazard(BGSHazard* apHazard);
    void SetSecondaryDecalTextureSet(BGSTextureSet* apSet);
    void SetSound1(BGSSoundDescriptorForm* apSound);
    void SetSound2(BGSSoundDescriptorForm* apSound);

protected:
    char pad20[0x30];
    BGSImpactData::IMPACT_DATA_DATA Data;   // 0x50
    BGSTextureSet* pDecalTextureSet;   // 0x68
    BGSTextureSet* pDecalTextureSet2;   // 0x70
    BGSSoundDescriptorForm* pSound1;   // 0x78
    BGSSoundDescriptorForm* pSound2;   // 0x80
    BGSExplosion* pExplosion;   // 0x88
    BGSHazard* pHazard;   // 0x90
    DecalData DData;   // 0x98
    float MaxFootstepParticleDist;   // 0xBC
};
