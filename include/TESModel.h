// TESModel
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BaseFormComponent.h"

class BGSModelMaterialSwap;

namespace BSResource {
struct ID;
}

class TESModel : public BaseFormComponent
{
public:
    virtual const char* GetModel() const;   // slot 7
    virtual void SetModel(const char*);   // slot 8
    virtual BGSModelMaterialSwap* GetAsModelMaterialSwap();   // slot 9
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

private:
    BSFixedString cModel;   // 0x8
    BSResource::ID* pTexturesA;   // 0x10
    BSResource::ID* pMaterialsA;   // 0x18
    unsigned int* pAddonsA;   // 0x20
    unsigned char uiNumTextures;   // 0x28
    unsigned char uiNumTexturesSRGB;   // 0x29
    unsigned char uiNumAddons;   // 0x2A
    unsigned char NumMaterials;   // 0x2B
    unsigned char cFlags;   // 0x2C
    char pad2D[0x3];
};
