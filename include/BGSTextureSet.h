// BGSTextureSet
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BSShaderData.h"
#include "TESBoundObject.h"
#include "TESTexture.h"

class DecalData;

class BGSTextureSet : public TESBoundObject
{
public:
    virtual void InitItemImpl();   // slot 22

    static void ClearNullTextureSet();
    static BGSTextureSet* GetNullTextureSet();
    void GetTexturesFromMaterial();
    bool HasDecalData();

protected:
    char pad68[0x10];
    BSFixedString cMaterialName;   // 0x78
    TESTexture TexturesA[8];   // 0x80
    DecalData* pDecalData;   // 0x100
    unsigned short iFlags;   // 0x108
    char pad10A[0x66];
    BSShaderData MaterialData;   // 0x170
};
