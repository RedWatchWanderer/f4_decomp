// NiTextKey
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

class NiTextKey
{
public:
    void SetTime(float fTime);

protected:
    float m_fTime;   // 0x0
    char pad04[0x4];
    BSFixedString m_kText;   // 0x8
};
