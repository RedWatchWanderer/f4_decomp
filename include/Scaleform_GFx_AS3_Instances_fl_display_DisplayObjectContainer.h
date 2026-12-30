// Scaleform::GFx::AS3::Instances::fl_display::DisplayObjectContainer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AS3_Instances_fl_display_InteractiveObject.h"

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
namespace fl_display {
class DisplayObjectContainer : public Scaleform::GFx::AS3::Instances::fl_display::InteractiveObject
{
public:
    void addChild(Scaleform::GFx::AS3::SPtr<DisplayObject>& result, DisplayObject* child);
    void addChildAt(Scaleform::GFx::AS3::SPtr<DisplayObject>& result, DisplayObject* child, long index);
    void removeChildAt(Scaleform::GFx::AS3::SPtr<DisplayObject>& result, long index);
    void setChildIndex(const Scaleform::GFx::AS3::Value& result, DisplayObject* child, long index);
    void swapChildrenAt(const Scaleform::GFx::AS3::Value& result, long index1, long index2);
};
}
}
}
}
}
