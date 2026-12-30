// Scaleform::HeapPT::FreeBin
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace HeapPT {
class FreeBin
{
public:
    void CheckIntegrity(unsigned __int64) const;
    void Pull(unsigned char* node);

    char pad00[0x618];
    unsigned __int64 FreeBlocks;   // 0x618, private in the original
};
}
}
