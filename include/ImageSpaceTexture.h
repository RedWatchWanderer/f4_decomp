// ImageSpaceTexture
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class NiTexture;

namespace BSGraphics {
enum TextureAddressMode : int;
enum TextureFilterMode : int;
}

class ImageSpaceTexture
{
public:
    int GetDepthBuffer() const;
    int GetRenderTarget() const;
    int GetStencilBuffer() const;
    void SetClampMode(BSGraphics::TextureAddressMode aiMode);
    void SetFilterMode(BSGraphics::TextureFilterMode aiMode);
    void SetTextureDepthBuffer(int aiDepthBuffer);

    bool bForceAniso;   // 0x0
    char pad01[0x7];
protected:
    NiTexture* pTexture;   // 0x8
    int iRenderTarget;   // 0x10
    int iDepthBuffer;   // 0x14
    int iStencilBuffer;   // 0x18
    BSGraphics::TextureFilterMode iFilterMode;   // 0x1C
    BSGraphics::TextureAddressMode iClampMode;   // 0x20
    bool AcquiredTarget;   // 0x24
    char pad25[0x3];
};
