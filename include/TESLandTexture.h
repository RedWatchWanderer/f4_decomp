// TESLandTexture
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class BGSMaterialType;
class BGSTextureSet;

class TESLandTexture : public TESForm
{
public:
    unsigned char GetSpecularExponent() const;
    BGSTextureSet* GetTextureSet() const;
    void SetSpecularExponent(unsigned char acVal);
    void SetTextureSet(BGSTextureSet* apSet);

private:
    BGSTextureSet* pTextureSet;   // 0x20
    char pad28[0x8];
    BGSMaterialType* pMaterialType;   // 0x30
    unsigned char cSpecularExponent;   // 0x38
    char pad39[0x3];
    int iShaderTextureIndex;   // 0x3C
    char pad40[0x10];
};
