// Scaleform::GFx::AS3::Instances::fl_display::Stage
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AS3_Instances_fl_display_DisplayObjectContainer.h"

namespace Scaleform {
namespace GFx {
class ASString;
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
template <class T>
class SPtr;
class Value;
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_display {
class DisplayObject;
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
namespace fl_display {
class Stage : public Scaleform::GFx::AS3::Instances::fl_display::DisplayObjectContainer
{
public:
    void addChild(Scaleform::GFx::AS3::SPtr<DisplayObject>& result, DisplayObject* child);
    void addChildAt(Scaleform::GFx::AS3::SPtr<DisplayObject>& result, DisplayObject* child, long index);
    void dispatchEvent(bool& result, Scaleform::GFx::AS3::Instances::fl_events::Event* event);
    void hasEventListener(bool& result, const Scaleform::GFx::ASString& type);
    void removeChildAt(Scaleform::GFx::AS3::SPtr<DisplayObject>& result, long index);
    void setChildIndex(const Scaleform::GFx::AS3::Value& result, DisplayObject* child, long index);
    void swapChildrenAt(const Scaleform::GFx::AS3::Value& result, long index1, long index2);
    void willTrigger(bool& result, const Scaleform::GFx::ASString& type);
};
}
}
}
}
}
