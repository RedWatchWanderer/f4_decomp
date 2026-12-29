// Scaleform::Render::ImagePlane
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
struct ImagePlane
{
    unsigned char* GetScanline(unsigned int y);

    unsigned long Width;   // 0x0
    unsigned long Height;   // 0x4
    unsigned __int64 Pitch;   // 0x8
    unsigned __int64 DataSize;   // 0x10
    unsigned char* pData;   // 0x18
};
}
}
