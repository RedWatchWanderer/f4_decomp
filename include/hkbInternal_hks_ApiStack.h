// hkbInternal::hks::ApiStack
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace hkbInternal {
struct HksObject;
}

namespace hkbInternal {
namespace hks {
struct ApiStack
{
    hkbInternal::HksObject* top;   // 0x0
    hkbInternal::HksObject* base;   // 0x8
    hkbInternal::HksObject* alloc_top;   // 0x10
    hkbInternal::HksObject* bottom;   // 0x18
};
}
}
