// Scaleform::Render::BundleEntry
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_SortKey.h"

namespace Scaleform {
namespace Render {
class TreeCacheNode;
}
}

namespace Scaleform {
namespace Render {
class BundleEntry
{
public:
    void SetNextPattern(BundleEntry* nextPattern);

    Scaleform::Render::BundleEntry* pNextPattern;   // 0x0, private in the original
    Scaleform::Render::BundleEntry* pChain;   // 0x8
    unsigned short ChainHeight;   // 0x10
    unsigned short IndexHint;   // 0x12
    char pad14[0x4];
    Scaleform::Render::SortKey Key;   // 0x18
    char pad28[0x8];
    bool Removed;   // 0x30
    char pad31[0x7];
    Scaleform::Render::TreeCacheNode* pSourceNode;   // 0x38
};
}
}
