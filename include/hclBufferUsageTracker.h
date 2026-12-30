// hclBufferUsageTracker
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class hclClothData;

class hclBufferUsageTracker
{
public:
    const hclClothData* getClothData() const;

protected:
    const hclClothData* m_clothData;   // 0x0
    char pad08[0x10];
};
