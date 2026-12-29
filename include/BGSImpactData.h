// BGSImpactData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and further base classes.
#pragma once
#include "f4_common.h"
#include "DecalData.h"
#include "TESForm.h"

class BGSExplosion;
class BGSHazard;
class BGSSoundDescriptorForm;
class BGSTextureSet;

class BGSImpactData : public TESForm
{
public:
    unsigned int GetDecalColor() const;
    BGSTextureSet* GetDecalTextureSet() const;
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
    char pad20[0x48];
    BGSTextureSet* pDecalTextureSet;   // 0x68
    BGSTextureSet* pDecalTextureSet2;   // 0x70
    BGSSoundDescriptorForm* pSound1;   // 0x78
    BGSSoundDescriptorForm* pSound2;   // 0x80
    BGSExplosion* pExplosion;   // 0x88
    BGSHazard* pHazard;   // 0x90
    DecalData DData;   // 0x98
    float MaxFootstepParticleDist;   // 0xBC
};
