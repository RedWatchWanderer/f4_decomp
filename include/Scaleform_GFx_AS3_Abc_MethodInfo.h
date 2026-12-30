// Scaleform::GFx::AS3::Abc::MethodInfo
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Abc {
class MethodInfo
{
public:
    static bool NeedArguments(unsigned char flags);
    bool NeedRest() const;
    static bool NeedRest(unsigned char flags);

    unsigned char Flags;   // 0x0
    char pad01[0x3];
    long RetTypeInd;   // 0x4
    long MethodBodyInfoInd;   // 0x8
    char pad0C[0x4c];
};
}
}
}
}
