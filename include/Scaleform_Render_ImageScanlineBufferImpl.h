// Scaleform::Render::ImageScanlineBufferImpl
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
class ImageScanlineBufferImpl
{
public:
    unsigned char* GetReadBuffer() const;
    bool IsValid() const;

private:
    Scaleform::Render::ImageFormat ReadFormat;   // 0x0
    Scaleform::Render::ImageFormat ConvertSourceFormat;   // 0x4
    unsigned int Width;   // 0x8
    char pad0C[0x4];
    unsigned char* pReadScanline;   // 0x10
    unsigned char* pConvertScanline;   // 0x18
    unsigned __int64 ReadScanlineSize;   // 0x20
    unsigned __int64 ConvertScanlineSize;   // 0x28
    char pad30[0x8];
    bool BuffersAllocated;   // 0x38
    char pad39[0x7];
};
}
}
