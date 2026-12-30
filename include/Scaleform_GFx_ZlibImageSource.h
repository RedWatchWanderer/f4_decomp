// Scaleform::GFx::ZlibImageSource
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_FileImageSource.h"

namespace Scaleform {
namespace GFx {
class ZlibImageSource : public Scaleform::Render::FileImageSource
{
public:
    enum SourceBitmapDataFormat : int;

    virtual unsigned int GetMipmapCount() const;   // slot 7

protected:
    char pad38[0x8];
    unsigned short ColorTableSize;   // 0x40
    char pad42[0x2];
    Scaleform::GFx::ZlibImageSource::SourceBitmapDataFormat BitmapFormatId;   // 0x44
};
}
}
