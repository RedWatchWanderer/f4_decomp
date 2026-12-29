// Scaleform::Render::RenderEvent
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class String;
}

namespace Scaleform {
namespace Render {
class RenderEvent
{
public:
    virtual ~RenderEvent();   // slot 0
    virtual bool GetListenerStatus() const;   // slot 1
    virtual void Begin(Scaleform::String);   // slot 2
    virtual void End();   // slot 3
};
}
}
