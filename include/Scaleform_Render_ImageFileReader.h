// Scaleform::Render::ImageFileReader
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_ImageFileHandler.h"

namespace Scaleform {
class File;
}

namespace Scaleform {
namespace Render {
class Image;
struct ImageCreateArgs;
class ImageSource;
}
}

namespace Scaleform {
namespace Render {
class ImageFileReader : public Scaleform::Render::ImageFileHandler
{
public:
    virtual bool MatchFormat(Scaleform::File*, unsigned char*, unsigned __int64) const = 0;   // slot 4
    virtual Scaleform::Render::ImageSource* ReadImageSource(Scaleform::File*, const Scaleform::Render::ImageCreateArgs&) const = 0;   // slot 5
    virtual Scaleform::Render::Image* Read(Scaleform::File*, const Scaleform::Render::ImageCreateArgs&) const;   // slot 6
    virtual bool IsReader() const;   // slot 2
};
}
}
