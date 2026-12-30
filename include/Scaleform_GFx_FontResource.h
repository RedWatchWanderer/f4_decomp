// Scaleform::GFx::FontResource
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_Resource.h"

namespace Scaleform {
namespace GFx {
class ResourceBinding;
}
}

namespace Scaleform {
namespace GFx {
class FontResource : public Scaleform::GFx::Resource
{
public:
    virtual unsigned int GetResourceTypeCode() const;   // slot 2

private:
    char pad18[0x8];
    Scaleform::GFx::ResourceBinding* pBinding;   // 0x20
    char pad28[0x10];
    short LowerCaseTop;   // 0x38
    short UpperCaseTop;   // 0x3A
    char pad3C[0x4];
};
}
}
