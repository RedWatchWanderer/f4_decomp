// Scaleform::Render::ContextImpl::EntryRef
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
namespace ContextImpl {
struct EntryPage;
}
}
}

namespace Scaleform {
namespace Render {
namespace ContextImpl {
class EntryRef
{
public:
    unsigned int GetIndex() const;

private:
    Scaleform::Render::ContextImpl::EntryPage* pPage;   // 0x0
    unsigned int Index;   // 0x8
    char pad0C[0x4];
};
}
}
}
