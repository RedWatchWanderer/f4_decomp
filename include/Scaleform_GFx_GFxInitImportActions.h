// Scaleform::GFx::GFxInitImportActions
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_ExecuteTag.h"

namespace Scaleform {
namespace GFx {
class GFxInitImportActions : public Scaleform::GFx::ExecuteTag
{
public:
    virtual bool IsInitImportActionsTag() const;   // slot 5

private:
    unsigned int ImportIndex;   // 0x8
    char pad0C[0x4];
};
}
}
