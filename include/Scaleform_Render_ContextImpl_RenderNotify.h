// Scaleform::Render::ContextImpl::RenderNotify
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class ThreadCommandQueue;
}
}

namespace Scaleform {
namespace Render {
namespace ContextImpl {
class Context;
class Entry;
}
}
}

namespace Scaleform {
namespace Render {
namespace ContextImpl {
class RenderNotify
{
public:
    virtual ~RenderNotify();   // slot 0
    virtual void NewCapture(Scaleform::Render::ContextImpl::Context*, bool);   // slot 1
    virtual void ContextReleased(Scaleform::Render::ContextImpl::Context*);   // slot 2
    virtual void ServiceQueues();   // slot 3
    // void EntryChanges(Scaleform::Render::ContextImpl::Context &, Scaleform::Render::PagedItemBuffer<Scaleform::Render::ContextImpl::EntryChange,63> &, bool)
    virtual void slot4();   // slot 4
    virtual void EntryDestroy(Entry*);   // slot 5
    virtual void EntryFlush(Entry*);   // slot 6

    char pad08[0x10];
    Scaleform::Render::ThreadCommandQueue* pRTCommandQueue;   // 0x18
    char pad20[0x18];
};
}
}
}
