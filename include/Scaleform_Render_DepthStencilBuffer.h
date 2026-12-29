// Scaleform::Render::DepthStencilBuffer
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_RenderBuffer.h"

namespace Scaleform {
namespace Render {
class DepthStencilSurface;
}
}

namespace Scaleform {
namespace Render {
class DepthStencilBuffer : public Scaleform::Render::RenderBuffer
{
public:
    virtual Scaleform::Render::DepthStencilSurface* GetSurface() const;   // slot 3
};
}
}
