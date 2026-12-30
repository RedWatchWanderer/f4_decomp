// Scaleform::GFx::ASStringNode
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class ASStringManager;
}
}

namespace Scaleform {
namespace GFx {
struct ASStringNode
{
    unsigned long GetHashCode();
    void Release();
    void ReleaseNode();

    const char* pData;   // 0x0
    Scaleform::GFx::ASStringManager* pManager;   // 0x8
    char pad10[0x8];
    unsigned long RefCount;   // 0x18
    unsigned long HashFlags;   // 0x1C
    unsigned int Size;   // 0x20
    char pad24[0x4];
};
}
}
