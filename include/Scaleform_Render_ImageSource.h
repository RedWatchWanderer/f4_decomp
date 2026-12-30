// Scaleform::Render::ImageSource
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_ImageBase.h"

namespace Scaleform {
namespace Render {
class Image;
struct ImageCreateArgs;
}
}

namespace Scaleform {
namespace Render {
class ImageSource : public Scaleform::Render::ImageBase
{
public:
    virtual bool IsDecodeOnlyImageCompatible(const Scaleform::Render::ImageCreateArgs&);   // slot 11
    virtual Scaleform::Render::Image* CreateCompatibleImage(const Scaleform::Render::ImageCreateArgs&);   // slot 12
};
}
}
