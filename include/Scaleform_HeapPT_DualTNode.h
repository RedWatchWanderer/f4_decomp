// Scaleform::HeapPT::DualTNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace HeapPT {
struct TreeSeg;
}
}

namespace Scaleform {
namespace HeapPT {
struct DualTNode
{
    char pad00[0x10];
    Scaleform::HeapPT::DualTNode* Parent;   // 0x10
    Scaleform::HeapPT::DualTNode* Child[2];   // 0x18
    Scaleform::HeapPT::DualTNode* AddrParent;   // 0x28
    Scaleform::HeapPT::DualTNode* AddrChild[2];   // 0x30
    Scaleform::HeapPT::TreeSeg* ParentSeg;   // 0x40
    unsigned __int64 Size;   // 0x48
};
}
}
