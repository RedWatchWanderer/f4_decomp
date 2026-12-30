// Scaleform::Render::RenderTarget
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_RenderBuffer.h"

namespace Scaleform {
namespace Render {
class Texture;
enum RenderTargetStatus : int;
enum RenderTargetUse : int;
}
}

namespace Scaleform {
namespace Render {
class RenderTarget : public Scaleform::Render::RenderBuffer
{
public:
    virtual Scaleform::Render::Texture* GetTexture() const;   // slot 3
    virtual RenderTargetStatus GetStatus() const;   // slot 4
    virtual void SetInUse(RenderTargetUse inUse);   // slot 5

private:
    char pad30[0x10];
};
}
}
