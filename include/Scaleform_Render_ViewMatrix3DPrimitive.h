// Scaleform::Render::ViewMatrix3DPrimitive
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// Scaleform::Render::ViewMatrix3DPrimitive derives from Scaleform::RefCountBase<Scaleform::Render::ViewMatrix3DPrimitive,67>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class ViewMatrix3DPrimitive
{
public:
    virtual ~ViewMatrix3DPrimitive();   // slot 0

    bool HasViewMatrix3D() const;

private:
    char pad08[0x48];
    bool bHasViewMatrix;   // 0x50
    char pad51[0xf];
};
}
}
