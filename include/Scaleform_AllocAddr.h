// Scaleform::AllocAddr
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class AllocAddr
{
public:
    void AddSegment(unsigned __int64 addr, unsigned __int64 size);
    unsigned __int64 Free(unsigned __int64 addr, unsigned __int64 size);
};
}
