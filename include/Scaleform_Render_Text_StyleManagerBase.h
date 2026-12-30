// Scaleform::Render::Text::StyleManagerBase
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class String;
}

namespace Scaleform {
namespace Render {
namespace Text {
struct Style;
}
}
}

namespace Scaleform {
namespace Render {
namespace Text {
class StyleManagerBase
{
public:
    enum KeyType : int;

    virtual ~StyleManagerBase();   // slot 0
    virtual const Scaleform::Render::Text::Style* GetStyle(Scaleform::Render::Text::StyleManagerBase::KeyType, const Scaleform::String&) const = 0;   // slot 3
    virtual const Scaleform::Render::Text::Style* GetStyle(Scaleform::Render::Text::StyleManagerBase::KeyType, const char*, unsigned __int64) const = 0;   // slot 2
    virtual const Scaleform::Render::Text::Style* GetStyle(Scaleform::Render::Text::StyleManagerBase::KeyType, const wchar_t*, unsigned __int64) const = 0;   // slot 1
};
}
}
}
