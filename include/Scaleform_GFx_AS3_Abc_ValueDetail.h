// Scaleform::GFx::AS3::Abc::ValueDetail
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Abc {
class ValueDetail
{
public:
    long GetIndex() const;

private:
    unsigned char Kind;   // 0x0
    char pad01[0x3];
public:
    long ValueIndex;   // 0x4, private in the original
};
}
}
}
}
