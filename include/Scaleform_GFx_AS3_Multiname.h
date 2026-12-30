// Scaleform::GFx::AS3::Multiname
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AS3_Value.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Abc {
enum MultinameKind : int;
}
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class Multiname
{
public:
    bool IsMultiname() const;

private:
    Scaleform::GFx::AS3::Abc::MultinameKind Kind;   // 0x0
    char pad04[0xc];
    Scaleform::GFx::AS3::Value Name;   // 0x10
};
}
}
}
