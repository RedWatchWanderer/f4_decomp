// Scaleform::GFx::AS3::TypeInfo
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
struct TypeInfo
{
    bool IsFinalType() const;

    unsigned long Flags;   // 0x0
    unsigned short InstanceSize;   // 0x4
    unsigned short ClassMethodNum;   // 0x6
    unsigned short ClassMemberNum;   // 0x8
    unsigned short InstanceMethodNum;   // 0xA
    unsigned short InstanceMemberNum;   // 0xC
    char pad0E[0x2];
    const char* Name;   // 0x10
    const char* PkgName;   // 0x18
    const Scaleform::GFx::AS3::TypeInfo* Parent;   // 0x20
    const Scaleform::GFx::AS3::TypeInfo** Implements;   // 0x28
};
}
}
}
