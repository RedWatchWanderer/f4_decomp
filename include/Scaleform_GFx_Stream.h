// Scaleform::GFx::Stream
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class Stream
{
public:
    int ReadSInt(unsigned int bitcount);
    unsigned int ReadUInt(unsigned int bitcount);
private:
    bool PopulateBuffer(int size);
    bool PopulateBuffer1();
};
}
}
