// Scaleform::GFx::AS3::Abc::Multiname
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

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
namespace Abc {
class Multiname
{
public:
    bool IsAnyNamespace() const;
    bool IsMultiname() const;
    bool IsRunTime() const;

    long Ind;   // 0x0
    long NextIndex;   // 0x4
    long NameIndex;   // 0x8
    Scaleform::GFx::AS3::Abc::MultinameKind Kind;   // 0xC
};
}
}
}
}
