// Scaleform::GFx::AS3::Instances::fl::XMLElement
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl {
class XMLElement
{
public:
    class CallBack
    {
    public:
        virtual ~CallBack();   // slot 0
        virtual bool Call(unsigned __int64) = 0;   // slot 1

    protected:
        Scaleform::GFx::AS3::Instances::fl::XMLElement& Element;   // 0x8
    };
};
}
}
}
}
}
