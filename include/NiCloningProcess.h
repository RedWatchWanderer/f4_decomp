// NiCloningProcess
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class NiCloningProcess
{
public:
    float QScaleU();

    char pad00[0x64];
    char m_cAppendChar;   // 0x64
    char pad65[0x3];
protected:
    NiPoint3 Scale;   // 0x68
    char pad74[0x4];
};
