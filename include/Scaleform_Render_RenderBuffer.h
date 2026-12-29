// Scaleform::Render::RenderBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and further base classes.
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
protected:
    const Scaleform::Render::RenderBufferType Type;   // 0x10
    char pad14[0x4];
    Scaleform::Render::RenderBufferManager* pManager;   // 0x18
    char pad20[0x10];
};
}
}
