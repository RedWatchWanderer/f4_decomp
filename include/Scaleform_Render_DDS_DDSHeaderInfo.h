// Scaleform::Render::DDS::DDSHeaderInfo
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
enum ImageFormat : int;
}
}

namespace Scaleform {
namespace Render {
namespace DDS {
struct DDSHeaderInfo
{
    unsigned long Width;   // 0x0
    unsigned long Height;   // 0x4
    unsigned long Pitch;   // 0x8
    Scaleform::Render::ImageFormat Format;   // 0xC
    unsigned long MipmapCount;   // 0x10
    char pad14[0x1c];
    bool OppositeEndian;   // 0x30
    char pad31[0x3];
};
}
}
}
