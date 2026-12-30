// hkBlockStreamBase::Reader
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace hkBlockStreamBase {
struct Block;
}

namespace hkBlockStreamBase {
class Reader
{
public:
    void setEmpty();

protected:
    const hkBlockStreamBase::Block* m_currentBlock;   // 0x0
    const char* m_currentByteLocation;   // 0x8
    int m_numElementsToReadInOtherBlocks;   // 0x10
    int m_numElementsToReadInThisBlock;   // 0x14
};
}
