// Scaleform::Render::RenderSync
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::RenderSync derives from Scaleform::RefCountBase<Scaleform::Render::RenderSync,2>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class FenceFrame;
enum FenceType : int;
}
}

namespace Scaleform {
namespace Render {
class RenderSync
{
public:
    virtual ~RenderSync();   // slot 0
    virtual void BeginFrame();   // slot 1
    virtual bool EndFrame();   // slot 2
    virtual void KickOffFences(Scaleform::Render::FenceType) = 0;   // slot 3
protected:
    virtual bool IsPending(Scaleform::Render::FenceType, unsigned __int64, const Scaleform::Render::FenceFrame&) = 0;   // slot 4
    virtual void WaitFence(Scaleform::Render::FenceType, unsigned __int64, const Scaleform::Render::FenceFrame&) = 0;   // slot 5
    virtual unsigned __int64 SetFence() = 0;   // slot 6
    virtual bool CheckWraparound(unsigned __int64 handle);   // slot 7
    virtual void ReleaseFence(unsigned __int64 apiHandle);   // slot 8

    char pad08[0x90];
    unsigned __int64 NextFenceID;   // 0x98
    unsigned int OutstandingFrames;   // 0xA0
    bool WithinFrame;   // 0xA4
    char padA5[0x3];
};
}
}
