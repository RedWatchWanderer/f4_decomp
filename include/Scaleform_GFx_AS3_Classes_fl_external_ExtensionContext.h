// Scaleform::GFx::AS3::Classes::fl_external::ExtensionContext
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and base classes.
#pragma once
#include "f4_common.h"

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
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl_external {
class ExtensionContext;
}
}
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Classes {
namespace fl_external {
class ExtensionContext
{
public:
    void createExtensionContext(
        Scaleform::GFx::AS3::SPtr<Scaleform::GFx::AS3::Instances::fl_external::ExtensionContext>& result,
        const Scaleform::GFx::ASString& extensionID, const Scaleform::GFx::ASString& contextType);
    void getExtensionDirectory(Scaleform::GFx::ASString& result, const Scaleform::GFx::ASString& extensionID);
};
}
}
}
}
}
