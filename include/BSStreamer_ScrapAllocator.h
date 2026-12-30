// BSStreamer::ScrapAllocator
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BSStreamer {
class ScrapAllocator
{
public:
    unsigned int QMaxSize() const;

private:
    unsigned char* BufferA;   // 0x0
    unsigned int uiSize;   // 0x8
    char pad0C[0x4];
};
}
