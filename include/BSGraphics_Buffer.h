// BSGraphics::Buffer
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSEventFlag;
struct ID3D11Buffer;
struct ID3D11ShaderResourceView;
struct ID3D11UnorderedAccessView;

namespace BSGraphics {
class Buffer
{
public:
    ID3D11Buffer* pBuffer;   // 0x0
    void* pData;   // 0x8
    BSGraphics::Buffer* pNext;   // 0x10
    ID3D11ShaderResourceView* pShaderResource;   // 0x18
    ID3D11UnorderedAccessView* pUnorderedAccess;   // 0x20
    BSEventFlag* pRequestEventToWait;   // 0x28
    unsigned int uiMaxDataSize;   // 0x30
    unsigned int uiDataSize;   // 0x34
    unsigned int uiRefCount;   // 0x38
    char pad3C[0xc];
    unsigned int DataOffset;   // 0x48
    bool InvalidCpuData;   // 0x4C
    bool HeapAllocated;   // 0x4D
    volatile bool PendingCopy;   // 0x4E
    char pad4F[0x1];
};
}
