// hclClothInstance
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hclClothData;

class hclClothInstance : public hkReferencedObject
{
public:
    unsigned int getCurrentState() const;

    const hclClothData* m_clothData;   // 0x10
    unsigned int m_currentState;   // 0x18
    float m_stateTiming;   // 0x1C
    char pad20[0x40];
};
