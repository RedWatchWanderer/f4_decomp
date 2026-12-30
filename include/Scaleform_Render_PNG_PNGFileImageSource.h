// Scaleform::Render::PNG::PNGFileImageSource
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_FileImageSource.h"

namespace Scaleform {
namespace Render {
enum ImageFormat : int;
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
class PNGFileImageSource : public Scaleform::Render::FileImageSource
{
public:
    virtual unsigned int GetMipmapCount() const;   // slot 7

private:
    Scaleform::Render::ImageFormat SourceFormat;   // 0x38
    char pad3C[0x4];
    Scaleform::Render::PNG::Input* pOriginalInput;   // 0x40
};
}
}
}
