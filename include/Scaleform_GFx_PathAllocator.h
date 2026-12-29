// Scaleform::GFx::PathAllocator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes and data members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class PathAllocator
{
public:
    unsigned char* AllocMemoryBlock(unsigned long sizeForCurrentPage, unsigned long sizeInNewPage);
    unsigned char* AllocRawPath(unsigned long sizeInBytes);
};
}
}
