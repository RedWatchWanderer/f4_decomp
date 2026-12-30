// Scaleform::Render::ContextImpl::EntryPageBase
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::ContextImpl::EntryPageBase derives from Scaleform::ListNode<Scaleform::Render::ContextImpl::EntryPageBase>, which is not written as a base here.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
namespace ContextImpl {
class Snapshot;
struct SnapshotPage;
}
}
}

namespace Scaleform {
namespace Render {
namespace ContextImpl {
struct EntryPageBase
{
    char pad00[0x10];
    unsigned int UseCount;   // 0x10
    char pad14[0x4];
    Scaleform::Render::ContextImpl::Snapshot* pSnapshot;   // 0x18
    Scaleform::Render::ContextImpl::SnapshotPage* pSnapshotPage;   // 0x20
    Scaleform::Render::ContextImpl::SnapshotPage* pDisplaySnapshotPage;   // 0x28
    Scaleform::Render::ContextImpl::SnapshotPage* pTempPage;   // 0x30
};
}
}
}
