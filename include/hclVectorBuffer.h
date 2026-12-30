// hclVectorBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct hclVectorBuffer
{
    void* m_bufferStart;   // 0x0
    unsigned int m_numElements;   // 0x8
    unsigned char m_stride;   // 0xC
    char pad0D[0x3];
    unsigned int m_flags;   // 0x10
    char pad14[0x4];
};
