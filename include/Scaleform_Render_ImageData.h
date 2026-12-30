// Scaleform::Render::ImageData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Render_ImagePlane.h"

namespace Scaleform {
namespace Render {
enum ImageFormat : int;
}
}

namespace Scaleform {
namespace Render {
class ImageData
{
public:
    unsigned int GetBitsPerPixel() const;
    static unsigned int GetFormatBitsPerPixel(ImageFormat, unsigned int);
    static unsigned int GetFormatPlaneCount(ImageFormat fmt);
    unsigned long GetHeight() const;
    unsigned int GetPlaneCount() const;
    static bool IsFormatCompressed(ImageFormat format);

    Scaleform::Render::ImageFormat Format;   // 0x0
    unsigned int Use;   // 0x4
    unsigned char Flags;   // 0x8
    unsigned char LevelCount;   // 0x9
    unsigned short RawPlaneCount;   // 0xA
    char pad0C[0x4];
    Scaleform::Render::ImagePlane* pPlanes;   // 0x10
    char pad18[0x8];
private:
    Scaleform::Render::ImagePlane Plane0;   // 0x20
};
}
}
