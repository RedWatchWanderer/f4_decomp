// Scaleform::Render::ImageCreateArgs
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class MemoryHeap;
}

namespace Scaleform {
namespace Render {
class ImageUpdateSync;
class TextureManager;
enum ImageFormat : int;
}
}

namespace Scaleform {
namespace Render {
struct ImageCreateArgs
{
    Scaleform::MemoryHeap* GetHeap() const;

    unsigned int Use;   // 0x0
    char pad04[0x4];
    Scaleform::MemoryHeap* pHeap;   // 0x8
    Scaleform::Render::TextureManager* pManager;   // 0x10
    Scaleform::Render::ImageUpdateSync* pUpdateSync;   // 0x18
    Scaleform::Render::ImageFormat Format;   // 0x20
    char pad24[0x4];
};
}
}
