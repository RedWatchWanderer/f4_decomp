// Scaleform::GFx::AS3::Abc::MethodBodyInfo
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Abc {
class MethodBodyInfo
{
public:
    long GetMaxStackSize() const;

private:
    char pad00[0x18];
    long method_info_ind;   // 0x18
    long max_stack;   // 0x1C
    long local_reg_count;   // 0x20
    long init_scope_depth;   // 0x24
    long max_scope_depth;   // 0x28
    char pad2C[0x2c];
};
}
}
}
}
