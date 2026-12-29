// Scaleform::HeapPT::AllocLite
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace HeapPT {
class AllocLite
{
public:
    unsigned __int64 MinShift;   // 0x0, private in the original
private:
    unsigned __int64 MinSize;   // 0x8
    unsigned __int64 MinMask;   // 0x10
    char pad18[0x10];
public:
    unsigned __int64 FreeBlocks;   // 0x28, private in the original
};
}
}
