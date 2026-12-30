// Scaleform::GFx::TimelineIODef
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_TimelineDef.h"

namespace Scaleform {
class String;
}

namespace Scaleform {
namespace GFx {
class LogState;
}
}

namespace Scaleform {
namespace GFx {
class TimelineIODef : public Scaleform::GFx::TimelineDef
{
public:
    virtual void SetLoadingPlaylistFrame(const Scaleform::GFx::TimelineDef::Frame&, Scaleform::GFx::LogState*) = 0;   // slot 16
    virtual void AddFrameName(const Scaleform::String&, Scaleform::GFx::LogState*) = 0;   // slot 17
};
}
}
