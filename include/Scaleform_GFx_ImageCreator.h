// Scaleform::GFx::ImageCreator
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_State.h"

namespace Scaleform {
class RefCountImpl;
class String;
}

namespace Scaleform {
namespace GFx {
struct ImageCreateExportInfo;
class ImageCreateInfo;
}
}

namespace Scaleform {
namespace Render {
class Image;
class ImageSource;
}
}

namespace Scaleform {
namespace GFx {
class ImageCreator : public Scaleform::GFx::State
{
public:
    enum LoadStage : int;

    virtual Scaleform::Render::Image* LoadProtocolImage(const ImageCreateInfo& info, const Scaleform::String& url);   // slot 1
    virtual Scaleform::Render::Image* LoadImageFile(const Scaleform::GFx::ImageCreateInfo&, const Scaleform::String&);   // slot 2
    virtual Scaleform::Render::Image* LoadExportedImage(const Scaleform::GFx::ImageCreateExportInfo&, const Scaleform::String&);   // slot 3
    virtual Scaleform::Render::Image* CreateImage(const Scaleform::GFx::ImageCreateInfo&, Scaleform::Render::ImageSource*);   // slot 4
    virtual Scaleform::RefCountImpl* GetBindKey(Scaleform::GFx::ImageCreator::LoadStage);   // slot 5

private:
    char pad18[0x8];
};
}
}
