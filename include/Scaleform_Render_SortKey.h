// Scaleform::Render::SortKey
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
struct SortKeyInterface;
}
}

namespace Scaleform {
namespace Render {
class SortKey
{
public:
    void* GetData() const;
    bool MatchSingleItemOverlap(const SortKey& other);

protected:
    Scaleform::Render::SortKeyInterface* pImpl;   // 0x0
    void* Data;   // 0x8
};
}
}
