// Scaleform::GFx::ShapeDataBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class ShapeBaseCharacterDef;
}
}

namespace Scaleform {
namespace GFx {
class ShapeDataBase
{
public:
    unsigned long ComputeGeometryHash() const;
    bool IsEqualGeometry(const ShapeBaseCharacterDef& cmpWith) const;
};
}
}
