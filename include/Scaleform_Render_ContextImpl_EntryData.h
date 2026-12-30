// Scaleform::Render::ContextImpl::EntryData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class LinearHeap;
}
}

namespace Scaleform {
namespace Render {
namespace ContextImpl {
class Entry;
}
}
}

namespace Scaleform {
namespace Render {
namespace ContextImpl {
class EntryData
{
public:
    virtual ~EntryData();   // slot 0
    virtual Scaleform::Render::ContextImpl::EntryData* ConstructCopy(Scaleform::Render::LinearHeap&) const = 0;   // slot 1
    virtual void CopyTo(void*) const = 0;   // slot 2
    virtual void ReleaseNodes() const;   // slot 3
    virtual void Destroy() = 0;   // slot 4
    virtual bool PropagateUp(Entry* entry) const;   // slot 5

protected:
    unsigned short Type;   // 0x8
public:
    unsigned short Flags;   // 0xA
    char pad0C[0x4];
};
}
}
}
