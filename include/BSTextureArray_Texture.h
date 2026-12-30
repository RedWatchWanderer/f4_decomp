// BSTextureArray::Texture
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiTexture.h"

namespace BSGraphics {
class StructuredBuffer;
class Texture;
}

namespace BSResource {
struct ID;
}

namespace BSTextureArray {
class Texture : public NiTexture
{
public:
    virtual unsigned int AddDataFromTexture(const BSResource::ID&) = 0;   // slot 42
    virtual unsigned int AddDataFromTexture(const BSResource::ID&, BSGraphics::Texture*) = 0;   // slot 41
    virtual void RemoveDataFromTexture(unsigned int) = 0;   // slot 43
    virtual unsigned int GetVirtualTextureIndex(const BSResource::ID&) = 0;   // slot 44
    virtual void PrefetchVirtualTextureIndex(unsigned int, unsigned int) = 0;   // slot 45
    virtual void ReleaseVirtualIndexes(const unsigned int*, unsigned int) = 0;   // slot 46
    virtual void UpdateVirtualPriority(unsigned int, const unsigned int*, unsigned int) = 0;   // slot 47
    virtual void GetPhysicalIndexes(void*, unsigned int, const unsigned int*, unsigned int) = 0;   // slot 48
    virtual void UpdateMapping() = 0;   // slot 49
    virtual Texture* IsBSTextureArray();   // slot 40

protected:
    float* pfLODLevel;   // 0x48
    BSGraphics::StructuredBuffer* pLODLevelsBuffer;   // 0x50
    bool bDirty;   // 0x58
    char pad59[0x7];
};
}
