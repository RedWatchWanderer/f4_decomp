// Scaleform::Render::PNG::FileWriter
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::Render::PNG::FileWriter derives from Scaleform::Render::ImageFileWriter_Mixin<Scaleform::Render::PNG::FileWriter,Scaleform::Render::ImageFileWriter>, which is not written as a base here; its virtual functions are listed in the class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class File;
}

namespace Scaleform {
namespace Render {
class ImageData;
struct ImageWriteArgs;
enum ImageFileFormat : int;
}
}

namespace Scaleform {
namespace Render {
namespace PNG {
class FileWriter
{
public:
    virtual ~FileWriter();   // slot 0
    virtual Scaleform::Render::ImageFileFormat GetFormat() const;   // slot 1
    virtual bool IsReader() const;   // slot 2
    virtual bool IsWriter() const;   // slot 3
    virtual bool Write(Scaleform::File*, const Scaleform::Render::ImageData&, const Scaleform::Render::ImageWriteArgs*) const;   // slot 4
};
}
}
}
