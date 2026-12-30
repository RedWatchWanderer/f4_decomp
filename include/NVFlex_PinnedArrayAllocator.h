// NVFlex::PinnedArrayAllocator
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace NVFlex {
class PinnedArrayAllocator
{
public:
    unsigned int QAllocSize() const;
    void* QBuffer();

protected:
    void* pBuffer;   // 0x0
    unsigned int uiAllocSize;   // 0x8
    char pad0C[0x4];
};
}
