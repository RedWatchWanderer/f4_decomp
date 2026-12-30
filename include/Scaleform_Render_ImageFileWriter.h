// Scaleform::Render::ImageFileWriter
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_ImageFileHandler.h"

namespace Scaleform {
class File;
}

namespace Scaleform {
namespace Render {
class ImageData;
struct ImageWriteArgs;
}
}

namespace Scaleform {
namespace Render {
class ImageFileWriter : public Scaleform::Render::ImageFileHandler
{
public:
    virtual bool Write(Scaleform::File*, const Scaleform::Render::ImageData&, const Scaleform::Render::ImageWriteArgs*) const = 0;   // slot 4
    virtual bool IsWriter() const;   // slot 3
};
}
}
