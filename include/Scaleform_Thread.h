// Scaleform::Thread
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class Thread
{
public:
    static void FinishAllThreads();
    static bool MSleep(unsigned int msecs);
};
}
