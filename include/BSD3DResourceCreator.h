// BSD3DResourceCreator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

struct D3D11_SUBRESOURCE_DATA;
struct D3D11_TEXTURE2D_DESC;

namespace BSGraphics {
class Texture;
}

class BSD3DResourceCreator
{
public:
    struct TextureCreationRequest
    {
        void Setup(BSGraphics::Texture* apTexture, D3D11_SUBRESOURCE_DATA* apSubResourceData, D3D11_TEXTURE2D_DESC* apDesc);

        BSGraphics::Texture* pTexture;   // 0x0
        D3D11_SUBRESOURCE_DATA* pSubResourceData;   // 0x8
        D3D11_TEXTURE2D_DESC* pDesc;   // 0x10
    };
};
