// Scaleform::GFx::Resource
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class ResourceKey;
class ResourceLibBase;
class ResourceReport;
}
}

namespace Scaleform {
namespace GFx {
class Resource
{
public:
    virtual ~Resource();   // slot 0
    virtual Scaleform::GFx::ResourceKey GetKey();   // slot 1
    virtual unsigned int GetResourceTypeCode() const;   // slot 2
    virtual Scaleform::GFx::ResourceReport* GetResourceReport();   // slot 3

private:
    char pad08[0x8];
    Scaleform::GFx::ResourceLibBase* pLib;   // 0x10
};
}
}
