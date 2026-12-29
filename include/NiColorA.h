// NiColorA
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class NiStream;

class NiColorA
{
public:
    void LoadBinary(NiStream& stream);
    void SaveBinary(NiStream& stream);

    float r;   // 0x0
    float g;   // 0x4
    float b;   // 0x8
    float a;   // 0xC
};
