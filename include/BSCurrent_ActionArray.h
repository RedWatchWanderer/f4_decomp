// BSCurrent::ActionArray
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

union __m128;

namespace BSCurrent {
class ActionArray
{
public:
    const __m128* QBase() const;
    unsigned int QCount() const;
    unsigned int QEffectiveSize() const;

private:
    __m128* pBuffer;   // 0x0
    unsigned int uiBufferSize;   // 0x8
    unsigned int uiEffectiveSize;   // 0xC
    unsigned int uiCount;   // 0x10
    char pad14[0x4];
};
}
