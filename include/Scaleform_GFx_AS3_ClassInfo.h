// Scaleform::GFx::AS3::ClassInfo
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
struct MemberInfo;
struct ThunkInfo;
struct TypeInfo;
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
struct ClassInfo
{
    bool IsFinalType() const;

    const Scaleform::GFx::AS3::TypeInfo* Type;   // 0x0
    char pad08[0x8];
    const Scaleform::GFx::AS3::ThunkInfo* ClassMethod;   // 0x10
    const Scaleform::GFx::AS3::MemberInfo* ClassMember;   // 0x18
    const Scaleform::GFx::AS3::ThunkInfo* InstanceMethod;   // 0x20
    const Scaleform::GFx::AS3::MemberInfo* InstanceMember;   // 0x28
};
}
}
}
