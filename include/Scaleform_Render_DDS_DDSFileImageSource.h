// Scaleform::Render::DDS::DDSFileImageSource
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_DDS_DDSHeaderInfo.h"
#include "Scaleform_Render_FileImageSource.h"

namespace Scaleform {
namespace Render {
namespace DDS {
class DDSFileImageSource : public Scaleform::Render::FileImageSource
{
public:
    virtual unsigned int GetMipmapCount() const;   // slot 7

private:
    unsigned char ImageDesc;   // 0x38
    char pad39[0x3];
    Scaleform::Render::DDS::DDSHeaderInfo HeaderInfo;   // 0x3C
};
}
}
}
