// NiQuaternion
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class NiStream;

class NiQuaternion
{
public:
    void LoadBinary(NiStream& stream);
    void SetValues(float w, float x, float y, float z);

    float m_fW;   // 0x0
    float m_fX;   // 0x4
    float m_fY;   // 0x8
    float m_fZ;   // 0xC
};
