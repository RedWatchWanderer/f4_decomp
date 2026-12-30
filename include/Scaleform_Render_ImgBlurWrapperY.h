// Scaleform::Render::ImgBlurWrapperY
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class ImgBlurWrapperY
{
public:
    unsigned int GetHeight() const;
    unsigned int GetWidth() const;

private:
    unsigned char* Img;   // 0x0
    unsigned int Pitch;   // 0x8
    unsigned int Sx;   // 0xC
    unsigned int Sy;   // 0x10
    unsigned int W;   // 0x14
    unsigned int H;   // 0x18
    char pad1C[0x4];
};
}
}
