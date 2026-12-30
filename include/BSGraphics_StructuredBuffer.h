// BSGraphics::StructuredBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSEventFlag;
struct ID3D11Buffer;
struct ID3D11Query;
struct ID3D11ShaderResourceView;
struct ID3D11UnorderedAccessView;

namespace BSGraphics {
class StructuredBuffer
{
public:
    ID3D11Buffer* pBuffer;   // 0x0
    ID3D11ShaderResourceView* pShaderResource;   // 0x8
    ID3D11UnorderedAccessView* pUnorderedAccess;   // 0x10
    ID3D11Buffer* pReadBackBuffer;   // 0x18
    ID3D11Query* pQuery;   // 0x20
    BSEventFlag* pRequestEventToWait;   // 0x28
    char pad30[0x4];
    unsigned int uiElements;   // 0x34
    unsigned int uiRefCount;   // 0x38
    char pad3C[0x4];
};
}
