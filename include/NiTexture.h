// NiTexture
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "NiObject.h"

namespace BSGraphics {
class Texture;
}

namespace BSTextureArray {
class Texture;
}

class NiTexture : public NiObject
{
public:
    virtual BSTextureArray::Texture* IsBSTextureArray();   // slot 40

    static NiTexture* GetListHead();
    NiTexture* GetListNext();
    unsigned int GetMemorySize() const;
    unsigned int GetTotalSize() const;
    BSGraphics::Texture* QRendererTexture() const;
    void SetRendererTexture(BSGraphics::Texture* apRendererTexture);
    void SetWantState(unsigned int auiState);

protected:
    BSFixedString m_kName;   // 0x10
    unsigned int uiFlags;   // 0x18
    char pad1C[0x4];
    NiTexture* m_pkPrev;   // 0x20
    NiTexture* m_pkNext;   // 0x28
    char pad30[0x8];
public:
    BSGraphics::Texture* pRendererTexture;   // 0x38, protected in the original
protected:
    unsigned char DesiredDegradeLevel;   // 0x40
    unsigned char SavedDegradeLevel;   // 0x41
    char pad42[0x6];
};
