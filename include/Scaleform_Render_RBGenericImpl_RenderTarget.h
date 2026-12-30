// Scaleform::Render::RBGenericImpl::RenderTarget
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_RenderTarget.h"

namespace Scaleform {
namespace Render {
enum RenderTargetStatus : int;
}
}

namespace Scaleform {
namespace Render {
namespace RBGenericImpl {
class RenderTarget : public Scaleform::Render::RenderTarget
{
public:
    virtual void AddRef();   // slot 1
    virtual Scaleform::Render::RenderTargetStatus GetStatus() const;   // slot 4

protected:
    char pad40[0x30];
    Scaleform::Render::RenderTargetStatus RTStatus;   // 0x70
    char pad74[0x4];
};
}
}
}
