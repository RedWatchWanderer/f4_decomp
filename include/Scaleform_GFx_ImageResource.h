// Scaleform::GFx::ImageResource
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_Resource.h"

namespace Scaleform {
namespace GFx {
class ResourceId;
}
}

namespace Scaleform {
namespace Render {
class ImageBase;
}
}

namespace Scaleform {
namespace GFx {
class ImageResource : public Scaleform::GFx::Resource
{
public:
    virtual Scaleform::GFx::ResourceId GetBaseImageId();   // slot 4
    virtual Resource::ResourceUse GetImageUse();   // slot 5
    virtual unsigned int GetResourceTypeCode() const;   // slot 2

protected:
    Scaleform::Render::ImageBase* pImage;   // 0x18
    char pad20[0x40];
    Scaleform::GFx::Resource::ResourceUse UseType;   // 0x60
    char pad64[0x4];
};
}
}
