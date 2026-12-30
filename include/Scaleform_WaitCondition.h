// Scaleform::WaitCondition
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class WaitConditionImpl;
}

namespace Scaleform {
class WaitCondition
{
public:
    void NotifyAll();

private:
    Scaleform::WaitConditionImpl* pImpl;   // 0x0
};
}
