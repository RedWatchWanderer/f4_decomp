// Scaleform::Render::ImageFileHandler
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
enum ImageFileFormat : int;
}
}

namespace Scaleform {
namespace Render {
class ImageFileHandler
{
public:
    virtual ~ImageFileHandler();   // slot 0
    virtual Scaleform::Render::ImageFileFormat GetFormat() const;   // slot 1
    virtual bool IsReader() const;   // slot 2
    virtual bool IsWriter() const;   // slot 3
};
}
}
