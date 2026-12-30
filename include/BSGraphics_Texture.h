// BSGraphics::Texture
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSEventFlag;
struct ID3D11ShaderResourceView;
struct ID3D11Texture2D;
struct ID3D11UnorderedAccessView;

namespace BSGraphics {
struct TextureStreamData;
}

namespace BSGraphics {
class Texture
{
public:
    ID3D11ShaderResourceView* pSRView;   // 0x0
    ID3D11Texture2D* pTexture2D;   // 0x8
    ID3D11UnorderedAccessView* pUAView;   // 0x10
    BSGraphics::TextureStreamData* pStreamData;   // 0x18
    BSEventFlag* pRequestEventToWait;   // 0x20
    char pad28[0xc];
    unsigned int uiRefCount;   // 0x34
    unsigned int uiCreationFrame;   // 0x38
    unsigned char uiMinLOD;   // 0x3C
    unsigned char uiDegradeLevel;   // 0x3D
    unsigned char usDesiredDegradeLevel;   // 0x3E
    unsigned char usFlags;   // 0x3F
};
}
