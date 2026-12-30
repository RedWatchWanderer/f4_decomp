// Scaleform::Render::Viewport
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Render {
class Viewport
{
public:
    void SetStereoViewport(unsigned int display);

    int BufferWidth;   // 0x0
    int BufferHeight;   // 0x4
    int Left;   // 0x8
    int Top;   // 0xC
    int Width;   // 0x10
    int Height;   // 0x14
    int ScissorLeft;   // 0x18
    int ScissorTop;   // 0x1C
    int ScissorWidth;   // 0x20
    int ScissorHeight;   // 0x24
    unsigned int Flags;   // 0x28
};
}
}
