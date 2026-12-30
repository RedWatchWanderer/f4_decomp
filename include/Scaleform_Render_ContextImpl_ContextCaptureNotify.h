// Scaleform::Render::ContextImpl::ContextCaptureNotify
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
namespace ContextImpl {
class Context;
class RenderNotify;
}
}
}

namespace Scaleform {
namespace Render {
namespace ContextImpl {
class ContextCaptureNotify
{
public:
    virtual ~ContextCaptureNotify();   // slot 0
    virtual void OnCapture();   // slot 1
    virtual void OnNextCapture(RenderNotify* notify);   // slot 2
    virtual void OnShutdown(bool waitFlag);   // slot 3

private:
    char pad08[0x10];
    Scaleform::Render::ContextImpl::Context* pOwnedContext;   // 0x18
};
}
}
}
