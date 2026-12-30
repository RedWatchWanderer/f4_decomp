// BSLightingShaderMaterialBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSNonReentrantSpinLock.h"
#include "BSShaderMaterial.h"

class BSLightingShaderMaterialEnvmap;
class BSShaderData;
class BSTextureSet;
class NiStream;
class NiTexture;

namespace BSGraphics {
enum TextureAddressMode : int;
}

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    virtual const BSLightingShaderMaterialEnvmap* IsLightingShaderMaterialEnvmap() const;   // slot 9
    virtual void ClearTextures();   // slot 10
    virtual unsigned int GetTextures(NiTexture**, unsigned int) const;   // slot 11
    virtual void SaveBinary(NiStream& kStream);   // slot 12
    virtual void LoadBinary(NiStream& kStream);   // slot 13
private:
    // void OnPrefetchTextures(BSResource::RHandleType<BSResource::Entry<NiPointer<NiTexture>,BSResource::EntryDBTraits<BSTextureDB::DBTraits,BSResource::EntryDB<BSTextureDB::DBTraits> >::CArgs>,BSResource::EntryDB<BSTextureDB::DBTraits> > *, const BSTextureSet *) const
    virtual void slot14() const;   // slot 14
    // void OnLoadTextureSet(const BSTextureSet *, BSResource::RHandleType<BSResource::Entry<NiPointer<NiTexture>,BSResource::EntryDBTraits<BSTextureDB::DBTraits,BSResource::EntryDB<BSTextureDB::DBTraits> >::CArgs>,BSResource::EntryDB<BSTextureDB::DBTraits> > *)
    virtual void slot15();   // slot 15
    virtual void OnLoadTextureSet(const BSTextureSet* apTextureSet);   // slot 16
    virtual void DoReceiveValuesFromRootMaterial(const BSShaderData& arRootData);   // slot 17
public:
    virtual BSShaderMaterial* Create() const = 0;   // slot 1
    virtual unsigned int GetFeature() const;   // slot 5
    virtual unsigned int GetType() const;   // slot 6

protected:
    void LoadBaseTextures(const BSTextureSet* apTextureSet);

public:
    char pad38[0x38];
    BSGraphics::TextureAddressMode eTextureClampMode;   // 0x70
    char pad74[0xc];
    float fMaterialAlpha;   // 0x80
    float fRefractionPower;   // 0x84
    float fSmoothness;   // 0x88
    float fSpecularColorScale;   // 0x8C
    float fFresnelPower;   // 0x90
    float fWetnessControl_SpecScale;   // 0x94
    float fWetnessControl_SpecPowerScale;   // 0x98
    float fWetnessControl_SpecMin;   // 0x9C
    float fWetnessControl_EnvMapScale;   // 0xA0
    float fWetnessControl_FresnelPower;   // 0xA4
    float fWetnessControl_Metalness;   // 0xA8
    float fSubSurfaceLightRolloff;   // 0xAC
    float fRimLightPower;   // 0xB0
    float fBackLightPower;   // 0xB4
    float fLookupScale;   // 0xB8
    BSNonReentrantSpinLock LoadTextureSetLock;   // 0xBC
};
