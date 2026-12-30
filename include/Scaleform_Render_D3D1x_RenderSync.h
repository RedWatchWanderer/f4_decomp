// Scaleform::Render::D3D1x::RenderSync
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_RenderSync.h"

namespace Scaleform {
namespace Render {
class FenceFrame;
enum FenceType : int;
}
}

namespace Scaleform {
namespace Render {
namespace D3D1x {
class RenderSync : public Scaleform::Render::RenderSync
{
public:
    virtual void KickOffFences(Scaleform::Render::FenceType waitType);   // slot 3
protected:
    virtual bool IsPending(Scaleform::Render::FenceType, unsigned __int64, const Scaleform::Render::FenceFrame&);   // slot 4
    virtual void WaitFence(Scaleform::Render::FenceType, unsigned __int64, const Scaleform::Render::FenceFrame&);   // slot 5
    virtual unsigned __int64 SetFence();   // slot 6

private:
    char padA8[0x48];
};
}
}
}
