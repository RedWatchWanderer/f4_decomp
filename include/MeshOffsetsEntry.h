// MeshOffsetsEntry
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct MeshOffsetsEntry
{
    const void* QKey() const;
    unsigned short QValue() const;

private:
    const void* pKey;   // 0x0
    unsigned short usValue;   // 0x8
    char pad0A[0x6];
};
