// Scaleform::GFx::AS3::Abc::TraitInfo
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AS3_Abc_ValueDetail.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Abc {
class TraitInfo
{
public:
    bool HasDefaultValue() const;

private:
    unsigned char kind;   // 0x0
    char pad01[0x3];
    long name_ind;   // 0x4
    long SlotId;   // 0x8
    long Ind;   // 0xC
    Scaleform::GFx::AS3::Abc::ValueDetail default_value;   // 0x10
    char pad18[0x18];
};
}
}
}
}
