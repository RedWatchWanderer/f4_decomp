// hkbInternal::hks::DebugHook
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace hkbInternal {
struct hksInstruction;
}

namespace hkbInternal {
namespace hks {
struct DebugHook
{
    char pad00[0x8];
    int m_mask;   // 0x8
    int m_count;   // 0xC
    int m_counter;   // 0x10
    bool m_inuse;   // 0x14
    char pad15[0x3];
    const hkbInternal::hksInstruction* m_prevPC;   // 0x18
};
}
}
