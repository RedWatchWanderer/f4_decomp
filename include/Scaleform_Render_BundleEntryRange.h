// Scaleform::Render::BundleEntryRange
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class BundleEntry;
}
}

namespace Scaleform {
namespace Render {
class BundleEntryRange
{
public:
    BundleEntry* GetLast() const;
    unsigned int GetLength() const;
    void VerifyValidChildDepth();

private:
    Scaleform::Render::BundleEntry* pFirst;   // 0x0
    Scaleform::Render::BundleEntry* pLast;   // 0x8
    unsigned long Length;   // 0x10
    char pad14[0x4];
};
}
}
