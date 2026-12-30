// Scaleform::Render::RenderBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_RefCountVImpl.h"

namespace Scaleform {
namespace Render {
class RenderBufferManager;
enum RenderBufferType : int;
}
}

namespace Scaleform {
namespace Render {
class RenderBuffer : public Scaleform::RefCountVImpl
{
public:
    class RenderTargetData;

protected:
    const Scaleform::Render::RenderBufferType Type;   // 0x10
    char pad14[0x4];
    Scaleform::Render::RenderBufferManager* pManager;   // 0x18
    Scaleform::Render::RenderBuffer::RenderTargetData* pRenderTargetData;   // 0x20
    char pad28[0x8];
};
}
}
