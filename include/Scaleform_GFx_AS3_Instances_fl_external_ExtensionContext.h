// Scaleform::GFx::AS3::Instances::fl_external::ExtensionContext
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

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
namespace fl {
class Object;
}
}
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_external {
class ExtensionContext
{
public:
    void actionScriptDataGet(Scaleform::GFx::AS3::SPtr<Scaleform::GFx::AS3::Instances::fl::Object>& result);
    void actionScriptDataSet(const Scaleform::GFx::AS3::Value& result, const Scaleform::GFx::AS3::Value& value);
    void call(Scaleform::GFx::AS3::Value& result, unsigned int argc, const Scaleform::GFx::AS3::Value* const argv);
    void dispose(const Scaleform::GFx::AS3::Value& result);
};
}
}
}
}
}
