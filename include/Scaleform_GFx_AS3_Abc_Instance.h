// Scaleform::GFx::AS3::Abc::Instance
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Abc {
class Instance
{
public:
    bool IsInterface() const;

private:
    char pad00[0x20];
    unsigned char flags;   // 0x20
    char pad21[0x3];
    long name_ind;   // 0x24
    long super_name_ind;   // 0x28
    long protected_namespace_ind;   // 0x2C
    char pad30[0x18];
};
}
}
}
}
