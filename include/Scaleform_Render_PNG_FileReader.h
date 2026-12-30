// Scaleform::Render::PNG::FileReader
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::PNG::FileReader derives from Scaleform::Render::ImageFileReader_Mixin<Scaleform::Render::PNG::FileReader,Scaleform::Render::ImageFileReader>, which is not written as a base here; its virtual functions are listed in the class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class File;
}

namespace Scaleform {
namespace Render {
class Image;
struct ImageCreateArgs;
class ImageSource;
enum ImageFileFormat : int;
}
}

namespace Scaleform {
namespace Render {
namespace PNG {
class Input;
}
}
}

namespace Scaleform {
namespace Render {
namespace PNG {
class FileReader
{
public:
    virtual ~FileReader();   // slot 0
    virtual Scaleform::Render::ImageFileFormat GetFormat() const;   // slot 1
    virtual bool IsReader() const;   // slot 2
    virtual bool IsWriter() const;   // slot 3
    virtual bool MatchFormat(Scaleform::File*, unsigned char*, unsigned __int64) const;   // slot 4
    virtual Scaleform::Render::ImageSource* ReadImageSource(Scaleform::File*, const Scaleform::Render::ImageCreateArgs&) const;   // slot 5
    virtual Scaleform::Render::Image* Read(Scaleform::File*, const Scaleform::Render::ImageCreateArgs&) const;   // slot 6
    virtual Scaleform::Render::PNG::Input* CreateInput(Scaleform::File*) const;   // slot 7
};
}
}
}
