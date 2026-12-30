// Scaleform::GFx::AS3::Instances::fl_events::EventDispatcher
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AS3_Instances_fl_Object.h"

namespace Scaleform {
namespace GFx {
class ASString;
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class VM;
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_events {
class Event;
}
}
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_events {
class EventDispatcher : public Scaleform::GFx::AS3::Instances::fl::Object
{
public:
    void dispatchEvent(bool& result, Event* event);
    void hasEventListener(bool& result, const Scaleform::GFx::ASString& type);
    void willTrigger(bool& result, const Scaleform::GFx::ASString& type);

    Scaleform::GFx::AS3::VM& VMRef;   // 0x40
    char pad48[0x10];
};
}
}
}
}
}
