// TESEffectShader
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "EffectShaderData.h"
#include "TESForm.h"
#include "TESTexture.h"

class BGSSoundDescriptorForm;
enum _D3DBLEND : int;
enum _D3DCMPFUNC : int;

class TESEffectShader : public TESForm
{
public:
    enum Flags : int;

    virtual void InitializeData();   // slot 7

    float GetFadeInTime() const;
    float GetFullEffectTime() const;
    _D3DBLEND GetTextureBlendModeSource() const;
    _D3DCMPFUNC GetTextureZTestFunction() const;
    bool IsFlagSet(TESEffectShader::Flags aeFlag) const;
    BGSSoundDescriptorForm* QAmbientSound() const;

private:
    char pad20[0x30];
    EffectShaderData Data;   // 0x50
    TESTexture TextureShaderTexture;   // 0xF8
    TESTexture BlockOutTexture;   // 0x108
    TESTexture PaletteTexture;   // 0x118
    char pad128[0x8];
};
